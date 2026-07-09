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

// Function: sub_001CA858
// Address: 0x1ca858 - 0x1cade0
void sub_001CA858_0x1ca858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA858_0x1ca858");
#endif

    switch (ctx->pc) {
        case 0x1ca8a8u: goto label_1ca8a8;
        case 0x1ca8c4u: goto label_1ca8c4;
        case 0x1ca928u: goto label_1ca928;
        case 0x1ca940u: goto label_1ca940;
        case 0x1ca958u: goto label_1ca958;
        case 0x1ca9f0u: goto label_1ca9f0;
        case 0x1caa08u: goto label_1caa08;
        case 0x1caa40u: goto label_1caa40;
        case 0x1caa58u: goto label_1caa58;
        case 0x1caa68u: goto label_1caa68;
        case 0x1caa98u: goto label_1caa98;
        case 0x1cab20u: goto label_1cab20;
        case 0x1cab38u: goto label_1cab38;
        case 0x1cab74u: goto label_1cab74;
        case 0x1cabb8u: goto label_1cabb8;
        case 0x1cac28u: goto label_1cac28;
        case 0x1cac98u: goto label_1cac98;
        case 0x1cacf8u: goto label_1cacf8;
        default: break;
    }

    ctx->pc = 0x1ca858u;

    // 0x1ca858: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1ca858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1ca85c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1ca85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1ca860: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1ca860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1ca864: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ca864u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca868: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ca868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ca86c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ca86cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca870: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1ca870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1ca874: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1ca874u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca878: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1ca878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1ca87c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1ca87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1ca880: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x1ca880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x1ca884: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1ca884u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca888: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1ca888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1ca88c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1ca88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1ca890: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1ca890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1ca894: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ca894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ca898: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x1ca898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x1ca89c: 0xafa9004c  sw          $t1, 0x4C($sp)
    ctx->pc = 0x1ca89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 9));
    // 0x1ca8a0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1CA8A0u;
    SET_GPR_U32(ctx, 31, 0x1CA8A8u);
    ctx->pc = 0x1CA8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA8A0u;
    // 0x1ca8a4: 0xafaa0050  sw          $t2, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1CA8A0u, 0x1CA8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8A8u;
label_1ca8a8:
    // 0x1ca8a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ca8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ca8ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ca8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8b0: 0x24a53af0  addiu       $a1, $a1, 0x3AF0
    ctx->pc = 0x1ca8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15088));
    // 0x1ca8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8b8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1ca8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ca8bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA8BCu;
    SET_GPR_U32(ctx, 31, 0x1CA8C4u);
    ctx->pc = 0x1CA8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA8BCu;
    // 0x1ca8c0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA8BCu, 0x1CA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8C4u;
label_1ca8c4:
    // 0x1ca8c4: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1ca8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1ca8c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca8c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8cc: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x1ca8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x1ca8d0: 0x1600012c  bnez        $s0, . + 4 + (0x12C << 2)
    ctx->pc = 0x1CA8D0u;
    {
        const bool branch_taken_0x1ca8d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA8D0u;
        // 0x1ca8d4: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca8d0) {
            ctx->pc = 0x1CAD84u;
            goto label_1cad84;
        }
    }
    ctx->pc = 0x1CA8D8u;
    // 0x1ca8d8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1ca8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca8dc: 0x1282011a  beq         $s4, $v0, . + 4 + (0x11A << 2)
    ctx->pc = 0x1CA8DCu;
    {
        const bool branch_taken_0x1ca8dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA8DCu;
        // 0x1ca8e0: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca8dc) {
            ctx->pc = 0x1CAD48u;
            goto label_1cad48;
        }
    }
    ctx->pc = 0x1CA8E4u;
    // 0x1ca8e4: 0x2463f2e0  addiu       $v1, $v1, -0xD20
    ctx->pc = 0x1ca8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963936));
    // 0x1ca8e8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1ca8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ca8ec: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x1ca8ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ca8f0: 0x14400115  bnez        $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x1CA8F0u;
    {
        const bool branch_taken_0x1ca8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA8F0u;
        // 0x1ca8f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca8f0) {
            ctx->pc = 0x1CAD48u;
            goto label_1cad48;
        }
    }
    ctx->pc = 0x1CA8F8u;
    // 0x1ca8f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ca8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca8fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ca8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ca900: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ca900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ca904: 0x24a53b28  addiu       $a1, $a1, 0x3B28
    ctx->pc = 0x1ca904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15144));
    // 0x1ca908: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ca908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ca90c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ca90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ca910: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ca910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca914: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ca914u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ca918: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1ca918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca91c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ca91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ca920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA920u;
    SET_GPR_U32(ctx, 31, 0x1CA928u);
    ctx->pc = 0x1CA924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA920u;
    // 0x1ca924: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA920u, 0x1CA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA928u;
