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

// Function: sub_005C84F8
// Address: 0x5c84f8 - 0x5c8650
void sub_005C84F8_0x5c84f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C84F8_0x5c84f8");
#endif

    switch (ctx->pc) {
        case 0x5c8528u: goto label_5c8528;
        case 0x5c8530u: goto label_5c8530;
        case 0x5c8544u: goto label_5c8544;
        case 0x5c8564u: goto label_5c8564;
        case 0x5c857cu: goto label_5c857c;
        case 0x5c858cu: goto label_5c858c;
        case 0x5c8598u: goto label_5c8598;
        case 0x5c85acu: goto label_5c85ac;
        case 0x5c85b4u: goto label_5c85b4;
        case 0x5c85bcu: goto label_5c85bc;
        case 0x5c8600u: goto label_5c8600;
        case 0x5c8608u: goto label_5c8608;
        case 0x5c8614u: goto label_5c8614;
        case 0x5c861cu: goto label_5c861c;
        case 0x5c8624u: goto label_5c8624;
        case 0x5c862cu: goto label_5c862c;
        default: break;
    }

    ctx->pc = 0x5c84f8u;

    // 0x5c84f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c84f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c84fc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5c84fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5c8500: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c8500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c8504: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c8504u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8508: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c8508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c850c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c850cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c8510: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c8510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8514: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c8514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c8518: 0x329200ff  andi        $s2, $s4, 0xFF
    ctx->pc = 0x5c8518u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5c851c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8520: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C8520u;
    SET_GPR_U32(ctx, 31, 0x5C8528u);
    ctx->pc = 0x5C8524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8520u;
    // 0x5c8524: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C8520u, 0x5C8528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8528u;
label_5c8528:
    // 0x5c8528: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5C8528u;
    SET_GPR_U32(ctx, 31, 0x5C8530u);
    ctx->pc = 0x5C852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8528u;
    // 0x5c852c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5C8528u, 0x5C8530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8530u;
label_5c8530:
    // 0x5c8530: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5c8530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c8534: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C8534u;
    {
        const bool branch_taken_0x5c8534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5c8534) {
            ctx->pc = 0x5C8538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8534u;
            // 0x5c8538: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8550u;
            goto label_5c8550;
        }
    }
    ctx->pc = 0x5C853Cu;
    // 0x5c853c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5C853Cu;
    SET_GPR_U32(ctx, 31, 0x5C8544u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5C853Cu, 0x5C8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8544u;
label_5c8544:
    // 0x5c8544: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C8544u;
    {
        const bool branch_taken_0x5c8544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8544u;
        // 0x5c8548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8544) {
            ctx->pc = 0x5C8554u;
            goto label_5c8554;
        }
    }
    ctx->pc = 0x5C854Cu;
    // 0x5c854c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5c854cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c8550:
    // 0x5c8550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c8550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c8554:
    // 0x5c8554: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c8554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8558: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5c8558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c855c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5C855Cu;
    SET_GPR_U32(ctx, 31, 0x5C8564u);
    ctx->pc = 0x5C8560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C855Cu;
    // 0x5c8560: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5C855Cu, 0x5C8564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8564u;
label_5c8564:
    // 0x5c8564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8568: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c8568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c856c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C856Cu;
    {
        const bool branch_taken_0x5c856c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C856Cu;
        // 0x5c8570: 0x8f829908  lw          $v0, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c856c) {
            ctx->pc = 0x5C8584u;
            goto label_5c8584;
        }
    }
    ctx->pc = 0x5C8574u;
    // 0x5c8574: 0xc154a1c  jal         func_552870
    ctx->pc = 0x5C8574u;
    SET_GPR_U32(ctx, 31, 0x5C857Cu);
    ctx->pc = 0x5C8578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8574u;
    // 0x5c8578: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x5C8574u, 0x5C857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C857Cu;
label_5c857c:
    // 0x5c857c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c857cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8580: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c8580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
label_5c8584:
    // 0x5c8584: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C8584u;
    SET_GPR_U32(ctx, 31, 0x5C858Cu);
    ctx->pc = 0x5C8588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8584u;
    // 0x5c8588: 0xac5001c4  sw          $s0, 0x1C4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 452), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C8584u, 0x5C858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C858Cu;
