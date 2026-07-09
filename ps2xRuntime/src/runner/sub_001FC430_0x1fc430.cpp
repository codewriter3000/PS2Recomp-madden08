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

// Function: sub_001FC430
// Address: 0x1fc430 - 0x1fc5d8
void sub_001FC430_0x1fc430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC430_0x1fc430");
#endif

    switch (ctx->pc) {
        case 0x1fc494u: goto label_1fc494;
        case 0x1fc4acu: goto label_1fc4ac;
        case 0x1fc4d0u: goto label_1fc4d0;
        case 0x1fc520u: goto label_1fc520;
        case 0x1fc540u: goto label_1fc540;
        case 0x1fc588u: goto label_1fc588;
        case 0x1fc598u: goto label_1fc598;
        default: break;
    }

    ctx->pc = 0x1fc430u;

    // 0x1fc430: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1fc430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1fc434: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fc434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fc438: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1fc438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1fc43c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fc43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fc440: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1fc440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1fc444: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fc444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc448: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1fc448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1fc44c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fc44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc450: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1fc450u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc454: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1fc454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1fc458: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1fc458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fc45c: 0xa7a60000  sh          $a2, 0x0($sp)
    ctx->pc = 0x1fc45cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1fc460: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1fc460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc464: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x1fc464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x1fc468: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1fc468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1fc46c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1fc46cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc470: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1fc470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1fc474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fc478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fc47c: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x1fc47cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x1fc480: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1fc480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1fc484: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1fc484u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1fc488: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1fc488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1fc48c: 0xc193d26  jal         func_64F498
    ctx->pc = 0x1FC48Cu;
    SET_GPR_U32(ctx, 31, 0x1FC494u);
    ctx->pc = 0x1FC490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC48Cu;
    // 0x1fc490: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F498u, 0x1FC48Cu, 0x1FC494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC494u;
label_1fc494:
    // 0x1fc494: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc498: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1FC498u;
    {
        const bool branch_taken_0x1fc498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC498u;
        // 0x1fc49c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc498) {
            ctx->pc = 0x1FC5ACu;
            goto label_1fc5ac;
        }
    }
    ctx->pc = 0x1FC4A0u;
    // 0x1fc4a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc4a4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1FC4A4u;
    SET_GPR_U32(ctx, 31, 0x1FC4ACu);
    ctx->pc = 0x1FC4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC4A4u;
    // 0x1fc4a8: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1FC4A4u, 0x1FC4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC4ACu;
label_1fc4ac:
    // 0x1fc4ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc4acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc4b0: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FC4B0u;
    {
        const bool branch_taken_0x1fc4b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4B0u;
        // 0x1fc4b4: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4b0) {
            ctx->pc = 0x1FC544u;
            goto label_1fc544;
        }
    }
    ctx->pc = 0x1FC4B8u;
    // 0x1fc4b8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc4bc: 0x24a53510  addiu       $a1, $a1, 0x3510
    ctx->pc = 0x1fc4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13584));
    // 0x1fc4c0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1fc4c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc4c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC4C8u;
    SET_GPR_U32(ctx, 31, 0x1FC4D0u);
    ctx->pc = 0x1FC4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC4C8u;
    // 0x1fc4cc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC4C8u, 0x1FC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC4D0u;
label_1fc4d0:
    // 0x1fc4d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc4d4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC4D4u;
    {
        const bool branch_taken_0x1fc4d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4D4u;
        // 0x1fc4d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4d4) {
            ctx->pc = 0x1FC4F8u;
            goto label_1fc4f8;
        }
    }
    ctx->pc = 0x1FC4DCu;
    // 0x1fc4dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fc4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fc4e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FC4E0u;
    {
        const bool branch_taken_0x1fc4e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4E0u;
        // 0x1fc4e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4e0) {
            ctx->pc = 0x1FC4F8u;
            goto label_1fc4f8;
        }
    }
    ctx->pc = 0x1FC4E8u;
    // 0x1fc4e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC4E8u;
    {
        const bool branch_taken_0x1fc4e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FC4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4E8u;
        // 0x1fc4ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4e8) {
            ctx->pc = 0x1FC4F8u;
            goto label_1fc4f8;
        }
    }
    ctx->pc = 0x1FC4F0u;
    // 0x1fc4f0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC4F0u;
    {
        const bool branch_taken_0x1fc4f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fc4f0) {
            ctx->pc = 0x1FC4FCu;
            goto label_1fc4fc;
        }
    }
    ctx->pc = 0x1FC4F8u;
