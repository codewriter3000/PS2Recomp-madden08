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

// Function: FUN_0037b400
// Address: 0x37b400 - 0x37b520
void FUN_0037b400_0x37b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b400_0x37b400");
#endif

    switch (ctx->pc) {
        case 0x37b400u: goto label_37b400;
        case 0x37b404u: goto label_37b404;
        case 0x37b408u: goto label_37b408;
        case 0x37b40cu: goto label_37b40c;
        case 0x37b410u: goto label_37b410;
        case 0x37b414u: goto label_37b414;
        case 0x37b418u: goto label_37b418;
        case 0x37b41cu: goto label_37b41c;
        case 0x37b420u: goto label_37b420;
        case 0x37b424u: goto label_37b424;
        case 0x37b428u: goto label_37b428;
        case 0x37b42cu: goto label_37b42c;
        case 0x37b430u: goto label_37b430;
        case 0x37b434u: goto label_37b434;
        case 0x37b438u: goto label_37b438;
        case 0x37b43cu: goto label_37b43c;
        case 0x37b440u: goto label_37b440;
        case 0x37b444u: goto label_37b444;
        case 0x37b448u: goto label_37b448;
        case 0x37b44cu: goto label_37b44c;
        case 0x37b450u: goto label_37b450;
        case 0x37b454u: goto label_37b454;
        case 0x37b458u: goto label_37b458;
        case 0x37b45cu: goto label_37b45c;
        case 0x37b460u: goto label_37b460;
        case 0x37b464u: goto label_37b464;
        case 0x37b468u: goto label_37b468;
        case 0x37b46cu: goto label_37b46c;
        case 0x37b470u: goto label_37b470;
        case 0x37b474u: goto label_37b474;
        case 0x37b478u: goto label_37b478;
        case 0x37b47cu: goto label_37b47c;
        case 0x37b480u: goto label_37b480;
        case 0x37b484u: goto label_37b484;
        case 0x37b488u: goto label_37b488;
        case 0x37b48cu: goto label_37b48c;
        case 0x37b490u: goto label_37b490;
        case 0x37b494u: goto label_37b494;
        case 0x37b498u: goto label_37b498;
        case 0x37b49cu: goto label_37b49c;
        case 0x37b4a0u: goto label_37b4a0;
        case 0x37b4a4u: goto label_37b4a4;
        case 0x37b4a8u: goto label_37b4a8;
        case 0x37b4acu: goto label_37b4ac;
        case 0x37b4b0u: goto label_37b4b0;
        case 0x37b4b4u: goto label_37b4b4;
        case 0x37b4b8u: goto label_37b4b8;
        case 0x37b4bcu: goto label_37b4bc;
        case 0x37b4c0u: goto label_37b4c0;
        case 0x37b4c4u: goto label_37b4c4;
        case 0x37b4c8u: goto label_37b4c8;
        case 0x37b4ccu: goto label_37b4cc;
        case 0x37b4d0u: goto label_37b4d0;
        case 0x37b4d4u: goto label_37b4d4;
        case 0x37b4d8u: goto label_37b4d8;
        case 0x37b4dcu: goto label_37b4dc;
        case 0x37b4e0u: goto label_37b4e0;
        case 0x37b4e4u: goto label_37b4e4;
        case 0x37b4e8u: goto label_37b4e8;
        case 0x37b4ecu: goto label_37b4ec;
        case 0x37b4f0u: goto label_37b4f0;
        case 0x37b4f4u: goto label_37b4f4;
        case 0x37b4f8u: goto label_37b4f8;
        case 0x37b4fcu: goto label_37b4fc;
        case 0x37b500u: goto label_37b500;
        case 0x37b504u: goto label_37b504;
        case 0x37b508u: goto label_37b508;
        case 0x37b50cu: goto label_37b50c;
        case 0x37b510u: goto label_37b510;
        case 0x37b514u: goto label_37b514;
        case 0x37b518u: goto label_37b518;
        case 0x37b51cu: goto label_37b51c;
        default: break;
    }

    ctx->pc = 0x37b400u;

label_37b400:
    // 0x37b400: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x37b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_37b404:
    // 0x37b404: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x37b404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_37b408:
    // 0x37b408: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x37b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_37b40c:
    // 0x37b40c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x37b40cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_37b410:
    // 0x37b410: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x37b410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_37b414:
    // 0x37b414: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x37b414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37b418:
    // 0x37b418: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x37b418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_37b41c:
    // 0x37b41c: 0x2610fd78  addiu       $s0, $s0, -0x288
    ctx->pc = 0x37b41cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966648));