label_1ca928:
    // 0x1ca928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca92c: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CA92Cu;
    {
        const bool branch_taken_0x1ca92c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA92Cu;
        // 0x1ca930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca92c) {
            ctx->pc = 0x1CA9ACu;
            goto label_1ca9ac;
        }
    }
    ctx->pc = 0x1CA934u;
    // 0x1ca934: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1ca934u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1ca938: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x1ca938u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ca93c: 0x0  nop
    ctx->pc = 0x1ca93cu;
    // NOP
label_1ca940:
    // 0x1ca940: 0x26c53b68  addiu       $a1, $s6, 0x3B68
    ctx->pc = 0x1ca940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 15208));
    // 0x1ca944: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ca944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca948: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1ca948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ca94c: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x1ca94cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ca950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA950u;
    SET_GPR_U32(ctx, 31, 0x1CA958u);
    ctx->pc = 0x1CA954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA950u;
    // 0x1ca954: 0x27a9003c  addiu       $t1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA950u, 0x1CA958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA958u;
label_1ca958:
    // 0x1ca958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca95c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CA95Cu;
    {
        const bool branch_taken_0x1ca95c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA95Cu;
        // 0x1ca960: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca95c) {
            ctx->pc = 0x1CA9ACu;
            goto label_1ca9ac;
        }
    }
    ctx->pc = 0x1CA964u;
    // 0x1ca964: 0x1055000f  beq         $v0, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x1CA964u;
    {
        const bool branch_taken_0x1ca964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1CA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA964u;
        // 0x1ca968: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca964) {
            ctx->pc = 0x1CA9A4u;
            goto label_1ca9a4;
        }
    }
    ctx->pc = 0x1CA96Cu;
    // 0x1ca96c: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x1ca96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1ca970: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA970u;
    {
        const bool branch_taken_0x1ca970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1CA974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA970u;
        // 0x1ca974: 0x93a20038  lbu         $v0, 0x38($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca970) {
            ctx->pc = 0x1CA988u;
            goto label_1ca988;
        }
    }
    ctx->pc = 0x1CA978u;
    // 0x1ca978: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x1ca978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1ca97c: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1ca97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ca980: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ca980u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca984: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x1ca984u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1ca988:
    // 0x1ca988: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1ca988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ca98c: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA98Cu;
    {
        const bool branch_taken_0x1ca98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1CA990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA98Cu;
        // 0x1ca990: 0x93a2003c  lbu         $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca98c) {
            ctx->pc = 0x1CA9A4u;
            goto label_1ca9a4;
        }
    }
    ctx->pc = 0x1CA994u;
    // 0x1ca994: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x1ca994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1ca998: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1ca998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ca99c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ca99cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca9a0: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x1ca9a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1ca9a4:
    // 0x1ca9a4: 0x1200ffe6  beqz        $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1CA9A4u;
    {
        const bool branch_taken_0x1ca9a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9A4u;
        // 0x1ca9a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9a4) {
            ctx->pc = 0x1CA940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca940;
        }
    }
    ctx->pc = 0x1CA9ACu;
label_1ca9ac:
    // 0x1ca9ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA9ACu;
    {
        const bool branch_taken_0x1ca9ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9ACu;
        // 0x1ca9b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9ac) {
            ctx->pc = 0x1CA9D0u;
            goto label_1ca9d0;
        }
    }
    ctx->pc = 0x1CA9B4u;
    // 0x1ca9b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ca9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ca9b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA9B8u;
    {
        const bool branch_taken_0x1ca9b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9B8u;
        // 0x1ca9bc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9b8) {
            ctx->pc = 0x1CA9D0u;
            goto label_1ca9d0;
        }
    }
    ctx->pc = 0x1CA9C0u;
    // 0x1ca9c0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA9C0u;
    {
        const bool branch_taken_0x1ca9c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9C0u;
        // 0x1ca9c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9c0) {
            ctx->pc = 0x1CA9D0u;
            goto label_1ca9d0;
        }
    }
    ctx->pc = 0x1CA9C8u;
    // 0x1ca9c8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA9C8u;
    {
        const bool branch_taken_0x1ca9c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9C8u;
        // 0x1ca9cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9c8) {
            ctx->pc = 0x1CA9D8u;
            goto label_1ca9d8;
        }
    }
    ctx->pc = 0x1CA9D0u;
