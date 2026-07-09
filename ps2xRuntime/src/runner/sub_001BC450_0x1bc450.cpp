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

// Function: sub_001BC450
// Address: 0x1bc450 - 0x1bc628
void sub_001BC450_0x1bc450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC450_0x1bc450");
#endif

    switch (ctx->pc) {
        case 0x1bc494u: goto label_1bc494;
        case 0x1bc4b8u: goto label_1bc4b8;
        case 0x1bc510u: goto label_1bc510;
        case 0x1bc544u: goto label_1bc544;
        case 0x1bc590u: goto label_1bc590;
        case 0x1bc5dcu: goto label_1bc5dc;
        case 0x1bc5ecu: goto label_1bc5ec;
        case 0x1bc604u: goto label_1bc604;
        default: break;
    }

    ctx->pc = 0x1bc450u;

    // 0x1bc450: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bc450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bc454: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bc454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc458: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bc458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bc45c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bc45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bc460: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bc460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bc464: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1bc464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bc468: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bc468u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc46c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bc46cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc470: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bc470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bc474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc478: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bc478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bc47c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1bc47cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bc480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bc480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bc484: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bc484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc488: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1bc488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1bc48c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1BC48Cu;
    SET_GPR_U32(ctx, 31, 0x1BC494u);
    ctx->pc = 0x1BC490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC48Cu;
    // 0x1bc490: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1BC48Cu, 0x1BC494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC494u;
label_1bc494:
    // 0x1bc494: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc498: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1BC498u;
    {
        const bool branch_taken_0x1bc498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC498u;
        // 0x1bc49c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc498) {
            ctx->pc = 0x1BC598u;
            goto label_1bc598;
        }
    }
    ctx->pc = 0x1BC4A0u;
    // 0x1bc4a0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bc4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bc4a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bc4a8: 0x24a5f5f0  addiu       $a1, $a1, -0xA10
    ctx->pc = 0x1bc4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
    // 0x1bc4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BC4B0u;
    SET_GPR_U32(ctx, 31, 0x1BC4B8u);
    ctx->pc = 0x1BC4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC4B0u;
    // 0x1bc4b4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC4B0u, 0x1BC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4B8u;
label_1bc4b8:
    // 0x1bc4b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC4BCu;
    {
        const bool branch_taken_0x1bc4bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4BCu;
        // 0x1bc4c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4bc) {
            ctx->pc = 0x1BC4E0u;
            goto label_1bc4e0;
        }
    }
    ctx->pc = 0x1BC4C4u;
    // 0x1bc4c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bc4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bc4c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC4C8u;
    {
        const bool branch_taken_0x1bc4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4C8u;
        // 0x1bc4cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4c8) {
            ctx->pc = 0x1BC4E0u;
            goto label_1bc4e0;
        }
    }
    ctx->pc = 0x1BC4D0u;
    // 0x1bc4d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC4D0u;
    {
        const bool branch_taken_0x1bc4d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4D0u;
        // 0x1bc4d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4d0) {
            ctx->pc = 0x1BC4E0u;
            goto label_1bc4e0;
        }
    }
    ctx->pc = 0x1BC4D8u;
    // 0x1bc4d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC4D8u;
    {
        const bool branch_taken_0x1bc4d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4D8u;
        // 0x1bc4dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4d8) {
            ctx->pc = 0x1BC4E8u;
            goto label_1bc4e8;
        }
    }
    ctx->pc = 0x1BC4E0u;
label_1bc4e0:
    // 0x1bc4e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc4e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc4e8:
    // 0x1bc4e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bc4e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4ec: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BC4ECu;
    {
        const bool branch_taken_0x1bc4ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC4ECu;
        // 0x1bc4f0: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc4ec) {
            ctx->pc = 0x1BC594u;
            goto label_1bc594;
        }
    }
    ctx->pc = 0x1BC4F4u;
    // 0x1bc4f4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1bc4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1bc4f8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1bc4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bc4fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc500: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1bc500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1bc504: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1bc504u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1bc508: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x1BC508u;
    SET_GPR_U32(ctx, 31, 0x1BC510u);
    ctx->pc = 0x1BC50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC508u;
    // 0x1bc50c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x1BC508u, 0x1BC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC510u;
label_1bc510:
    // 0x1bc510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc514: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BC514u;
    {
        const bool branch_taken_0x1bc514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC514u;
        // 0x1bc518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc514) {
            ctx->pc = 0x1BC598u;
            goto label_1bc598;
        }
    }
    ctx->pc = 0x1BC51Cu;
    // 0x1bc51c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bc51cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bc520: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bc524: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x1bc524u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc528: 0x24a5f620  addiu       $a1, $a1, -0x9E0
    ctx->pc = 0x1bc528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964768));
    // 0x1bc52c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x1bc52cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc534: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1bc534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1bc538: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x1bc538u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1bc53c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BC53Cu;
    SET_GPR_U32(ctx, 31, 0x1BC544u);
    ctx->pc = 0x1BC540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC53Cu;
    // 0x1bc540: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC53Cu, 0x1BC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC544u;
