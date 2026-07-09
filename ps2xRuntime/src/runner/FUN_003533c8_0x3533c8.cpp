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

// Function: FUN_003533c8
// Address: 0x3533c8 - 0x3534dc
void FUN_003533c8_0x3533c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003533c8_0x3533c8");
#endif

    switch (ctx->pc) {
        case 0x3533c8u: goto label_3533c8;
        case 0x3533ccu: goto label_3533cc;
        case 0x3533d0u: goto label_3533d0;
        case 0x3533d4u: goto label_3533d4;
        case 0x3533d8u: goto label_3533d8;
        case 0x3533dcu: goto label_3533dc;
        case 0x3533e0u: goto label_3533e0;
        case 0x3533e4u: goto label_3533e4;
        case 0x3533e8u: goto label_3533e8;
        case 0x3533ecu: goto label_3533ec;
        case 0x3533f0u: goto label_3533f0;
        case 0x3533f4u: goto label_3533f4;
        case 0x3533f8u: goto label_3533f8;
        case 0x3533fcu: goto label_3533fc;
        case 0x353400u: goto label_353400;
        case 0x353404u: goto label_353404;
        case 0x353408u: goto label_353408;
        case 0x35340cu: goto label_35340c;
        case 0x353410u: goto label_353410;
        case 0x353414u: goto label_353414;
        case 0x353418u: goto label_353418;
        case 0x35341cu: goto label_35341c;
        case 0x353420u: goto label_353420;
        case 0x353424u: goto label_353424;
        case 0x353428u: goto label_353428;
        case 0x35342cu: goto label_35342c;
        case 0x353430u: goto label_353430;
        case 0x353434u: goto label_353434;
        case 0x353438u: goto label_353438;
        case 0x35343cu: goto label_35343c;
        case 0x353440u: goto label_353440;
        case 0x353444u: goto label_353444;
        case 0x353448u: goto label_353448;
        case 0x35344cu: goto label_35344c;
        case 0x353450u: goto label_353450;
        case 0x353454u: goto label_353454;
        case 0x353458u: goto label_353458;
        case 0x35345cu: goto label_35345c;
        case 0x353460u: goto label_353460;
        case 0x353464u: goto label_353464;
        case 0x353468u: goto label_353468;
        case 0x35346cu: goto label_35346c;
        case 0x353470u: goto label_353470;
        case 0x353474u: goto label_353474;
        case 0x353478u: goto label_353478;
        case 0x35347cu: goto label_35347c;
        case 0x353480u: goto label_353480;
        case 0x353484u: goto label_353484;
        case 0x353488u: goto label_353488;
        case 0x35348cu: goto label_35348c;
        case 0x353490u: goto label_353490;
        case 0x353494u: goto label_353494;
        case 0x353498u: goto label_353498;
        case 0x35349cu: goto label_35349c;
        case 0x3534a0u: goto label_3534a0;
        case 0x3534a4u: goto label_3534a4;
        case 0x3534a8u: goto label_3534a8;
        case 0x3534acu: goto label_3534ac;
        case 0x3534b0u: goto label_3534b0;
        case 0x3534b4u: goto label_3534b4;
        case 0x3534b8u: goto label_3534b8;
        case 0x3534bcu: goto label_3534bc;
        case 0x3534c0u: goto label_3534c0;
        case 0x3534c4u: goto label_3534c4;
        case 0x3534c8u: goto label_3534c8;
        case 0x3534ccu: goto label_3534cc;
        case 0x3534d0u: goto label_3534d0;
        case 0x3534d4u: goto label_3534d4;
        case 0x3534d8u: goto label_3534d8;
        default: break;
    }

    ctx->pc = 0x3533c8u;

label_3533c8:
    // 0x3533c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3533c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3533cc:
    // 0x3533cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3533ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3533d0:
    // 0x3533d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3533d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3533d4:
    // 0x3533d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3533d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3533d8:
    // 0x3533d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3533d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3533dc:
    // 0x3533dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3533dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3533e0:
    // 0x3533e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3533e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3533e4:
    // 0x3533e4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3533e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3533e8:
    // 0x3533e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3533ec:
    if (ctx->pc == 0x3533ECu) {
        ctx->pc = 0x3533ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533E8u;
        // 0x3533ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3533F0u;
        goto label_3533f0;
    }
    ctx->pc = 0x3533E8u;
    {
        const bool branch_taken_0x3533e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3533ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533E8u;
        // 0x3533ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3533e8) {
            ctx->pc = 0x353418u;
            goto label_353418;
        }
    }
    ctx->pc = 0x3533F0u;
label_3533f0:
    // 0x3533f0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3533f4:
    if (ctx->pc == 0x3533F4u) {
        ctx->pc = 0x3533F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533F0u;
        // 0x3533f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3533F8u;
        goto label_3533f8;
    }
    ctx->pc = 0x3533F0u;
    {
        const bool branch_taken_0x3533f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3533f0) {
            ctx->pc = 0x3533F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3533F0u;
            // 0x3533f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35341Cu;
            goto label_35341c;
        }
    }
    ctx->pc = 0x3533F8u;
label_3533f8:
    // 0x3533f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3533f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3533fc:
    // 0x3533fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3533fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353400:
    // 0x353400: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x353400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353404:
    // 0x353404: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x353404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353408:
    // 0x353408: 0x60f809  jalr        $v1
label_35340c:
    if (ctx->pc == 0x35340Cu) {
        ctx->pc = 0x35340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353408u;
        // 0x35340c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353410u;
        goto label_353410;
    }
    ctx->pc = 0x353408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353410u);
        ctx->pc = 0x35340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353408u;
        // 0x35340c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353408u, 0x353410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353410u;
label_353410:
    // 0x353410: 0x1000002b  b           . + 4 + (0x2B << 2)