label_1ca9d0:
    // 0x1ca9d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ca9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca9d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ca9d8:
    // 0x1ca9d8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CA9D8u;
    {
        const bool branch_taken_0x1ca9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9D8u;
        // 0x1ca9dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9d8) {
            ctx->pc = 0x1CA9F8u;
            goto label_1ca9f8;
        }
    }
    ctx->pc = 0x1CA9E0u;
    // 0x1ca9e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CA9E0u;
    {
        const bool branch_taken_0x1ca9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9E0u;
        // 0x1ca9e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9e0) {
            ctx->pc = 0x1CAA08u;
            goto label_1caa08;
        }
    }
    ctx->pc = 0x1CA9E8u;
    // 0x1ca9e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CA9E8u;
    SET_GPR_U32(ctx, 31, 0x1CA9F0u);
    ctx->pc = 0x1CA9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA9E8u;
    // 0x1ca9ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CA9E8u, 0x1CA9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA9F0u;
label_1ca9f0:
    // 0x1ca9f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA9F0u;
    {
        const bool branch_taken_0x1ca9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9F0u;
        // 0x1ca9f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9f0) {
            ctx->pc = 0x1CAA08u;
            goto label_1caa08;
        }
    }
    ctx->pc = 0x1CA9F8u;
label_1ca9f8:
    // 0x1ca9f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA9F8u;
    {
        const bool branch_taken_0x1ca9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca9f8) {
            ctx->pc = 0x1CAA08u;
            goto label_1caa08;
        }
    }
    ctx->pc = 0x1CAA00u;
    // 0x1caa00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CAA00u;
    SET_GPR_U32(ctx, 31, 0x1CAA08u);
    ctx->pc = 0x1CAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA00u;
    // 0x1caa04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CAA00u, 0x1CAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA08u;
label_1caa08:
    // 0x1caa08: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1CAA08u;
    {
        const bool branch_taken_0x1caa08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAA08u;
        // 0x1caa0c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caa08) {
            ctx->pc = 0x1CAB38u;
            goto label_1cab38;
        }
    }
    ctx->pc = 0x1CAA10u;
    // 0x1caa10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1caa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1caa14: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1caa14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1caa18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1caa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1caa1c: 0x24a53ba8  addiu       $a1, $a1, 0x3BA8
    ctx->pc = 0x1caa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15272));
    // 0x1caa20: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1caa20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1caa24: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1caa24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1caa28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1caa2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1caa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa30: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1caa30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1caa34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1caa34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAA38u;
    SET_GPR_U32(ctx, 31, 0x1CAA40u);
    ctx->pc = 0x1CAA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA38u;
    // 0x1caa3c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAA38u, 0x1CAA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA40u;
label_1caa40:
    // 0x1caa40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1caa40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa44: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1CAA44u;
    {
        const bool branch_taken_0x1caa44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAA44u;
        // 0x1caa48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caa44) {
            ctx->pc = 0x1CAADCu;
            goto label_1caadc;
        }
    }
    ctx->pc = 0x1CAA4Cu;
    // 0x1caa4c: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1caa4cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1caa50: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x1caa50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1caa54: 0x0  nop
    ctx->pc = 0x1caa54u;
    // NOP
label_1caa58:
    // 0x1caa58: 0x26c53c00  addiu       $a1, $s6, 0x3C00
    ctx->pc = 0x1caa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 15360));
    // 0x1caa5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1caa5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAA60u;
    SET_GPR_U32(ctx, 31, 0x1CAA68u);
    ctx->pc = 0x1CAA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA60u;
    // 0x1caa64: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAA60u, 0x1CAA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA68u;
