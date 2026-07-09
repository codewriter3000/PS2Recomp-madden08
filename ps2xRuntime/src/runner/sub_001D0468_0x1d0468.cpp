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

// Function: sub_001D0468
// Address: 0x1d0468 - 0x1d06c8
void sub_001D0468_0x1d0468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0468_0x1d0468");
#endif

    switch (ctx->pc) {
        case 0x1d04b8u: goto label_1d04b8;
        case 0x1d04e0u: goto label_1d04e0;
        case 0x1d0504u: goto label_1d0504;
        case 0x1d052cu: goto label_1d052c;
        case 0x1d0564u: goto label_1d0564;
        case 0x1d0604u: goto label_1d0604;
        case 0x1d065cu: goto label_1d065c;
        default: break;
    }

    ctx->pc = 0x1d0468u;

    // 0x1d0468: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d0468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d046c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d0470: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1d0470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1d0474: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d0474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0478: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d0478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d047c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d047cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0480: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1d0480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1d0484: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d0484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0488: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1d0488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1d048c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1d048cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0490: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0494: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1d0494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1d0498: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1d0498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1d049c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1d049cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d04a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d04a4: 0x24a5eed8  addiu       $a1, $a1, -0x1128
    ctx->pc = 0x1d04a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962904));
    // 0x1d04a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d04a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d04acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D04B0u;
    SET_GPR_U32(ctx, 31, 0x1D04B8u);
    ctx->pc = 0x1D04B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D04B0u;
    // 0x1d04b4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D04B0u, 0x1D04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04B8u;
label_1d04b8:
    // 0x1d04b8: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1d04b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d04bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d04bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04c0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D04C0u;
    {
        const bool branch_taken_0x1d04c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04C0u;
        // 0x1d04c4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04c0) {
            ctx->pc = 0x1D0508u;
            goto label_1d0508;
        }
    }
    ctx->pc = 0x1D04C8u;
    // 0x1d04c8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d04c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d04cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d04ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04d0: 0x24a55370  addiu       $a1, $a1, 0x5370
    ctx->pc = 0x1d04d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21360));
    // 0x1d04d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d04d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D04D8u;
    SET_GPR_U32(ctx, 31, 0x1D04E0u);
    ctx->pc = 0x1D04DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D04D8u;
    // 0x1d04dc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D04D8u, 0x1D04E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04E0u;
label_1d04e0:
    // 0x1d04e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d04e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04e4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D04E4u;
    {
        const bool branch_taken_0x1d04e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04E4u;
        // 0x1d04e8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04e4) {
            ctx->pc = 0x1D050Cu;
            goto label_1d050c;
        }
    }
    ctx->pc = 0x1D04ECu;
    // 0x1d04ec: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1d04ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d04f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d04f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d04f4: 0x24a5ea48  addiu       $a1, $a1, -0x15B8
    ctx->pc = 0x1d04f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961736));
    // 0x1d04f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d04f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D04FCu;
    SET_GPR_U32(ctx, 31, 0x1D0504u);
    ctx->pc = 0x1D0500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D04FCu;
    // 0x1d0500: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D04FCu, 0x1D0504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0504u;
label_1d0504:
    // 0x1d0504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0508:
    // 0x1d0508: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d0508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1d050c:
    // 0x1d050c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D050Cu;
    {
        const bool branch_taken_0x1d050c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D050Cu;
        // 0x1d0510: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d050c) {
            ctx->pc = 0x1D0530u;
            goto label_1d0530;
        }
    }
    ctx->pc = 0x1D0514u;
    // 0x1d0514: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1d0514u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d0518: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d051c: 0x24a553a8  addiu       $a1, $a1, 0x53A8
    ctx->pc = 0x1d051cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21416));
    // 0x1d0520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0524u;
    SET_GPR_U32(ctx, 31, 0x1D052Cu);
    ctx->pc = 0x1D0528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0524u;
    // 0x1d0528: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0524u, 0x1D052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D052Cu;
label_1d052c:
    // 0x1d052c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d052cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0530:
    // 0x1d0530: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D0530u;
    {
        const bool branch_taken_0x1d0530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0530u;
        // 0x1d0534: 0x241207ff  addiu       $s2, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0530) {
            ctx->pc = 0x1D0584u;
            goto label_1d0584;
        }
    }
    ctx->pc = 0x1D0538u;
    // 0x1d0538: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1d0538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d053c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x1d053cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d0540: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0540u;
    {
        const bool branch_taken_0x1d0540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0540u;
        // 0x1d0544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0540) {
            ctx->pc = 0x1D055Cu;
            goto label_1d055c;
        }
    }
    ctx->pc = 0x1D0548u;
    // 0x1d0548: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x1d0548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d054c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1D054Cu;
    {
        const bool branch_taken_0x1d054c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d054c) {
            ctx->pc = 0x1D0550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D054Cu;
            // 0x1d0550: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0588u;
            goto label_1d0588;
        }
    }
    ctx->pc = 0x1D0554u;
    // 0x1d0554: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D0554u;
    {
        const bool branch_taken_0x1d0554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0554u;
        // 0x1d0558: 0x2412030c  addiu       $s2, $zero, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0554) {
            ctx->pc = 0x1D0584u;
            goto label_1d0584;
        }
    }
    ctx->pc = 0x1D055Cu;