label_5c858c:
    // 0x5c858c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5c858cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5c8590: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8590u;
    SET_GPR_U32(ctx, 31, 0x5C8598u);
    ctx->pc = 0x5C8594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8590u;
    // 0x5c8594: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8590u, 0x5C8598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8598u;
label_5c8598:
    // 0x5c8598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c859c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C859Cu;
    {
        const bool branch_taken_0x5c859c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c859c) {
            ctx->pc = 0x5C85E8u;
            goto label_5c85e8;
        }
    }
    ctx->pc = 0x5C85A4u;
    // 0x5c85a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C85A4u;
    SET_GPR_U32(ctx, 31, 0x5C85ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C85A4u, 0x5C85ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C85ACu;
label_5c85ac:
    // 0x5c85ac: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5C85ACu;
    SET_GPR_U32(ctx, 31, 0x5C85B4u);
    ctx->pc = 0x5C85B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C85ACu;
    // 0x5c85b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5C85ACu, 0x5C85B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C85B4u;
label_5c85b4:
    // 0x5c85b4: 0xc151454  jal         func_545150
    ctx->pc = 0x5C85B4u;
    SET_GPR_U32(ctx, 31, 0x5C85BCu);
    ctx->pc = 0x5C85B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C85B4u;
    // 0x5c85b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5C85B4u, 0x5C85BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C85BCu;
label_5c85bc:
    // 0x5c85bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c85bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c85c0: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c85c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c85c4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5c85c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c85c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5c85c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c85cc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5c85ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5c85d0: 0xa08001eb  sb          $zero, 0x1EB($a0)
    ctx->pc = 0x5c85d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 491), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c85d4: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5c85d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5c85d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c85d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c85dc: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x5c85dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x5c85e0: 0xa3282b  sltu        $a1, $a1, $v1
    ctx->pc = 0x5c85e0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c85e4: 0x45880b  movn        $s1, $v0, $a1
    ctx->pc = 0x5c85e4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_5c85e8:
    // 0x5c85e8: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C85E8u;
    {
        const bool branch_taken_0x5c85e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c85e8) {
            ctx->pc = 0x5C85ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C85E8u;
            // 0x5c85ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8630u;
            goto label_5c8630;
        }
    }
    ctx->pc = 0x5C85F0u;
    // 0x5c85f0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5C85F0u;
    {
        const bool branch_taken_0x5c85f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C85F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C85F0u;
        // 0x5c85f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c85f0) {
            ctx->pc = 0x5C8630u;
            goto label_5c8630;
        }
    }
    ctx->pc = 0x5C85F8u;
    // 0x5c85f8: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C85F8u;
    SET_GPR_U32(ctx, 31, 0x5C8600u);
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C85F8u, 0x5C8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8600u;
label_5c8600:
    // 0x5c8600: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C8600u;
    SET_GPR_U32(ctx, 31, 0x5C8608u);
    ctx->pc = 0x5C8604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8600u;
    // 0x5c8604: 0x82240002  lb          $a0, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C8600u, 0x5C8608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8608u;
label_5c8608:
    // 0x5c8608: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5c8608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c860c: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C860Cu;
    SET_GPR_U32(ctx, 31, 0x5C8614u);
    ctx->pc = 0x5C8610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C860Cu;
    // 0x5c8610: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C860Cu, 0x5C8614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8614u;
label_5c8614:
    // 0x5c8614: 0xc1891e2  jal         func_624788
    ctx->pc = 0x5C8614u;
    SET_GPR_U32(ctx, 31, 0x5C861Cu);
    ctx->pc = 0x5C8618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8614u;
    // 0x5c8618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x5C8614u, 0x5C861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C861Cu;
label_5c861c:
    // 0x5c861c: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5C861Cu;
    SET_GPR_U32(ctx, 31, 0x5C8624u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5C861Cu, 0x5C8624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8624u;
label_5c8624:
    // 0x5c8624: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C8624u;
    SET_GPR_U32(ctx, 31, 0x5C862Cu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C8624u, 0x5C862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C862Cu;
label_5c862c:
    // 0x5c862c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c862cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5c8630:
    // 0x5c8630: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c8630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c8634: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c8634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8638: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c8638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c863c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5c863cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c8644: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8644u;
        // 0x5c8648: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C864Cu;
    // 0x5c864c: 0x0  nop
    ctx->pc = 0x5c864cu;
    // NOP
}