label_1caa68:
    // 0x1caa68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1caa68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa6c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CAA6Cu;
    {
        const bool branch_taken_0x1caa6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAA6Cu;
        // 0x1caa70: 0x212102b  sltu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caa6c) {
            ctx->pc = 0x1CAADCu;
            goto label_1caadc;
        }
    }
    ctx->pc = 0x1CAA74u;
    // 0x1caa74: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CAA74u;
    {
        const bool branch_taken_0x1caa74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAA74u;
        // 0x1caa78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caa74) {
            ctx->pc = 0x1CAAC0u;
            goto label_1caac0;
        }
    }
    ctx->pc = 0x1CAA7Cu;
    // 0x1caa7c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1caa7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1caa80: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1caa80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1caa84: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CAA84u;
    {
        const bool branch_taken_0x1caa84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CAA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAA84u;
        // 0x1caa88: 0xb2102b  sltu        $v0, $a1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caa84) {
            ctx->pc = 0x1CAAB8u;
            goto label_1caab8;
        }
    }
    ctx->pc = 0x1CAA8Cu;
    // 0x1caa8c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1caa8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1caa90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1caa94: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1caa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1caa98:
    // 0x1caa98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1caa98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1caa9c: 0xb2182b  sltu        $v1, $a1, $s2
    ctx->pc = 0x1caa9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1caaa0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAAA0u;
    {
        const bool branch_taken_0x1caaa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAA0u;
        // 0x1caaa4: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caaa0) {
            ctx->pc = 0x1CAAC0u;
            goto label_1caac0;
        }
    }
    ctx->pc = 0x1CAAA8u;
    // 0x1caaa8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1caaa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1caaac: 0x14c3fffa  bne         $a2, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CAAACu;
    {
        const bool branch_taken_0x1caaac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CAAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAACu;
        // 0x1caab0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caaac) {
            ctx->pc = 0x1CAA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1caa98;
        }
    }
    ctx->pc = 0x1CAAB4u;
    // 0x1caab4: 0xb2102b  sltu        $v0, $a1, $s2
    ctx->pc = 0x1caab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1caab8:
    // 0x1caab8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CAAB8u;
    {
        const bool branch_taken_0x1caab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1caab8) {
            ctx->pc = 0x1CAAD4u;
            goto label_1caad4;
        }
    }
    ctx->pc = 0x1CAAC0u;
label_1caac0:
    // 0x1caac0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1caac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1caac4: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x1caac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1caac8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x1caac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1caacc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1caaccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1caad0: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x1caad0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1caad4:
    // 0x1caad4: 0x1200ffe0  beqz        $s0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1CAAD4u;
    {
        const bool branch_taken_0x1caad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAD4u;
        // 0x1caad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caad4) {
            ctx->pc = 0x1CAA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1caa58;
        }
    }
    ctx->pc = 0x1CAADCu;
label_1caadc:
    // 0x1caadc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAADCu;
    {
        const bool branch_taken_0x1caadc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAADCu;
        // 0x1caae0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caadc) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAE4u;
    // 0x1caae4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1caae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1caae8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CAAE8u;
    {
        const bool branch_taken_0x1caae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAE8u;
        // 0x1caaec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caae8) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAF0u;
    // 0x1caaf0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAAF0u;
    {
        const bool branch_taken_0x1caaf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAF0u;
        // 0x1caaf4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caaf0) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAF8u;
    // 0x1caaf8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAAF8u;
    {
        const bool branch_taken_0x1caaf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CAAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAAF8u;
        // 0x1caafc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caaf8) {
            ctx->pc = 0x1CAB08u;
            goto label_1cab08;
        }
    }
    ctx->pc = 0x1CAB00u;
label_1cab00:
    // 0x1cab00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cab00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cab04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cab08:
    // 0x1cab08: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAB08u;
    {
        const bool branch_taken_0x1cab08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB08u;
        // 0x1cab0c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab08) {
            ctx->pc = 0x1CAB28u;
            goto label_1cab28;
        }
    }
    ctx->pc = 0x1CAB10u;
    // 0x1cab10: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAB10u;
    {
        const bool branch_taken_0x1cab10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB10u;
        // 0x1cab14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab10) {
            ctx->pc = 0x1CAB38u;
            goto label_1cab38;
        }
    }
    ctx->pc = 0x1CAB18u;
    // 0x1cab18: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CAB18u;
    SET_GPR_U32(ctx, 31, 0x1CAB20u);
    ctx->pc = 0x1CAB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAB18u;
    // 0x1cab1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CAB18u, 0x1CAB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB20u;
label_1cab20:
    // 0x1cab20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CAB20u;
    {
        const bool branch_taken_0x1cab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB20u;
        // 0x1cab24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab20) {
            ctx->pc = 0x1CAB38u;
            goto label_1cab38;
        }
    }
    ctx->pc = 0x1CAB28u;