label_37b420:
    // 0x37b420: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37b420u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37b424:
    // 0x37b424: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x37b424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_37b428:
    // 0x37b428: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x37b428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_37b42c:
    // 0x37b42c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x37b42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_37b430:
    // 0x37b430: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37b430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_37b434:
    // 0x37b434: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x37b434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_37b438:
    // 0x37b438: 0xc20f070  jal         func_83C1C0
label_37b43c:
    if (ctx->pc == 0x37B43Cu) {
        ctx->pc = 0x37B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B438u;
        // 0x37b43c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B440u;
        goto label_37b440;
    }
    ctx->pc = 0x37B438u;
    SET_GPR_U32(ctx, 31, 0x37B440u);
    ctx->pc = 0x37B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B438u;
    // 0x37b43c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x37B438u, 0x37B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B440u;
label_37b440:
    // 0x37b440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37b440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37b444:
    // 0x37b444: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x37b444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_37b448:
    // 0x37b448: 0xc20f070  jal         func_83C1C0
label_37b44c:
    if (ctx->pc == 0x37B44Cu) {
        ctx->pc = 0x37B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B448u;
        // 0x37b44c: 0x26640018  addiu       $a0, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B450u;
        goto label_37b450;
    }
    ctx->pc = 0x37B448u;
    SET_GPR_U32(ctx, 31, 0x37B450u);
    ctx->pc = 0x37B44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B448u;
    // 0x37b44c: 0x26640018  addiu       $a0, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x37B448u, 0x37B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B450u;
label_37b450:
    // 0x37b450: 0xc115ad6  jal         func_456B58
label_37b454:
    if (ctx->pc == 0x37B454u) {
        ctx->pc = 0x37B458u;
        goto label_37b458;
    }
    ctx->pc = 0x37B450u;
    SET_GPR_U32(ctx, 31, 0x37B458u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37B450u, 0x37B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B458u;
label_37b458:
    // 0x37b458: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37b458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37b45c:
    // 0x37b45c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x37b45cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_37b460:
    // 0x37b460: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x37b460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_37b464:
    // 0x37b464: 0xa0f809  jalr        $a1
label_37b468:
    if (ctx->pc == 0x37B468u) {
        ctx->pc = 0x37B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B464u;
        // 0x37b468: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B46Cu;
        goto label_37b46c;
    }
    ctx->pc = 0x37B464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37B46Cu);
        ctx->pc = 0x37B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B464u;
        // 0x37b468: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B464u, 0x37B46Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B46Cu;
label_37b46c:
    // 0x37b46c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37b46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37b470:
    // 0x37b470: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x37b470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37b474:
    // 0x37b474: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x37b474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37b478:
    // 0x37b478: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x37b478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_37b47c:
    // 0x37b47c: 0x40f809  jalr        $v0
label_37b480:
    if (ctx->pc == 0x37B480u) {
        ctx->pc = 0x37B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B47Cu;
        // 0x37b480: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B484u;
        goto label_37b484;
    }
    ctx->pc = 0x37B47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B484u);
        ctx->pc = 0x37B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B47Cu;
        // 0x37b480: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B47Cu, 0x37B484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B484u;
label_37b484:
    // 0x37b484: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37b484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37b488:
    // 0x37b488: 0xc0f6d54  jal         func_3DB550
label_37b48c:
    if (ctx->pc == 0x37B48Cu) {
        ctx->pc = 0x37B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B488u;
        // 0x37b48c: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B490u;
        goto label_37b490;
    }
    ctx->pc = 0x37B488u;
    SET_GPR_U32(ctx, 31, 0x37B490u);
    ctx->pc = 0x37B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B488u;
    // 0x37b48c: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x37B488u, 0x37B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B490u;
label_37b490:
    // 0x37b490: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_37b494:
    if (ctx->pc == 0x37B494u) {
        ctx->pc = 0x37B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B490u;
        // 0x37b494: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B498u;
        goto label_37b498;
    }
    ctx->pc = 0x37B490u;
    {
        const bool branch_taken_0x37b490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37b490) {
            ctx->pc = 0x37B494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B490u;
            // 0x37b494: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B4A4u;
            goto label_37b4a4;
        }
    }
    ctx->pc = 0x37B498u;
label_37b498:
    // 0x37b498: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x37b498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_37b49c:
    // 0x37b49c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x37b49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_37b4a0:
    // 0x37b4a0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x37b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37b4a4:
    // 0x37b4a4: 0x26700008  addiu       $s0, $s3, 0x8
    ctx->pc = 0x37b4a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_37b4a8:
    // 0x37b4a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x37b4a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37b4ac:
    // 0x37b4ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x37b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_37b4b0:
    // 0x37b4b0: 0x40f809  jalr        $v0
