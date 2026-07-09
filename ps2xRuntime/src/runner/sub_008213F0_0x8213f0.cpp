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

// Function: sub_008213F0
// Address: 0x8213f0 - 0x821578
void sub_008213F0_0x8213f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008213F0_0x8213f0");
#endif

    switch (ctx->pc) {
        case 0x8213f0u: goto label_8213f0;
        case 0x8213f4u: goto label_8213f4;
        case 0x8213f8u: goto label_8213f8;
        case 0x8213fcu: goto label_8213fc;
        case 0x821400u: goto label_821400;
        case 0x821404u: goto label_821404;
        case 0x821408u: goto label_821408;
        case 0x82140cu: goto label_82140c;
        case 0x821410u: goto label_821410;
        case 0x821414u: goto label_821414;
        case 0x821418u: goto label_821418;
        case 0x82141cu: goto label_82141c;
        case 0x821420u: goto label_821420;
        case 0x821424u: goto label_821424;
        case 0x821428u: goto label_821428;
        case 0x82142cu: goto label_82142c;
        case 0x821430u: goto label_821430;
        case 0x821434u: goto label_821434;
        case 0x821438u: goto label_821438;
        case 0x82143cu: goto label_82143c;
        case 0x821440u: goto label_821440;
        case 0x821444u: goto label_821444;
        case 0x821448u: goto label_821448;
        case 0x82144cu: goto label_82144c;
        case 0x821450u: goto label_821450;
        case 0x821454u: goto label_821454;
        case 0x821458u: goto label_821458;
        case 0x82145cu: goto label_82145c;
        case 0x821460u: goto label_821460;
        case 0x821464u: goto label_821464;
        case 0x821468u: goto label_821468;
        case 0x82146cu: goto label_82146c;
        case 0x821470u: goto label_821470;
        case 0x821474u: goto label_821474;
        case 0x821478u: goto label_821478;
        case 0x82147cu: goto label_82147c;
        case 0x821480u: goto label_821480;
        case 0x821484u: goto label_821484;
        case 0x821488u: goto label_821488;
        case 0x82148cu: goto label_82148c;
        case 0x821490u: goto label_821490;
        case 0x821494u: goto label_821494;
        case 0x821498u: goto label_821498;
        case 0x82149cu: goto label_82149c;
        case 0x8214a0u: goto label_8214a0;
        case 0x8214a4u: goto label_8214a4;
        case 0x8214a8u: goto label_8214a8;
        case 0x8214acu: goto label_8214ac;
        case 0x8214b0u: goto label_8214b0;
        case 0x8214b4u: goto label_8214b4;
        case 0x8214b8u: goto label_8214b8;
        case 0x8214bcu: goto label_8214bc;
        case 0x8214c0u: goto label_8214c0;
        case 0x8214c4u: goto label_8214c4;
        case 0x8214c8u: goto label_8214c8;
        case 0x8214ccu: goto label_8214cc;
        case 0x8214d0u: goto label_8214d0;
        case 0x8214d4u: goto label_8214d4;
        case 0x8214d8u: goto label_8214d8;
        case 0x8214dcu: goto label_8214dc;
        case 0x8214e0u: goto label_8214e0;
        case 0x8214e4u: goto label_8214e4;
        case 0x8214e8u: goto label_8214e8;
        case 0x8214ecu: goto label_8214ec;
        case 0x8214f0u: goto label_8214f0;
        case 0x8214f4u: goto label_8214f4;
        case 0x8214f8u: goto label_8214f8;
        case 0x8214fcu: goto label_8214fc;
        case 0x821500u: goto label_821500;
        case 0x821504u: goto label_821504;
        case 0x821508u: goto label_821508;
        case 0x82150cu: goto label_82150c;
        case 0x821510u: goto label_821510;
        case 0x821514u: goto label_821514;
        case 0x821518u: goto label_821518;
        case 0x82151cu: goto label_82151c;
        case 0x821520u: goto label_821520;
        case 0x821524u: goto label_821524;
        case 0x821528u: goto label_821528;
        case 0x82152cu: goto label_82152c;
        case 0x821530u: goto label_821530;
        case 0x821534u: goto label_821534;
        case 0x821538u: goto label_821538;
        case 0x82153cu: goto label_82153c;
        case 0x821540u: goto label_821540;
        case 0x821544u: goto label_821544;
        case 0x821548u: goto label_821548;
        case 0x82154cu: goto label_82154c;
        case 0x821550u: goto label_821550;
        case 0x821554u: goto label_821554;
        case 0x821558u: goto label_821558;
        case 0x82155cu: goto label_82155c;
        case 0x821560u: goto label_821560;
        case 0x821564u: goto label_821564;
        case 0x821568u: goto label_821568;
        case 0x82156cu: goto label_82156c;
        case 0x821570u: goto label_821570;
        case 0x821574u: goto label_821574;
        default: break;
    }

    ctx->pc = 0x8213f0u;