label_1cab28:
    // 0x1cab28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CAB28u;
    {
        const bool branch_taken_0x1cab28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB28u;
        // 0x1cab2c: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab28) {
            ctx->pc = 0x1CAB3Cu;
            goto label_1cab3c;
        }
    }
    ctx->pc = 0x1CAB30u;
    // 0x1cab30: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CAB30u;
    SET_GPR_U32(ctx, 31, 0x1CAB38u);
    ctx->pc = 0x1CAB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAB30u;
    // 0x1cab34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CAB30u, 0x1CAB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB38u;
label_1cab38:
    // 0x1cab38: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1cab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1cab3c:
    // 0x1cab3c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1cab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1cab40: 0x16000090  bnez        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1CAB40u;
    {
        const bool branch_taken_0x1cab40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB40u;
        // 0x1cab44: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab40) {
            ctx->pc = 0x1CAD84u;
            goto label_1cad84;
        }
    }
    ctx->pc = 0x1CAB48u;
    // 0x1cab48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1cab48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1cab4c: 0x2443f2e0  addiu       $v1, $v0, -0xD20
    ctx->pc = 0x1cab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963936));
    // 0x1cab50: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1cab50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93F2E8u));
    // 0x1cab54: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x1cab54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cab58: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CAB58u;
    {
        const bool branch_taken_0x1cab58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB58u;
        // 0x1cab5c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab58) {
            ctx->pc = 0x1CABFCu;
            goto label_1cabfc;
        }
    }
    ctx->pc = 0x1CAB60u;
    // 0x1cab60: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1cab60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab64: 0x24a53c20  addiu       $a1, $a1, 0x3C20
    ctx->pc = 0x1cab64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15392));
    // 0x1cab68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cab68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAB6Cu;
    SET_GPR_U32(ctx, 31, 0x1CAB74u);
    ctx->pc = 0x1CAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAB6Cu;
    // 0x1cab70: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAB6Cu, 0x1CAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB74u;
label_1cab74:
    // 0x1cab74: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1cab74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cab78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cab78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cab7c: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x1cab7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1cab80: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAB80u;
    {
        const bool branch_taken_0x1cab80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB80u;
        // 0x1cab84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab80) {
            ctx->pc = 0x1CAB90u;
            goto label_1cab90;
        }
    }
    ctx->pc = 0x1CAB88u;
    // 0x1cab88: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cab8c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1cab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_1cab90:
    // 0x1cab90: 0x1600007d  bnez        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1CAB90u;
    {
        const bool branch_taken_0x1cab90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB90u;
        // 0x1cab94: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab90) {
            ctx->pc = 0x1CAD88u;
            goto label_1cad88;
        }
    }
    ctx->pc = 0x1CAB98u;
    // 0x1cab98: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1cab98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cab9c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CAB9Cu;
    {
        const bool branch_taken_0x1cab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB9Cu;
        // 0x1caba0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab9c) {
            ctx->pc = 0x1CABECu;
            goto label_1cabec;
        }
    }
    ctx->pc = 0x1CABA4u;
    // 0x1caba4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1caba4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1caba8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CABA8u;
    {
        const bool branch_taken_0x1caba8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caba8) {
            ctx->pc = 0x1CABACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CABA8u;
            // 0x1cabac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CABB0u;
            goto label_1cabb0;
        }
    }
    ctx->pc = 0x1CABB0u;
label_1cabb0:
    // 0x1cabb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CABB0u;
    {
        const bool branch_taken_0x1cabb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CABB0u;
        // 0x1cabb4: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cabb0) {
            ctx->pc = 0x1CABD4u;
            goto label_1cabd4;
        }
    }
    ctx->pc = 0x1CABB8u;
label_1cabb8:
    // 0x1cabb8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1cabb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cabbc: 0xb3182b  sltu        $v1, $a1, $s3
    ctx->pc = 0x1cabbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cabc0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CABC0u;
    {
        const bool branch_taken_0x1cabc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CABC0u;
        // 0x1cabc4: 0x3a51021  addu        $v0, $sp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cabc0) {
            ctx->pc = 0x1CABECu;
            goto label_1cabec;
        }
    }
    ctx->pc = 0x1CABC8u;
    // 0x1cabc8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CABC8u;
    {
        const bool branch_taken_0x1cabc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cabc8) {
            ctx->pc = 0x1CABCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CABC8u;
            // 0x1cabcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CABD0u;
            goto label_1cabd0;
        }
    }
    ctx->pc = 0x1CABD0u;
label_1cabd0:
    // 0x1cabd0: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x1cabd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