label_353414:
    if (ctx->pc == 0x353414u) {
        ctx->pc = 0x353414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353410u;
        // 0x353414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353418u;
        goto label_353418;
    }
    ctx->pc = 0x353410u;
    {
        const bool branch_taken_0x353410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353410u;
        // 0x353414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353410) {
            ctx->pc = 0x3534C0u;
            goto label_3534c0;
        }
    }
    ctx->pc = 0x353418u;
label_353418:
    // 0x353418: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x353418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35341c:
    // 0x35341c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x35341cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_353420:
    // 0x353420: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x353420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_353424:
    // 0x353424: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x353424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_353428:
    // 0x353428: 0xc117a02  jal         func_45E808
label_35342c:
    if (ctx->pc == 0x35342Cu) {
        ctx->pc = 0x35342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353428u;
        // 0x35342c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353430u;
        goto label_353430;
    }
    ctx->pc = 0x353428u;
    SET_GPR_U32(ctx, 31, 0x353430u);
    ctx->pc = 0x35342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353428u;
    // 0x35342c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x353428u, 0x353430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353430u;
label_353430:
    // 0x353430: 0xc117170  jal         func_45C5C0
label_353434:
    if (ctx->pc == 0x353434u) {
        ctx->pc = 0x353434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353430u;
        // 0x353434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353438u;
        goto label_353438;
    }
    ctx->pc = 0x353430u;
    SET_GPR_U32(ctx, 31, 0x353438u);
    ctx->pc = 0x353434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353430u;
    // 0x353434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x353430u, 0x353438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353438u;
label_353438:
    // 0x353438: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x353438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35343c:
    // 0x35343c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x35343cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353440:
    // 0x353440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353444:
    // 0x353444: 0xc115ce6  jal         func_457398
label_353448:
    if (ctx->pc == 0x353448u) {
        ctx->pc = 0x353448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353444u;
        // 0x353448: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35344Cu;
        goto label_35344c;
    }
    ctx->pc = 0x353444u;
    SET_GPR_U32(ctx, 31, 0x35344Cu);
    ctx->pc = 0x353448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353444u;
    // 0x353448: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353444u, 0x35344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35344Cu;
label_35344c:
    // 0x35344c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35344cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353450:
    // 0x353450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353454:
    // 0x353454: 0xc0d4af0  jal         func_352BC0
label_353458:
    if (ctx->pc == 0x353458u) {
        ctx->pc = 0x353458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353454u;
        // 0x353458: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35345Cu;
        goto label_35345c;
    }
    ctx->pc = 0x353454u;
    SET_GPR_U32(ctx, 31, 0x35345Cu);
    ctx->pc = 0x353458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353454u;
    // 0x353458: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352BC0u, 0x353454u, 0x35345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35345Cu;
label_35345c:
    // 0x35345c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35345cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353460:
    // 0x353460: 0xc117a4c  jal         func_45E930
label_353464:
    if (ctx->pc == 0x353464u) {
        ctx->pc = 0x353464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353460u;
        // 0x353464: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353468u;
        goto label_353468;
    }
    ctx->pc = 0x353460u;
    SET_GPR_U32(ctx, 31, 0x353468u);
    ctx->pc = 0x353464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353460u;
    // 0x353464: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353460u, 0x353468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353468u;
label_353468:
    // 0x353468: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35346c:
    // 0x35346c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x35346cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353470:
    // 0x353470: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353470u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353474:
    // 0x353474: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_353478:
    // 0x353478: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x353478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35347c:
    // 0x35347c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35347cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353480:
    // 0x353480: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353484:
    // 0x353484: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353484u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353488:
    // 0x353488: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x353488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35348c:
    // 0x35348c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35348cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353490:
    // 0x353490: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353494:
    // 0x353494: 0x40f809  jalr        $v0
label_353498:
    if (ctx->pc == 0x353498u) {
        ctx->pc = 0x353498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353494u;
        // 0x353498: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35349Cu;
        goto label_35349c;
    }
    ctx->pc = 0x353494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35349Cu);
        ctx->pc = 0x353498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353494u;
        // 0x353498: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353494u, 0x35349Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35349Cu;
label_35349c:
    // 0x35349c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35349cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3534a0:
    // 0x3534a0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3534a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3534a4:
    // 0x3534a4: 0xc115d5a  jal         func_457568
label_3534a8:
    if (ctx->pc == 0x3534A8u) {
        ctx->pc = 0x3534A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534A4u;
        // 0x3534a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3534ACu;
        goto label_3534ac;
    }
    ctx->pc = 0x3534A4u;
    SET_GPR_U32(ctx, 31, 0x3534ACu);
    ctx->pc = 0x3534A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3534A4u;
    // 0x3534a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3534A4u, 0x3534ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3534ACu;
label_3534ac:
    // 0x3534ac: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3534acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3534b0:
    // 0x3534b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3534b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3534b4:
    // 0x3534b4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3534b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3534b8:
    // 0x3534b8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3534b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3534bc:
    // 0x3534bc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3534bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3534c0:
    // 0x3534c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3534c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3534c4:
    // 0x3534c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3534c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3534c8:
    // 0x3534c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3534c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3534cc:
    // 0x3534cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3534ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3534d0:
    // 0x3534d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3534d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3534d4:
    // 0x3534d4: 0x3e00008  jr          $ra
label_3534d8:
    if (ctx->pc == 0x3534D8u) {
        ctx->pc = 0x3534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534D4u;
        // 0x3534d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3534DCu;
        goto label_fallthrough_0x3534d4;
    }
    ctx->pc = 0x3534D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534D4u;
        // 0x3534d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3534D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3534d4:
    ctx->pc = 0x3534DCu;
}