label_1d055c:
    // 0x1d055c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1D055Cu;
    SET_GPR_U32(ctx, 31, 0x1D0564u);
    ctx->pc = 0x1D0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D055Cu;
    // 0x1d0560: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1D055Cu, 0x1D0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0564u;
label_1d0564:
    // 0x1d0564: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d0564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0568: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0568u;
    {
        const bool branch_taken_0x1d0568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0568u;
        // 0x1d056c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0568) {
            ctx->pc = 0x1D0580u;
            goto label_1d0580;
        }
    }
    ctx->pc = 0x1D0570u;
    // 0x1d0570: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0570u;
    {
        const bool branch_taken_0x1d0570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d0570) {
            ctx->pc = 0x1D0574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0570u;
            // 0x1d0574: 0x241203cf  addiu       $s2, $zero, 0x3CF (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 975));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0584u;
            goto label_1d0584;
        }
    }
    ctx->pc = 0x1D0578u;
    // 0x1d0578: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0578u;
    {
        const bool branch_taken_0x1d0578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0578u;
        // 0x1d057c: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0578) {
            ctx->pc = 0x1D0588u;
            goto label_1d0588;
        }
    }
    ctx->pc = 0x1D0580u;
label_1d0580:
    // 0x1d0580: 0x241203c5  addiu       $s2, $zero, 0x3C5
    ctx->pc = 0x1d0580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 965));
label_1d0584:
    // 0x1d0584: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x1d0584u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
label_1d0588:
    // 0x1d0588: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1D0588u;
    {
        const bool branch_taken_0x1d0588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0588u;
        // 0x1d058c: 0x2402030c  addiu       $v0, $zero, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0588) {
            ctx->pc = 0x1D0690u;
            goto label_1d0690;
        }
    }
    ctx->pc = 0x1D0590u;
    // 0x1d0590: 0x2642fd12  addiu       $v0, $s2, -0x2EE
    ctx->pc = 0x1d0590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966546));
    // 0x1d0594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d0598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d059c: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1d059cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1d05a0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1D05A0u;
    {
        const bool branch_taken_0x1d05a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05A0u;
        // 0x1d05a4: 0x2642fc40  addiu       $v0, $s2, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05a0) {
            ctx->pc = 0x1D05D0u;
            goto label_1d05d0;
        }
    }
    ctx->pc = 0x1D05A8u;
    // 0x1d05a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d05a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d05ac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d05acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05b0: 0x24a553e0  addiu       $a1, $a1, 0x53E0
    ctx->pc = 0x1d05b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21472));
    // 0x1d05b4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1d05b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d05b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05bc: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1d05bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1d05c0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1d05c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d05c4: 0x240a02ee  addiu       $t2, $zero, 0x2EE
    ctx->pc = 0x1d05c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x1d05c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D05C8u;
    {
        const bool branch_taken_0x1d05c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D05CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05C8u;
        // 0x1d05cc: 0x240b030c  addiu       $t3, $zero, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05c8) {
            ctx->pc = 0x1D05FCu;
            goto label_1d05fc;
        }
    }
    ctx->pc = 0x1D05D0u;
label_1d05d0:
    // 0x1d05d0: 0x2c42008a  sltiu       $v0, $v0, 0x8A
    ctx->pc = 0x1d05d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)138) ? 1 : 0);
    // 0x1d05d4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D05D4u;
    {
        const bool branch_taken_0x1d05d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05D4u;
        // 0x1d05d8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05d4) {
            ctx->pc = 0x1D0608u;
            goto label_1d0608;
        }
    }
    ctx->pc = 0x1D05DCu;
    // 0x1d05dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d05dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05e0: 0x24a553e0  addiu       $a1, $a1, 0x53E0
    ctx->pc = 0x1d05e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21472));
    // 0x1d05e4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1d05e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d05e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05ec: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1d05ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1d05f0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1d05f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d05f4: 0x240a03c0  addiu       $t2, $zero, 0x3C0
    ctx->pc = 0x1d05f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x1d05f8: 0x240b0449  addiu       $t3, $zero, 0x449
    ctx->pc = 0x1d05f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1097));