label_1fc4f8:
    // 0x1fc4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fc4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc4fc:
    // 0x1fc4fc: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FC4FCu;
    {
        const bool branch_taken_0x1fc4fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4FCu;
        // 0x1fc500: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4fc) {
            ctx->pc = 0x1FC544u;
            goto label_1fc544;
        }
    }
    ctx->pc = 0x1FC504u;
    // 0x1fc504: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1fc504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fc508: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc50c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1fc50cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fc510: 0x24a53540  addiu       $a1, $a1, 0x3540
    ctx->pc = 0x1fc510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13632));
    // 0x1fc514: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1fc514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc518: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC518u;
    SET_GPR_U32(ctx, 31, 0x1FC520u);
    ctx->pc = 0x1FC51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC518u;
    // 0x1fc51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC518u, 0x1FC520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC520u;
label_1fc520:
    // 0x1fc520: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc524: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC524u;
    {
        const bool branch_taken_0x1fc524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC524u;
        // 0x1fc528: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc524) {
            ctx->pc = 0x1FC544u;
            goto label_1fc544;
        }
    }
    ctx->pc = 0x1FC52Cu;
    // 0x1fc52c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc530: 0x24a53570  addiu       $a1, $a1, 0x3570
    ctx->pc = 0x1fc530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13680));
    // 0x1fc534: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1fc534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC538u;
    SET_GPR_U32(ctx, 31, 0x1FC540u);
    ctx->pc = 0x1FC53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC538u;
    // 0x1fc53c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC538u, 0x1FC540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC540u;
label_1fc540:
    // 0x1fc540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fc544:
    // 0x1fc544: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FC544u;
    {
        const bool branch_taken_0x1fc544 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc544) {
            ctx->pc = 0x1FC598u;
            goto label_1fc598;
        }
    }
    ctx->pc = 0x1FC54Cu;
    // 0x1fc54c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC54Cu;
    {
        const bool branch_taken_0x1fc54c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC54Cu;
        // 0x1fc550: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc54c) {
            ctx->pc = 0x1FC570u;
            goto label_1fc570;
        }
    }
    ctx->pc = 0x1FC554u;
    // 0x1fc554: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fc554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fc558: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FC558u;
    {
        const bool branch_taken_0x1fc558 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC558u;
        // 0x1fc55c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc558) {
            ctx->pc = 0x1FC570u;
            goto label_1fc570;
        }
    }
    ctx->pc = 0x1FC560u;
    // 0x1fc560: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC560u;
    {
        const bool branch_taken_0x1fc560 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC560u;
        // 0x1fc564: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc560) {
            ctx->pc = 0x1FC570u;
            goto label_1fc570;
        }
    }
    ctx->pc = 0x1FC568u;
    // 0x1fc568: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC568u;
    {
        const bool branch_taken_0x1fc568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC568u;
        // 0x1fc56c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc568) {
            ctx->pc = 0x1FC578u;
            goto label_1fc578;
        }
    }
    ctx->pc = 0x1FC570u;
label_1fc570:
    // 0x1fc570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fc570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc578:
    // 0x1fc578: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FC578u;
    {
        const bool branch_taken_0x1fc578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC578u;
        // 0x1fc57c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc578) {
            ctx->pc = 0x1FC590u;
            goto label_1fc590;
        }
    }
    ctx->pc = 0x1FC580u;
    // 0x1fc580: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1FC580u;
    SET_GPR_U32(ctx, 31, 0x1FC588u);
    ctx->pc = 0x1FC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC580u;
    // 0x1fc584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1FC580u, 0x1FC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC588u;
label_1fc588:
    // 0x1fc588: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC588u;
    {
        const bool branch_taken_0x1fc588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC588u;
        // 0x1fc58c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc588) {
            ctx->pc = 0x1FC598u;
            goto label_1fc598;
        }
    }
    ctx->pc = 0x1FC590u;
label_1fc590:
    // 0x1fc590: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1FC590u;
    SET_GPR_U32(ctx, 31, 0x1FC598u);
    ctx->pc = 0x1FC594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC590u;
    // 0x1fc594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1FC590u, 0x1FC598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC598u;
label_1fc598:
    // 0x1fc598: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FC598u;
    {
        const bool branch_taken_0x1fc598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC598u;
        // 0x1fc59c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc598) {
            ctx->pc = 0x1FC5B0u;
            goto label_1fc5b0;
        }
    }
    ctx->pc = 0x1FC5A0u;
    // 0x1fc5a0: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC5A0u;
    {
        const bool branch_taken_0x1fc5a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC5A0u;
        // 0x1fc5a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc5a0) {
            ctx->pc = 0x1FC5ACu;
            goto label_1fc5ac;
        }
    }
    ctx->pc = 0x1FC5A8u;
    // 0x1fc5a8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1fc5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1fc5ac:
    // 0x1fc5ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fc5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fc5b0:
    // 0x1fc5b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1fc5b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fc5b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1fc5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fc5b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1fc5b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fc5bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1fc5bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fc5c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1fc5c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc5c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1fc5c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fc5c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fc5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC5CCu;
        // 0x1fc5d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC5D4u;
    // 0x1fc5d4: 0x0  nop
    ctx->pc = 0x1fc5d4u;
    // NOP
}