label_8213f0:
    // 0x8213f0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x8213f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8213f4:
    // 0x8213f4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x8213f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_8213f8:
    // 0x8213f8: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x8213f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_8213fc:
    // 0x8213fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8213fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_821400:
    // 0x821400: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x821400u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_821404:
    // 0x821404: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x821404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_821408:
    // 0x821408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x821408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_82140c:
    // 0x82140c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x82140cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_821410:
    // 0x821410: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x821410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_821414:
    // 0x821414: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x821414u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_821418:
    // 0x821418: 0xc20849e  jal         func_821278
label_82141c:
    if (ctx->pc == 0x82141Cu) {
        ctx->pc = 0x82141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821418u;
        // 0x82141c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821420u;
        goto label_821420;
    }
    ctx->pc = 0x821418u;
    SET_GPR_U32(ctx, 31, 0x821420u);
    ctx->pc = 0x82141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821418u;
    // 0x82141c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821278u, 0x821418u, 0x821420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821420u;
label_821420:
    // 0x821420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x821420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_821424:
    // 0x821424: 0x3e00008  jr          $ra
label_821428:
    if (ctx->pc == 0x821428u) {
        ctx->pc = 0x821428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821424u;
        // 0x821428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82142Cu;
        goto label_82142c;
    }
    ctx->pc = 0x821424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x821428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821424u;
        // 0x821428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82142Cu;
label_82142c:
    // 0x82142c: 0x0  nop
    ctx->pc = 0x82142cu;
    // NOP
label_821430:
    // 0x821430: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x821430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_821434:
    // 0x821434: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x821434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_821438:
    // 0x821438: 0xffb10080  sd          $s1, 0x80($sp)
    ctx->pc = 0x821438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 17));
label_82143c:
    // 0x82143c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x82143cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_821440:
    // 0x821440: 0x24715d98  addiu       $s1, $v1, 0x5D98
    ctx->pc = 0x821440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 23960));
label_821444:
    // 0x821444: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x821444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_821448:
    // 0x821448: 0x8c675d98  lw          $a3, 0x5D98($v1)
    ctx->pc = 0x821448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 23960)));
label_82144c:
    // 0x82144c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x82144cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_821450:
    // 0x821450: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x821450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_821454:
    // 0x821454: 0x10a00043  beqz        $a1, . + 4 + (0x43 << 2)
label_821458:
    if (ctx->pc == 0x821458u) {
        ctx->pc = 0x821458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821454u;
        // 0x821458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82145Cu;
        goto label_82145c;
    }
    ctx->pc = 0x821454u;
    {
        const bool branch_taken_0x821454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x821458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821454u;
        // 0x821458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821454) {
            ctx->pc = 0x821564u;
            goto label_821564;
        }
    }
    ctx->pc = 0x82145Cu;
label_82145c:
    // 0x82145c: 0x24a2000f  addiu       $v0, $a1, 0xF
    ctx->pc = 0x82145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
