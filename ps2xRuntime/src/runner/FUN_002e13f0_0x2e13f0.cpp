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

// Function: FUN_002e13f0
// Address: 0x2e13f0 - 0x2e14e8
void FUN_002e13f0_0x2e13f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e13f0_0x2e13f0");
#endif

    switch (ctx->pc) {
        case 0x2e13f0u: goto label_2e13f0;
        case 0x2e13f4u: goto label_2e13f4;
        case 0x2e13f8u: goto label_2e13f8;
        case 0x2e13fcu: goto label_2e13fc;
        case 0x2e1400u: goto label_2e1400;
        case 0x2e1404u: goto label_2e1404;
        case 0x2e1408u: goto label_2e1408;
        case 0x2e140cu: goto label_2e140c;
        case 0x2e1410u: goto label_2e1410;
        case 0x2e1414u: goto label_2e1414;
        case 0x2e1418u: goto label_2e1418;
        case 0x2e141cu: goto label_2e141c;
        case 0x2e1420u: goto label_2e1420;
        case 0x2e1424u: goto label_2e1424;
        case 0x2e1428u: goto label_2e1428;
        case 0x2e142cu: goto label_2e142c;
        case 0x2e1430u: goto label_2e1430;
        case 0x2e1434u: goto label_2e1434;
        case 0x2e1438u: goto label_2e1438;
        case 0x2e143cu: goto label_2e143c;
        case 0x2e1440u: goto label_2e1440;
        case 0x2e1444u: goto label_2e1444;
        case 0x2e1448u: goto label_2e1448;
        case 0x2e144cu: goto label_2e144c;
        case 0x2e1450u: goto label_2e1450;
        case 0x2e1454u: goto label_2e1454;
        case 0x2e1458u: goto label_2e1458;
        case 0x2e145cu: goto label_2e145c;
        case 0x2e1460u: goto label_2e1460;
        case 0x2e1464u: goto label_2e1464;
        case 0x2e1468u: goto label_2e1468;
        case 0x2e146cu: goto label_2e146c;
        case 0x2e1470u: goto label_2e1470;
        case 0x2e1474u: goto label_2e1474;
        case 0x2e1478u: goto label_2e1478;
        case 0x2e147cu: goto label_2e147c;
        case 0x2e1480u: goto label_2e1480;
        case 0x2e1484u: goto label_2e1484;
        case 0x2e1488u: goto label_2e1488;
        case 0x2e148cu: goto label_2e148c;
        case 0x2e1490u: goto label_2e1490;
        case 0x2e1494u: goto label_2e1494;
        case 0x2e1498u: goto label_2e1498;
        case 0x2e149cu: goto label_2e149c;
        case 0x2e14a0u: goto label_2e14a0;
        case 0x2e14a4u: goto label_2e14a4;
        case 0x2e14a8u: goto label_2e14a8;
        case 0x2e14acu: goto label_2e14ac;
        case 0x2e14b0u: goto label_2e14b0;
        case 0x2e14b4u: goto label_2e14b4;
        case 0x2e14b8u: goto label_2e14b8;
        case 0x2e14bcu: goto label_2e14bc;
        case 0x2e14c0u: goto label_2e14c0;
        case 0x2e14c4u: goto label_2e14c4;
        case 0x2e14c8u: goto label_2e14c8;
        case 0x2e14ccu: goto label_2e14cc;
        case 0x2e14d0u: goto label_2e14d0;
        case 0x2e14d4u: goto label_2e14d4;
        case 0x2e14d8u: goto label_2e14d8;
        case 0x2e14dcu: goto label_2e14dc;
        case 0x2e14e0u: goto label_2e14e0;
        case 0x2e14e4u: goto label_2e14e4;
        default: break;
    }

    ctx->pc = 0x2e13f0u;

label_2e13f0:
    // 0x2e13f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e13f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e13f4:
    // 0x2e13f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e13f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e13f8:
    // 0x2e13f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e13f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e13fc:
    // 0x2e13fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e13fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e1400:
    // 0x2e1400: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2e1400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2e1404:
    // 0x2e1404: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e1404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1408:
    // 0x2e1408: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e1408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e140c:
    // 0x2e140c: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2e140cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e1410:
    // 0x2e1410: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e1410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e1414:
    // 0x2e1414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e1418:
    // 0x2e1418: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e141c:
    // 0x2e141c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2e141cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e1420:
    // 0x2e1420: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x2e1420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e1424:
    // 0x2e1424: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2e1424u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1428:
    // 0x2e1428: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e142c:
    // 0x2e142c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e142cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1430:
    // 0x2e1430: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1434:
    // 0x2e1434: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1438:
    // 0x2e1438: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2e1438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2e143c:
    // 0x2e143c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e143cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1440:
    // 0x2e1440: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x2e1440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2e1444:
    // 0x2e1444: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e1444u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1448:
    // 0x2e1448: 0xc0c5b7a  jal         func_316DE8