label_37b4b4:
    if (ctx->pc == 0x37B4B4u) {
        ctx->pc = 0x37B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4B0u;
        // 0x37b4b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B4B8u;
        goto label_37b4b8;
    }
    ctx->pc = 0x37B4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B4B8u);
        ctx->pc = 0x37B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4B0u;
        // 0x37b4b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B4B0u, 0x37B4B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B4B8u;
label_37b4b8:
    // 0x37b4b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37b4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37b4bc:
    // 0x37b4bc: 0xc0f6d54  jal         func_3DB550
label_37b4c0:
    if (ctx->pc == 0x37B4C0u) {
        ctx->pc = 0x37B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4BCu;
        // 0x37b4c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B4C4u;
        goto label_37b4c4;
    }
    ctx->pc = 0x37B4BCu;
    SET_GPR_U32(ctx, 31, 0x37B4C4u);
    ctx->pc = 0x37B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B4BCu;
    // 0x37b4c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x37B4BCu, 0x37B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B4C4u;
label_37b4c4:
    // 0x37b4c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_37b4c8:
    if (ctx->pc == 0x37B4C8u) {
        ctx->pc = 0x37B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4C4u;
        // 0x37b4c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B4CCu;
        goto label_37b4cc;
    }
    ctx->pc = 0x37B4C4u;
    {
        const bool branch_taken_0x37b4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4C4u;
        // 0x37b4c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b4c4) {
            ctx->pc = 0x37B4D4u;
            goto label_37b4d4;
        }
    }
    ctx->pc = 0x37B4CCu;
label_37b4cc:
    // 0x37b4cc: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x37b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_37b4d0:
    // 0x37b4d0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x37b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_37b4d4:
    // 0x37b4d4: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_37b4d8:
    if (ctx->pc == 0x37B4D8u) {
        ctx->pc = 0x37B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4D4u;
        // 0x37b4d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B4DCu;
        goto label_37b4dc;
    }
    ctx->pc = 0x37B4D4u;
    {
        const bool branch_taken_0x37b4d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4D4u;
        // 0x37b4d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b4d4) {
            ctx->pc = 0x37B4E4u;
            goto label_37b4e4;
        }
    }
    ctx->pc = 0x37B4DCu;
label_37b4dc:
    // 0x37b4dc: 0x10000003  b           . + 4 + (0x3 << 2)
label_37b4e0:
    if (ctx->pc == 0x37B4E0u) {
        ctx->pc = 0x37B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4DCu;
        // 0x37b4e0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B4E4u;
        goto label_37b4e4;
    }
    ctx->pc = 0x37B4DCu;
    {
        const bool branch_taken_0x37b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4DCu;
        // 0x37b4e0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b4dc) {
            ctx->pc = 0x37B4ECu;
            goto label_37b4ec;
        }
    }
    ctx->pc = 0x37B4E4u;
label_37b4e4:
    // 0x37b4e4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x37b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_37b4e8:
    // 0x37b4e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x37b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_37b4ec:
    // 0x37b4ec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x37b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_37b4f0:
    // 0x37b4f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_37b4f4:
    if (ctx->pc == 0x37B4F4u) {
        ctx->pc = 0x37B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4F0u;
        // 0x37b4f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B4F8u;
        goto label_37b4f8;
    }
    ctx->pc = 0x37B4F0u;
    {
        const bool branch_taken_0x37b4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4F0u;
        // 0x37b4f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b4f0) {
            ctx->pc = 0x37B504u;
            goto label_37b504;
        }
    }
    ctx->pc = 0x37B4F8u;
label_37b4f8:
    // 0x37b4f8: 0xc0f6d54  jal         func_3DB550
label_37b4fc:
    if (ctx->pc == 0x37B4FCu) {
        ctx->pc = 0x37B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B4F8u;
        // 0x37b4fc: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B500u;
        goto label_37b500;
    }
    ctx->pc = 0x37B4F8u;
    SET_GPR_U32(ctx, 31, 0x37B500u);
    ctx->pc = 0x37B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B4F8u;
    // 0x37b4fc: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x37B4F8u, 0x37B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B500u;
label_37b500:
    // 0x37b500: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x37b500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37b504:
    // 0x37b504: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37b504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37b508:
    // 0x37b508: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x37b508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37b50c:
    // 0x37b50c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x37b50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37b510:
    // 0x37b510: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x37b510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b514:
    // 0x37b514: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x37b514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_37b518:
    // 0x37b518: 0x3e00008  jr          $ra
label_37b51c:
    if (ctx->pc == 0x37B51Cu) {
        ctx->pc = 0x37B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B518u;
        // 0x37b51c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B520u;
        goto label_fallthrough_0x37b518;
    }
    ctx->pc = 0x37B518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B518u;
        // 0x37b51c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37b518:
    ctx->pc = 0x37B520u;
}