label_1cabd4:
    // 0x1cabd4: 0x71001b  divu        $zero, $v1, $s1
    ctx->pc = 0x1cabd4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cabd8: 0x1012  mflo        $v0
    ctx->pc = 0x1cabd8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cabdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cabe0: 0x1444fff5  bne         $v0, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1CABE0u;
    {
        const bool branch_taken_0x1cabe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1CABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CABE0u;
        // 0x1cabe4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cabe0) {
            ctx->pc = 0x1CABB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cabb8;
        }
    }
    ctx->pc = 0x1CABE8u;
    // 0x1cabe8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1cabe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_1cabec:
    // 0x1cabec: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1CABECu;
    {
        const bool branch_taken_0x1cabec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CABECu;
        // 0x1cabf0: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cabec) {
            ctx->pc = 0x1CAD88u;
            goto label_1cad88;
        }
    }
    ctx->pc = 0x1CABF4u;
    // 0x1cabf4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1CABF4u;
    {
        const bool branch_taken_0x1cabf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CABF4u;
        // 0x1cabf8: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cabf4) {
            ctx->pc = 0x1CAC5Cu;
            goto label_1cac5c;
        }
    }
    ctx->pc = 0x1CABFCu;
label_1cabfc:
    // 0x1cabfc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1cabfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1cac00: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x1cac00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cac04: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CAC04u;
    {
        const bool branch_taken_0x1cac04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC04u;
        // 0x1cac08: 0x213102b  sltu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac04) {
            ctx->pc = 0x1CAC68u;
            goto label_1cac68;
        }
    }
    ctx->pc = 0x1CAC0Cu;
    // 0x1cac0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CAC0Cu;
    {
        const bool branch_taken_0x1cac0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC0Cu;
        // 0x1cac10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac0c) {
            ctx->pc = 0x1CAC58u;
            goto label_1cac58;
        }
    }
    ctx->pc = 0x1CAC14u;
    // 0x1cac14: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1cac14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cac18: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CAC18u;
    {
        const bool branch_taken_0x1cac18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cac18) {
            ctx->pc = 0x1CAC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAC18u;
            // 0x1cac1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAC20u;
            goto label_1cac20;
        }
    }
    ctx->pc = 0x1CAC20u;
label_1cac20:
    // 0x1cac20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAC20u;
    {
        const bool branch_taken_0x1cac20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC20u;
        // 0x1cac24: 0x51001b  divu        $zero, $v0, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac20) {
            ctx->pc = 0x1CAC48u;
            goto label_1cac48;
        }
    }
    ctx->pc = 0x1CAC28u;
label_1cac28:
    // 0x1cac28: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1cac28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cac2c: 0xb3182b  sltu        $v1, $a1, $s3
    ctx->pc = 0x1cac2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cac30: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAC30u;
    {
        const bool branch_taken_0x1cac30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC30u;
        // 0x1cac34: 0x3a51021  addu        $v0, $sp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac30) {
            ctx->pc = 0x1CAC58u;
            goto label_1cac58;
        }
    }
    ctx->pc = 0x1CAC38u;
    // 0x1cac38: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CAC38u;
    {
        const bool branch_taken_0x1cac38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cac38) {
            ctx->pc = 0x1CAC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAC38u;
            // 0x1cac3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAC40u;
            goto label_1cac40;
        }
    }
    ctx->pc = 0x1CAC40u;
label_1cac40:
    // 0x1cac40: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x1cac40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cac44: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1cac44u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1cac48:
    // 0x1cac48: 0x1812  mflo        $v1
    ctx->pc = 0x1cac48u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cac4c: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CAC4Cu;
    {
        const bool branch_taken_0x1cac4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cac4c) {
            ctx->pc = 0x1CAC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAC4Cu;
            // 0x1cac50: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cac28;
        }
    }
    ctx->pc = 0x1CAC54u;
    // 0x1cac54: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1cac54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1cac58:
    // 0x1cac58: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1cac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1cac5c:
    // 0x1cac5c: 0x384201ff  xori        $v0, $v0, 0x1FF
    ctx->pc = 0x1cac5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)511);
    // 0x1cac60: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1CAC60u;
    {
        const bool branch_taken_0x1cac60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC60u;
        // 0x1cac64: 0x2f00a  movz        $fp, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac60) {
            ctx->pc = 0x1CAD48u;
            goto label_1cad48;
        }
    }
    ctx->pc = 0x1CAC68u;