label_821460:
    // 0x821460: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x821460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_821464:
    // 0x821464: 0x24a4001e  addiu       $a0, $a1, 0x1E
    ctx->pc = 0x821464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 30));
label_821468:
    // 0x821468: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x821468u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_82146c:
    // 0x82146c: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x82146cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_821470:
    // 0x821470: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x821470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_821474:
    // 0x821474: 0x42903  sra         $a1, $a0, 4
    ctx->pc = 0x821474u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 4));
label_821478:
    // 0x821478: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x821478u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_82147c:
    // 0x82147c: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
label_821480:
    if (ctx->pc == 0x821480u) {
        ctx->pc = 0x821480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82147Cu;
        // 0x821480: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821484u;
        goto label_821484;
    }
    ctx->pc = 0x82147Cu;
    {
        const bool branch_taken_0x82147c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x821480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82147Cu;
        // 0x821480: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82147c) {
            ctx->pc = 0x8214A4u;
            goto label_8214a4;
        }
    }
    ctx->pc = 0x821484u;
label_821484:
    // 0x821484: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x821484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_821488:
    // 0x821488: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x821488u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_82148c:
    // 0x82148c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x82148cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_821490:
    // 0x821490: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x821490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_821494:
    // 0x821494: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x821494u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_821498:
    // 0x821498: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x821498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_82149c:
    // 0x82149c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_8214a0:
    if (ctx->pc == 0x8214A0u) {
        ctx->pc = 0x8214A4u;
        goto label_8214a4;
    }
    ctx->pc = 0x82149Cu;
    {
        const bool branch_taken_0x82149c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x82149c) {
            ctx->pc = 0x821488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_821488;
        }
    }
    ctx->pc = 0x8214A4u;
label_8214a4:
    // 0x8214a4: 0xc207ee4  jal         func_81FB90
label_8214a8:
    if (ctx->pc == 0x8214A8u) {
        ctx->pc = 0x8214ACu;
        goto label_8214ac;
    }
    ctx->pc = 0x8214A4u;
    SET_GPR_U32(ctx, 31, 0x8214ACu);
    ctx->pc = 0x81FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB90u, 0x8214A4u, 0x8214ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8214ACu;
label_8214ac:
    // 0x8214ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x8214acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_8214b0:
    // 0x8214b0: 0x4610014  bgez        $v1, . + 4 + (0x14 << 2)
label_8214b4:
    if (ctx->pc == 0x8214B4u) {
        ctx->pc = 0x8214B8u;
        goto label_8214b8;
    }
    ctx->pc = 0x8214B0u;
    {
        const bool branch_taken_0x8214b0 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x8214b0) {
            ctx->pc = 0x821504u;
            goto label_821504;
        }
    }
    ctx->pc = 0x8214B8u;
label_8214b8:
    // 0x8214b8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x8214b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_8214bc:
    // 0x8214bc: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x8214bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_8214c0:
    // 0x8214c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8214c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_8214c4:
    // 0x8214c4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8214c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_8214c8:
    // 0x8214c8: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x8214c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_8214cc:
    // 0x8214cc: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x8214ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_8214d0:
    // 0x8214d0: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
label_8214d4:
    if (ctx->pc == 0x8214D4u) {
        ctx->pc = 0x8214D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8214D0u;
        // 0x8214d4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8214D8u;
        goto label_8214d8;
    }
    ctx->pc = 0x8214D0u;
    {
        const bool branch_taken_0x8214d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8214D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8214D0u;
        // 0x8214d4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8214d0) {
            ctx->pc = 0x821558u;
            goto label_821558;
        }
    }
    ctx->pc = 0x8214D8u;