label_2e144c:
    if (ctx->pc == 0x2E144Cu) {
        ctx->pc = 0x2E144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1448u;
        // 0x2e144c: 0x8c51fffc  lw          $s1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1450u;
        goto label_2e1450;
    }
    ctx->pc = 0x2E1448u;
    SET_GPR_U32(ctx, 31, 0x2E1450u);
    ctx->pc = 0x2E144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1448u;
    // 0x2e144c: 0x8c51fffc  lw          $s1, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1448u, 0x2E1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1450u;
label_2e1450:
    // 0x2e1450: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e1450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1454:
    // 0x2e1454: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2e1454u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1458:
    // 0x2e1458: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2e1458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e145c:
    // 0x2e145c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2e145cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1460:
    // 0x2e1460: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2e1460u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e1464:
    // 0x2e1464: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e1464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e1468:
    // 0x2e1468: 0xc0b6dee  jal         func_2DB7B8
label_2e146c:
    if (ctx->pc == 0x2E146Cu) {
        ctx->pc = 0x2E146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1468u;
        // 0x2e146c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1470u;
        goto label_2e1470;
    }
    ctx->pc = 0x2E1468u;
    SET_GPR_U32(ctx, 31, 0x2E1470u);
    ctx->pc = 0x2E146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1468u;
    // 0x2e146c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB7B8u, 0x2E1468u, 0x2E1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1470u;
label_2e1470:
    // 0x2e1470: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e1474:
    // 0x2e1474: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e1474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e1478:
    // 0x2e1478: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e147c:
    if (ctx->pc == 0x2E147Cu) {
        ctx->pc = 0x2E147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1478u;
        // 0x2e147c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1480u;
        goto label_2e1480;
    }
    ctx->pc = 0x2E1478u;
    {
        const bool branch_taken_0x2e1478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1478u;
        // 0x2e147c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1478) {
            ctx->pc = 0x2E14CCu;
            goto label_2e14cc;
        }
    }
    ctx->pc = 0x2E1480u;
label_2e1480:
    // 0x2e1480: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e1480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1484:
    // 0x2e1484: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e1488:
    // 0x2e1488: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e1488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e148c:
    // 0x2e148c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e148cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e1490:
    // 0x2e1490: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1494:
    // 0x2e1494: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e1494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e1498:
    // 0x2e1498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e149c:
    // 0x2e149c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e149cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e14a0:
    // 0x2e14a0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e14a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e14a4:
    // 0x2e14a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e14a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e14a8:
    // 0x2e14a8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e14a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e14ac:
    // 0x2e14ac: 0xa0f809  jalr        $a1
label_2e14b0:
    if (ctx->pc == 0x2E14B0u) {
        ctx->pc = 0x2E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14ACu;
        // 0x2e14b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E14B4u;
        goto label_2e14b4;
    }
    ctx->pc = 0x2E14ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E14B4u);
        ctx->pc = 0x2E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14ACu;
        // 0x2e14b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E14ACu, 0x2E14B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E14B4u;
label_2e14b4:
    // 0x2e14b4: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e14b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e14b8:
    // 0x2e14b8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e14bc:
    if (ctx->pc == 0x2E14BCu) {
        ctx->pc = 0x2E14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14B8u;
        // 0x2e14bc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E14C0u;
        goto label_2e14c0;
    }
    ctx->pc = 0x2E14B8u;
    {
        const bool branch_taken_0x2e14b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14B8u;
        // 0x2e14bc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e14b8) {
            ctx->pc = 0x2E1488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1488;
        }
    }
    ctx->pc = 0x2E14C0u;
label_2e14c0:
    // 0x2e14c0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e14c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e14c4:
    // 0x2e14c4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2e14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2e14c8:
    // 0x2e14c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e14c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e14cc:
    // 0x2e14cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e14ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e14d0:
    // 0x2e14d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e14d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e14d4:
    // 0x2e14d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e14d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e14d8:
    // 0x2e14d8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2e14d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e14dc:
    // 0x2e14dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e14dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e14e0:
    // 0x2e14e0: 0x3e00008  jr          $ra
label_2e14e4:
    if (ctx->pc == 0x2E14E4u) {
        ctx->pc = 0x2E14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14E0u;
        // 0x2e14e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E14E8u;
        goto label_fallthrough_0x2e14e0;
    }
    ctx->pc = 0x2E14E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14E0u;
        // 0x2e14e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E14E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e14e0:
    ctx->pc = 0x2E14E8u;
}