label_1cac68:
    // 0x1cac68: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1cac68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1cac6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cac70: 0x54620035  bnel        $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1CAC70u;
    {
        const bool branch_taken_0x1cac70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cac70) {
            ctx->pc = 0x1CAC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAC70u;
            // 0x1cac74: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAD48u;
            goto label_1cad48;
        }
    }
    ctx->pc = 0x1CAC78u;
    // 0x1cac78: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1cac78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cac7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CAC7Cu;
    {
        const bool branch_taken_0x1cac7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC7Cu;
        // 0x1cac80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac7c) {
            ctx->pc = 0x1CACC8u;
            goto label_1cacc8;
        }
    }
    ctx->pc = 0x1CAC84u;
    // 0x1cac84: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1cac84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cac88: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CAC88u;
    {
        const bool branch_taken_0x1cac88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cac88) {
            ctx->pc = 0x1CAC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAC88u;
            // 0x1cac8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAC90u;
            goto label_1cac90;
        }
    }
    ctx->pc = 0x1CAC90u;
label_1cac90:
    // 0x1cac90: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAC90u;
    {
        const bool branch_taken_0x1cac90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC90u;
        // 0x1cac94: 0x51001b  divu        $zero, $v0, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cac90) {
            ctx->pc = 0x1CACB8u;
            goto label_1cacb8;
        }
    }
    ctx->pc = 0x1CAC98u;
label_1cac98:
    // 0x1cac98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1cac98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cac9c: 0xb3182b  sltu        $v1, $a1, $s3
    ctx->pc = 0x1cac9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1caca0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CACA0u;
    {
        const bool branch_taken_0x1caca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACA0u;
        // 0x1caca4: 0x3a51021  addu        $v0, $sp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caca0) {
            ctx->pc = 0x1CACC8u;
            goto label_1cacc8;
        }
    }
    ctx->pc = 0x1CACA8u;
    // 0x1caca8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CACA8u;
    {
        const bool branch_taken_0x1caca8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caca8) {
            ctx->pc = 0x1CACACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CACA8u;
            // 0x1cacac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CACB0u;
            goto label_1cacb0;
        }
    }
    ctx->pc = 0x1CACB0u;
label_1cacb0:
    // 0x1cacb0: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x1cacb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cacb4: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1cacb4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1cacb8:
    // 0x1cacb8: 0x1812  mflo        $v1
    ctx->pc = 0x1cacb8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cacbc: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CACBCu;
    {
        const bool branch_taken_0x1cacbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cacbc) {
            ctx->pc = 0x1CACC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CACBCu;
            // 0x1cacc0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cac98;
        }
    }
    ctx->pc = 0x1CACC4u;
    // 0x1cacc4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1cacc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1cacc8:
    // 0x1cacc8: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CACC8u;
    {
        const bool branch_taken_0x1cacc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACC8u;
        // 0x1caccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cacc8) {
            ctx->pc = 0x1CAD2Cu;
            goto label_1cad2c;
        }
    }
    ctx->pc = 0x1CACD0u;
    // 0x1cacd0: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1cacd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cacd4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CACD4u;
    {
        const bool branch_taken_0x1cacd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cacd4) {
            ctx->pc = 0x1CACD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CACD4u;
            // 0x1cacd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CACDCu;
            goto label_1cacdc;
        }
    }
    ctx->pc = 0x1CACDCu;
label_1cacdc:
    // 0x1cacdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cacdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cace0: 0x71001b  divu        $zero, $v1, $s1
    ctx->pc = 0x1cace0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cace4: 0x2012  mflo        $a0
    ctx->pc = 0x1cace4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cace8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CACE8u;
    {
        const bool branch_taken_0x1cace8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACE8u;
        // 0x1cacec: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cace8) {
            ctx->pc = 0x1CACF8u;
            goto label_1cacf8;
        }
    }
    ctx->pc = 0x1CACF0u;
    // 0x1cacf0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CACF0u;
    {
        const bool branch_taken_0x1cacf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACF0u;
        // 0x1cacf4: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cacf0) {
            ctx->pc = 0x1CAD2Cu;
            goto label_1cad2c;
        }
    }
    ctx->pc = 0x1CACF8u;