label_8214d8:
    // 0x8214d8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x8214d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_8214dc:
    // 0x8214dc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x8214dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_8214e0:
    // 0x8214e0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x8214e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_8214e4:
    // 0x8214e4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x8214e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8214e8:
    // 0x8214e8: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_8214ec:
    if (ctx->pc == 0x8214ECu) {
        ctx->pc = 0x8214F0u;
        goto label_8214f0;
    }
    ctx->pc = 0x8214E8u;
    {
        const bool branch_taken_0x8214e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x8214e8) {
            ctx->pc = 0x821558u;
            goto label_821558;
        }
    }
    ctx->pc = 0x8214F0u;
label_8214f0:
    // 0x8214f0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x8214f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_8214f4:
    // 0x8214f4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8214f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8214f8:
    // 0x8214f8: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x8214f8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8214fc:
    // 0x8214fc: 0x10000010  b           . + 4 + (0x10 << 2)
label_821500:
    if (ctx->pc == 0x821500u) {
        ctx->pc = 0x821500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8214FCu;
        // 0x821500: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821504u;
        goto label_821504;
    }
    ctx->pc = 0x8214FCu;
    {
        const bool branch_taken_0x8214fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x821500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8214FCu;
        // 0x821500: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8214fc) {
            ctx->pc = 0x821540u;
            goto label_821540;
        }
    }
    ctx->pc = 0x821504u;
label_821504:
    // 0x821504: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x821504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_821508:
    // 0x821508: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x821508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_82150c:
    // 0x82150c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x82150cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_821510:
    // 0x821510: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_821514:
    if (ctx->pc == 0x821514u) {
        ctx->pc = 0x821514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821510u;
        // 0x821514: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821518u;
        goto label_821518;
    }
    ctx->pc = 0x821510u;
    {
        const bool branch_taken_0x821510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x821514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821510u;
        // 0x821514: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821510) {
            ctx->pc = 0x821558u;
            goto label_821558;
        }
    }
    ctx->pc = 0x821518u;
label_821518:
    // 0x821518: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x821518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_82151c:
    // 0x82151c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x82151cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_821520:
    // 0x821520: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x821520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_821524:
    // 0x821524: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x821524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_821528:
    // 0x821528: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_82152c:
    if (ctx->pc == 0x82152Cu) {
        ctx->pc = 0x821530u;
        goto label_821530;
    }
    ctx->pc = 0x821528u;
    {
        const bool branch_taken_0x821528 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x821528) {
            ctx->pc = 0x821558u;
            goto label_821558;
        }
    }
    ctx->pc = 0x821530u;
label_821530:
    // 0x821530: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x821530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_821534:
    // 0x821534: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x821534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_821538:
    // 0x821538: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x821538u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_82153c:
    // 0x82153c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x82153cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_821540:
    // 0x821540: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x821540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_821544:
    // 0x821544: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x821544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_821548:
    // 0x821548: 0xc0f809  jalr        $a2
label_82154c:
    if (ctx->pc == 0x82154Cu) {
        ctx->pc = 0x82154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821548u;
        // 0x82154c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821550u;
        goto label_821550;
    }
    ctx->pc = 0x821548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x821550u);
        ctx->pc = 0x82154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821548u;
        // 0x82154c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821548u, 0x821550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x821550u;
label_821550:
    // 0x821550: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x821550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_821554:
    // 0x821554: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x821554u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_821558:
    // 0x821558: 0xf  sync
    ctx->pc = 0x821558u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_82155c:
    // 0x82155c: 0x42000038  ei
    ctx->pc = 0x82155cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_821560:
    // 0x821560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x821560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_821564:
    // 0x821564: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x821564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_821568:
    // 0x821568: 0xdfb10080  ld          $s1, 0x80($sp)
    ctx->pc = 0x821568u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_82156c:
    // 0x82156c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x82156cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_821570:
    // 0x821570: 0x3e00008  jr          $ra
label_821574:
    if (ctx->pc == 0x821574u) {
        ctx->pc = 0x821574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821570u;
        // 0x821574: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821578u;
        goto label_fallthrough_0x821570;
    }
    ctx->pc = 0x821570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x821574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821570u;
        // 0x821574: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x821570:
    ctx->pc = 0x821578u;
}