label_1bc544:
    // 0x1bc544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc548: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC548u;
    {
        const bool branch_taken_0x1bc548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC548u;
        // 0x1bc54c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc548) {
            ctx->pc = 0x1BC56Cu;
            goto label_1bc56c;
        }
    }
    ctx->pc = 0x1BC550u;
    // 0x1bc550: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bc550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bc554: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC554u;
    {
        const bool branch_taken_0x1bc554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC554u;
        // 0x1bc558: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc554) {
            ctx->pc = 0x1BC56Cu;
            goto label_1bc56c;
        }
    }
    ctx->pc = 0x1BC55Cu;
    // 0x1bc55c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC55Cu;
    {
        const bool branch_taken_0x1bc55c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC55Cu;
        // 0x1bc560: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc55c) {
            ctx->pc = 0x1BC56Cu;
            goto label_1bc56c;
        }
    }
    ctx->pc = 0x1BC564u;
    // 0x1bc564: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC564u;
    {
        const bool branch_taken_0x1bc564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC564u;
        // 0x1bc568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc564) {
            ctx->pc = 0x1BC574u;
            goto label_1bc574;
        }
    }
    ctx->pc = 0x1BC56Cu;
label_1bc56c:
    // 0x1bc56c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc574:
    // 0x1bc574: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BC574u;
    {
        const bool branch_taken_0x1bc574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC574u;
        // 0x1bc578: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc574) {
            ctx->pc = 0x1BC594u;
            goto label_1bc594;
        }
    }
    ctx->pc = 0x1BC57Cu;
    // 0x1bc57c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bc57cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bc580: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bc584: 0x24a5f680  addiu       $a1, $a1, -0x980
    ctx->pc = 0x1bc584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964864));
    // 0x1bc588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BC588u;
    SET_GPR_U32(ctx, 31, 0x1BC590u);
    ctx->pc = 0x1BC58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC588u;
    // 0x1bc58c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC588u, 0x1BC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC590u;
label_1bc590:
    // 0x1bc590: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc594:
    // 0x1bc594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc598:
    // 0x1bc598: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BC598u;
    {
        const bool branch_taken_0x1bc598 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc598) {
            ctx->pc = 0x1BC5ECu;
            goto label_1bc5ec;
        }
    }
    ctx->pc = 0x1BC5A0u;
    // 0x1bc5a0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC5A0u;
    {
        const bool branch_taken_0x1bc5a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5A0u;
        // 0x1bc5a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5a0) {
            ctx->pc = 0x1BC5C4u;
            goto label_1bc5c4;
        }
    }
    ctx->pc = 0x1BC5A8u;
    // 0x1bc5a8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bc5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bc5ac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC5ACu;
    {
        const bool branch_taken_0x1bc5ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5ACu;
        // 0x1bc5b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5ac) {
            ctx->pc = 0x1BC5C4u;
            goto label_1bc5c4;
        }
    }
    ctx->pc = 0x1BC5B4u;
    // 0x1bc5b4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC5B4u;
    {
        const bool branch_taken_0x1bc5b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5B4u;
        // 0x1bc5b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5b4) {
            ctx->pc = 0x1BC5C4u;
            goto label_1bc5c4;
        }
    }
    ctx->pc = 0x1BC5BCu;
    // 0x1bc5bc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC5BCu;
    {
        const bool branch_taken_0x1bc5bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5BCu;
        // 0x1bc5c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5bc) {
            ctx->pc = 0x1BC5CCu;
            goto label_1bc5cc;
        }
    }
    ctx->pc = 0x1BC5C4u;
label_1bc5c4:
    // 0x1bc5c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc5c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc5cc:
    // 0x1bc5cc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC5CCu;
    {
        const bool branch_taken_0x1bc5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5CCu;
        // 0x1bc5d0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5cc) {
            ctx->pc = 0x1BC5E4u;
            goto label_1bc5e4;
        }
    }
    ctx->pc = 0x1BC5D4u;
    // 0x1bc5d4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1BC5D4u;
    SET_GPR_U32(ctx, 31, 0x1BC5DCu);
    ctx->pc = 0x1BC5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5D4u;
    // 0x1bc5d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1BC5D4u, 0x1BC5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5DCu;
label_1bc5dc:
    // 0x1bc5dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC5DCu;
    {
        const bool branch_taken_0x1bc5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5DCu;
        // 0x1bc5e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5dc) {
            ctx->pc = 0x1BC5ECu;
            goto label_1bc5ec;
        }
    }
    ctx->pc = 0x1BC5E4u;
label_1bc5e4:
    // 0x1bc5e4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1BC5E4u;
    SET_GPR_U32(ctx, 31, 0x1BC5ECu);
    ctx->pc = 0x1BC5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5E4u;
    // 0x1bc5e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1BC5E4u, 0x1BC5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5ECu;
label_1bc5ec:
    // 0x1bc5ec: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BC5ECu;
    {
        const bool branch_taken_0x1bc5ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5ECu;
        // 0x1bc5f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5ec) {
            ctx->pc = 0x1BC608u;
            goto label_1bc608;
        }
    }
    ctx->pc = 0x1BC5F4u;
    // 0x1bc5f4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1bc5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc5f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bc5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5fc: 0xc06a7a4  jal         func_1A9E90
    ctx->pc = 0x1BC5FCu;
    SET_GPR_U32(ctx, 31, 0x1BC604u);
    ctx->pc = 0x1BC600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5FCu;
    // 0x1bc600: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9E90u, 0x1BC5FCu, 0x1BC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC604u;
label_1bc604:
    // 0x1bc604: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bc604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bc608:
    // 0x1bc608: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bc608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bc60c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bc60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bc610: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bc610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bc614: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bc614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc618: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bc618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc61c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC61Cu;
        // 0x1bc620: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC624u;
    // 0x1bc624: 0x0  nop
    ctx->pc = 0x1bc624u;
    // NOP
}