label_1d05fc:
    // 0x1d05fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D05FCu;
    SET_GPR_U32(ctx, 31, 0x1D0604u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D05FCu, 0x1D0604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0604u;
label_1d0604:
    // 0x1d0604: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0608:
    // 0x1d0608: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D0608u;
    {
        const bool branch_taken_0x1d0608 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0608u;
        // 0x1d060c: 0x2402030c  addiu       $v0, $zero, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0608) {
            ctx->pc = 0x1D0690u;
            goto label_1d0690;
        }
    }
    ctx->pc = 0x1D0610u;
    // 0x1d0610: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1d0610u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0614: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D0614u;
    {
        const bool branch_taken_0x1d0614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0614u;
        // 0x1d0618: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0614) {
            ctx->pc = 0x1D0680u;
            goto label_1d0680;
        }
    }
    ctx->pc = 0x1D061Cu;
    // 0x1d061c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1d061cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d0620: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1d0620u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0624: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1d0624u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d0628: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D0628u;
    {
        const bool branch_taken_0x1d0628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0628) {
            ctx->pc = 0x1D062Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0628u;
            // 0x1d062c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0630u;
            goto label_1d0630;
        }
    }
    ctx->pc = 0x1D0630u;
label_1d0630:
    // 0x1d0630: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1d0630u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d0634: 0x1012  mflo        $v0
    ctx->pc = 0x1d0634u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d0638: 0x56102b  sltu        $v0, $v0, $s6
    ctx->pc = 0x1d0638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1d063c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D063Cu;
    {
        const bool branch_taken_0x1d063c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D063Cu;
        // 0x1d0640: 0x2e31001f  sltiu       $s1, $s1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d063c) {
            ctx->pc = 0x1D0680u;
            goto label_1d0680;
        }
    }
    ctx->pc = 0x1D0644u;
    // 0x1d0644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0648: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D0648u;
    {
        const bool branch_taken_0x1d0648 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0648u;
        // 0x1d064c: 0x2642fc40  addiu       $v0, $s2, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0648) {
            ctx->pc = 0x1D0674u;
            goto label_1d0674;
        }
    }
    ctx->pc = 0x1D0650u;
    // 0x1d0650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0654: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1D0654u;
    SET_GPR_U32(ctx, 31, 0x1D065Cu);
    ctx->pc = 0x1D0658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0654u;
    // 0x1d0658: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1D0654u, 0x1D065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D065Cu;
label_1d065c:
    // 0x1d065c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D065Cu;
    {
        const bool branch_taken_0x1d065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d065c) {
            ctx->pc = 0x1D0660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D065Cu;
            // 0x1d0660: 0x241203c0  addiu       $s2, $zero, 0x3C0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0680u;
            goto label_1d0680;
        }
    }
    ctx->pc = 0x1D0664u;
    // 0x1d0664: 0x50510006  beql        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0664u;
    {
        const bool branch_taken_0x1d0664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1d0664) {
            ctx->pc = 0x1D0668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0664u;
            // 0x1d0668: 0x241203cf  addiu       $s2, $zero, 0x3CF (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 975));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0680u;
            goto label_1d0680;
        }
    }
    ctx->pc = 0x1D066Cu;
    // 0x1d066c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D066Cu;
    {
        const bool branch_taken_0x1d066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d066c) {
            ctx->pc = 0x1D0680u;
            goto label_1d0680;
        }
    }
    ctx->pc = 0x1D0674u;
label_1d0674:
    // 0x1d0674: 0x2403030c  addiu       $v1, $zero, 0x30C
    ctx->pc = 0x1d0674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x1d0678: 0x2c42008a  sltiu       $v0, $v0, 0x8A
    ctx->pc = 0x1d0678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)138) ? 1 : 0);
    // 0x1d067c: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x1d067cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_1d0680:
    // 0x1d0680: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0680u;
    {
        const bool branch_taken_0x1d0680 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0680u;
        // 0x1d0684: 0x2402030c  addiu       $v0, $zero, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0680) {
            ctx->pc = 0x1D0690u;
            goto label_1d0690;
        }
    }
    ctx->pc = 0x1D0688u;
    // 0x1d0688: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0688u;
    {
        const bool branch_taken_0x1d0688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0688u;
        // 0x1d068c: 0xaeb20000  sw          $s2, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0688) {
            ctx->pc = 0x1D0694u;
            goto label_1d0694;
        }
    }
    ctx->pc = 0x1D0690u;
label_1d0690:
    // 0x1d0690: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1d0690u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1d0694:
    // 0x1d0694: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d0694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0698: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1d0698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d069c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1d069cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d06a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1d06a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d06a4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d06a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d06a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d06a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d06ac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1d06acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d06b0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1d06b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d06b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d06b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d06b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D06B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06B8u;
        // 0x1d06bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D06B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D06C0u;
    // 0x1d06c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d06c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d06c4: 0x0  nop
    ctx->pc = 0x1d06c4u;
    // NOP
}