label_1cacf8:
    // 0x1cacf8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1cacf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cacfc: 0xb3182b  sltu        $v1, $a1, $s3
    ctx->pc = 0x1cacfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cad00: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CAD00u;
    {
        const bool branch_taken_0x1cad00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD00u;
        // 0x1cad04: 0x3a51021  addu        $v0, $sp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad00) {
            ctx->pc = 0x1CAD2Cu;
            goto label_1cad2c;
        }
    }
    ctx->pc = 0x1CAD08u;
    // 0x1cad08: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CAD08u;
    {
        const bool branch_taken_0x1cad08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad08) {
            ctx->pc = 0x1CAD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAD08u;
            // 0x1cad0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAD10u;
            goto label_1cad10;
        }
    }
    ctx->pc = 0x1CAD10u;
label_1cad10:
    // 0x1cad10: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x1cad10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cad14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cad14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cad18: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1cad18u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cad1c: 0x2012  mflo        $a0
    ctx->pc = 0x1cad1cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cad20: 0x5483fff5  bnel        $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1CAD20u;
    {
        const bool branch_taken_0x1cad20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cad20) {
            ctx->pc = 0x1CAD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAD20u;
            // 0x1cad24: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CACF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cacf8;
        }
    }
    ctx->pc = 0x1CAD28u;
    // 0x1cad28: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1cad28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_1cad2c:
    // 0x1cad2c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1cad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cad30: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1cad30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1cad34: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAD34u;
    {
        const bool branch_taken_0x1cad34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD34u;
        // 0x1cad38: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad34) {
            ctx->pc = 0x1CAD44u;
            goto label_1cad44;
        }
    }
    ctx->pc = 0x1CAD3Cu;
    // 0x1cad3c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CAD3Cu;
    {
        const bool branch_taken_0x1cad3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cad3c) {
            ctx->pc = 0x1CAD48u;
            goto label_1cad48;
        }
    }
    ctx->pc = 0x1CAD44u;
label_1cad44:
    // 0x1cad44: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1cad44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cad48:
    // 0x1cad48: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CAD48u;
    {
        const bool branch_taken_0x1cad48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD48u;
        // 0x1cad4c: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad48) {
            ctx->pc = 0x1CAD88u;
            goto label_1cad88;
        }
    }
    ctx->pc = 0x1CAD50u;
    // 0x1cad50: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1cad50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cad54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CAD54u;
    {
        const bool branch_taken_0x1cad54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD54u;
        // 0x1cad58: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad54) {
            ctx->pc = 0x1CAD70u;
            goto label_1cad70;
        }
    }
    ctx->pc = 0x1CAD5Cu;
    // 0x1cad5c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1cad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cad60: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1cad60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1cad64: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1cad64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1cad68: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1cad68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1cad6c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cad6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1cad70:
    // 0x1cad70: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1cad70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cad74: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1CAD74u;
    {
        const bool branch_taken_0x1cad74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cad74) {
            ctx->pc = 0x1CAD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAD74u;
            // 0x1cad78: 0xa07e0000  sb          $fp, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CADA8u;
            goto label_1cada8;
        }
    }
    ctx->pc = 0x1CAD7Cu;
    // 0x1cad7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CAD7Cu;
    {
        const bool branch_taken_0x1cad7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD7Cu;
        // 0x1cad80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad7c) {
            ctx->pc = 0x1CADACu;
            goto label_1cadac;
        }
    }
    ctx->pc = 0x1CAD84u;
label_1cad84:
    // 0x1cad84: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1cad84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1cad88:
    // 0x1cad88: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CAD88u;
    {
        const bool branch_taken_0x1cad88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD88u;
        // 0x1cad8c: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad88) {
            ctx->pc = 0x1CAD9Cu;
            goto label_1cad9c;
        }
    }
    ctx->pc = 0x1CAD90u;
    // 0x1cad90: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1cad90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1cad94: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1cad94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1cad98: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cad98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1cad9c:
    // 0x1cad9c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1cad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cada0: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CADA0u;
    {
        const bool branch_taken_0x1cada0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cada0) {
            ctx->pc = 0x1CADA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CADA0u;
            // 0x1cada4: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CADA8u;
            goto label_1cada8;
        }
    }
    ctx->pc = 0x1CADA8u;
label_1cada8:
    // 0x1cada8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cada8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cadac:
    // 0x1cadac: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1cadacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cadb0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1cadb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cadb4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1cadb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cadb8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1cadb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cadbc: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1cadbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cadc0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1cadc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cadc4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1cadc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cadc8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1cadc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cadcc: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1cadccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cadd0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1cadd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cadd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CADD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CADD4u;
        // 0x1cadd8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CADD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CADDCu;
    // 0x1caddc: 0x0  nop
    ctx->pc = 0x1caddcu;
    // NOP
}
