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

// Function: sub_006425E8
// Address: 0x6425e8 - 0x642710
void sub_006425E8_0x6425e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006425E8_0x6425e8");
#endif

    switch (ctx->pc) {
        case 0x6425e8u: goto label_6425e8;
        case 0x6425ecu: goto label_6425ec;
        case 0x6425f0u: goto label_6425f0;
        case 0x6425f4u: goto label_6425f4;
        case 0x6425f8u: goto label_6425f8;
        case 0x6425fcu: goto label_6425fc;
        case 0x642600u: goto label_642600;
        case 0x642604u: goto label_642604;
        case 0x642608u: goto label_642608;
        case 0x64260cu: goto label_64260c;
        case 0x642610u: goto label_642610;
        case 0x642614u: goto label_642614;
        case 0x642618u: goto label_642618;
        case 0x64261cu: goto label_64261c;
        case 0x642620u: goto label_642620;
        case 0x642624u: goto label_642624;
        case 0x642628u: goto label_642628;
        case 0x64262cu: goto label_64262c;
        case 0x642630u: goto label_642630;
        case 0x642634u: goto label_642634;
        case 0x642638u: goto label_642638;
        case 0x64263cu: goto label_64263c;
        case 0x642640u: goto label_642640;
        case 0x642644u: goto label_642644;
        case 0x642648u: goto label_642648;
        case 0x64264cu: goto label_64264c;
        case 0x642650u: goto label_642650;
        case 0x642654u: goto label_642654;
        case 0x642658u: goto label_642658;
        case 0x64265cu: goto label_64265c;
        case 0x642660u: goto label_642660;
        case 0x642664u: goto label_642664;
        case 0x642668u: goto label_642668;
        case 0x64266cu: goto label_64266c;
        case 0x642670u: goto label_642670;
        case 0x642674u: goto label_642674;
        case 0x642678u: goto label_642678;
        case 0x64267cu: goto label_64267c;
        case 0x642680u: goto label_642680;
        case 0x642684u: goto label_642684;
        case 0x642688u: goto label_642688;
        case 0x64268cu: goto label_64268c;
        case 0x642690u: goto label_642690;
        case 0x642694u: goto label_642694;
        case 0x642698u: goto label_642698;
        case 0x64269cu: goto label_64269c;
        case 0x6426a0u: goto label_6426a0;
        case 0x6426a4u: goto label_6426a4;
        case 0x6426a8u: goto label_6426a8;
        case 0x6426acu: goto label_6426ac;
        case 0x6426b0u: goto label_6426b0;
        case 0x6426b4u: goto label_6426b4;
        case 0x6426b8u: goto label_6426b8;
        case 0x6426bcu: goto label_6426bc;
        case 0x6426c0u: goto label_6426c0;
        case 0x6426c4u: goto label_6426c4;
        case 0x6426c8u: goto label_6426c8;
        case 0x6426ccu: goto label_6426cc;
        case 0x6426d0u: goto label_6426d0;
        case 0x6426d4u: goto label_6426d4;
        case 0x6426d8u: goto label_6426d8;
        case 0x6426dcu: goto label_6426dc;
        case 0x6426e0u: goto label_6426e0;
        case 0x6426e4u: goto label_6426e4;
        case 0x6426e8u: goto label_6426e8;
        case 0x6426ecu: goto label_6426ec;
        case 0x6426f0u: goto label_6426f0;
        case 0x6426f4u: goto label_6426f4;
        case 0x6426f8u: goto label_6426f8;
        case 0x6426fcu: goto label_6426fc;
        case 0x642700u: goto label_642700;
        case 0x642704u: goto label_642704;
        case 0x642708u: goto label_642708;
        case 0x64270cu: goto label_64270c;
        default: break;
    }

    ctx->pc = 0x6425e8u;

label_6425e8:
    // 0x6425e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6425e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_6425ec:
    // 0x6425ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6425ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_6425f0:
    // 0x6425f0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6425f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_6425f4:
    // 0x6425f4: 0x27b40004  addiu       $s4, $sp, 0x4
    ctx->pc = 0x6425f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_6425f8:
    // 0x6425f8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6425f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_6425fc:
    // 0x6425fc: 0x3c150093  lui         $s5, 0x93
    ctx->pc = 0x6425fcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)147 << 16));
label_642600:
    // 0x642600: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x642600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_642604:
    // 0x642604: 0x3c16008c  lui         $s6, 0x8C
    ctx->pc = 0x642604u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)140 << 16));
label_642608:
    // 0x642608: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x642608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_64260c:
    // 0x64260c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x64260cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_642610:
    // 0x642610: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x642610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_642614:
    // 0x642614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x642614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_642618:
    // 0x642618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64261c:
    // 0x64261c: 0x0  nop
    ctx->pc = 0x64261cu;
    // NOP
label_642620:
    // 0x642620: 0x26c54f68  addiu       $a1, $s6, 0x4F68
    ctx->pc = 0x642620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 20328));
label_642624:
    // 0x642624: 0x26a61f28  addiu       $a2, $s5, 0x1F28
    ctx->pc = 0x642624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 7976));
label_642628:
    // 0x642628: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x642628u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_64262c:
    // 0x64262c: 0xc1ff91c  jal         func_7FE470
label_642630:
    if (ctx->pc == 0x642630u) {
        ctx->pc = 0x642630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64262Cu;
        // 0x642630: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642634u;
        goto label_642634;
    }
    ctx->pc = 0x64262Cu;
    SET_GPR_U32(ctx, 31, 0x642634u);
    ctx->pc = 0x642630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64262Cu;
    // 0x642630: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64262Cu, 0x642634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642634u;
label_642634:
    // 0x642634: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x642634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642638:
    // 0x642638: 0x1660002a  bnez        $s3, . + 4 + (0x2A << 2)
label_64263c:
    if (ctx->pc == 0x64263Cu) {
        ctx->pc = 0x64263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642638u;
        // 0x64263c: 0x8f82a030  lw          $v0, -0x5FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642640u;
        goto label_642640;
    }
    ctx->pc = 0x642638u;
    {
        const bool branch_taken_0x642638 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x64263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642638u;
        // 0x64263c: 0x8f82a030  lw          $v0, -0x5FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642638) {
            ctx->pc = 0x6426E4u;
            goto label_6426e4;
        }
    }
    ctx->pc = 0x642640u;
label_642640:
    // 0x642640: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x642640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642644:
    // 0x642644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x642644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642648:
    // 0x642648: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_64264c:
    if (ctx->pc == 0x64264Cu) {
        ctx->pc = 0x64264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642648u;
        // 0x64264c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642650u;
        goto label_642650;
    }
    ctx->pc = 0x642648u;
    {
        const bool branch_taken_0x642648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642648u;
        // 0x64264c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642648) {
            ctx->pc = 0x64265Cu;
            goto label_64265c;
        }
    }
    ctx->pc = 0x642650u;
label_642650:
    // 0x642650: 0x40f809  jalr        $v0
label_642654:
    if (ctx->pc == 0x642654u) {
        ctx->pc = 0x642654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642650u;
        // 0x642654: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642658u;
        goto label_642658;
    }
    ctx->pc = 0x642650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x642658u);
        ctx->pc = 0x642654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642650u;
        // 0x642654: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642650u, 0x642658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x642658u;
label_642658:
    // 0x642658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x642658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64265c:
    // 0x64265c: 0x8f82a034  lw          $v0, -0x5FCC($gp)
    ctx->pc = 0x64265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942772)));
label_642660:
    // 0x642660: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_642664:
    if (ctx->pc == 0x642664u) {
        ctx->pc = 0x642664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642660u;
        // 0x642664: 0x9382a04c  lbu         $v0, -0x5FB4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642668u;
        goto label_642668;
    }
    ctx->pc = 0x642660u;
    {
        const bool branch_taken_0x642660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x642660) {
            ctx->pc = 0x642664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642660u;
            // 0x642664: 0x9382a04c  lbu         $v0, -0x5FB4($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642678u;
            goto label_642678;
        }
    }
    ctx->pc = 0x642668u;
label_642668:
    // 0x642668: 0x40f809  jalr        $v0
label_64266c:
    if (ctx->pc == 0x64266Cu) {
        ctx->pc = 0x64266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642668u;
        // 0x64266c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642670u;
        goto label_642670;
    }
    ctx->pc = 0x642668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x642670u);
        ctx->pc = 0x64266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642668u;
        // 0x64266c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642668u, 0x642670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x642670u;
label_642670:
    // 0x642670: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x642670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642674:
    // 0x642674: 0x9382a04c  lbu         $v0, -0x5FB4($gp)
    ctx->pc = 0x642674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942796)));
label_642678:
    // 0x642678: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_64267c:
    if (ctx->pc == 0x64267Cu) {
        ctx->pc = 0x642680u;
        goto label_642680;
    }
    ctx->pc = 0x642678u;
    {
        const bool branch_taken_0x642678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x642678) {
            ctx->pc = 0x64268Cu;
            goto label_64268c;
        }
    }
    ctx->pc = 0x642680u;
label_642680:
    // 0x642680: 0xc190ad2  jal         func_642B48
label_642684:
    if (ctx->pc == 0x642684u) {
        ctx->pc = 0x642684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642680u;
        // 0x642684: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642688u;
        goto label_642688;
    }
    ctx->pc = 0x642680u;
    SET_GPR_U32(ctx, 31, 0x642688u);
    ctx->pc = 0x642684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642680u;
    // 0x642684: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642B48u, 0x642680u, 0x642688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642688u;
label_642688:
    // 0x642688: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x642688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64268c:
    // 0x64268c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
label_642690:
    if (ctx->pc == 0x642690u) {
        ctx->pc = 0x642694u;
        goto label_642694;
    }
    ctx->pc = 0x64268Cu;
    {
        const bool branch_taken_0x64268c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x64268c) {
            ctx->pc = 0x6426DCu;
            goto label_6426dc;
        }
    }
    ctx->pc = 0x642694u;
label_642694:
    // 0x642694: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
label_642698:
    if (ctx->pc == 0x642698u) {
        ctx->pc = 0x64269Cu;
        goto label_64269c;
    }
    ctx->pc = 0x642694u;
    {
        const bool branch_taken_0x642694 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x642694) {
            ctx->pc = 0x6426DCu;
            goto label_6426dc;
        }
    }
    ctx->pc = 0x64269Cu;
label_64269c:
    // 0x64269c: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_6426a0:
    if (ctx->pc == 0x6426A0u) {
        ctx->pc = 0x6426A4u;
        goto label_6426a4;
    }
    ctx->pc = 0x64269Cu;
    {
        const bool branch_taken_0x64269c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x64269c) {
            ctx->pc = 0x6426DCu;
            goto label_6426dc;
        }
    }
    ctx->pc = 0x6426A4u;
label_6426a4:
    // 0x6426a4: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x6426a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
label_6426a8:
    // 0x6426a8: 0xc190912  jal         func_642448
label_6426ac:
    if (ctx->pc == 0x6426ACu) {
        ctx->pc = 0x6426ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6426A8u;
        // 0x6426ac: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6426B0u;
        goto label_6426b0;
    }
    ctx->pc = 0x6426A8u;
    SET_GPR_U32(ctx, 31, 0x6426B0u);
    ctx->pc = 0x6426ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6426A8u;
    // 0x6426ac: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642448u, 0x6426A8u, 0x6426B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6426B0u;
label_6426b0:
    // 0x6426b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6426b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6426b4:
    // 0x6426b4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_6426b8:
    if (ctx->pc == 0x6426B8u) {
        ctx->pc = 0x6426BCu;
        goto label_6426bc;
    }
    ctx->pc = 0x6426B4u;
    {
        const bool branch_taken_0x6426b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6426b4) {
            ctx->pc = 0x6426DCu;
            goto label_6426dc;
        }
    }
    ctx->pc = 0x6426BCu;
label_6426bc:
    // 0x6426bc: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x6426bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
label_6426c0:
    // 0x6426c0: 0xc19092e  jal         func_6424B8
label_6426c4:
    if (ctx->pc == 0x6426C4u) {
        ctx->pc = 0x6426C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6426C0u;
        // 0x6426c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6426C8u;
        goto label_6426c8;
    }
    ctx->pc = 0x6426C0u;
    SET_GPR_U32(ctx, 31, 0x6426C8u);
    ctx->pc = 0x6426C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6426C0u;
    // 0x6426c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6424B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6424B8u, 0x6426C0u, 0x6426C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6426C8u;
label_6426c8:
    // 0x6426c8: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x6426c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_6426cc:
    // 0x6426cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6426ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6426d0:
    // 0x6426d0: 0x2784a040  addiu       $a0, $gp, -0x5FC0
    ctx->pc = 0x6426d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942784));
label_6426d4:
    // 0x6426d4: 0xc190940  jal         func_642500
label_6426d8:
    if (ctx->pc == 0x6426D8u) {
        ctx->pc = 0x6426D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6426D4u;
        // 0x6426d8: 0xa6020008  sh          $v0, 0x8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6426DCu;
        goto label_6426dc;
    }
    ctx->pc = 0x6426D4u;
    SET_GPR_U32(ctx, 31, 0x6426DCu);
    ctx->pc = 0x6426D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6426D4u;
    // 0x6426d8: 0xa6020008  sh          $v0, 0x8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642500u, 0x6426D4u, 0x6426DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6426DCu;
label_6426dc:
    // 0x6426dc: 0x1260ffd0  beqz        $s3, . + 4 + (-0x30 << 2)
label_6426e0:
    if (ctx->pc == 0x6426E0u) {
        ctx->pc = 0x6426E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6426DCu;
        // 0x6426e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6426E4u;
        goto label_6426e4;
    }
    ctx->pc = 0x6426DCu;
    {
        const bool branch_taken_0x6426dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6426E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6426DCu;
        // 0x6426e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6426dc) {
            ctx->pc = 0x642620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_642620;
        }
    }
    ctx->pc = 0x6426E4u;
label_6426e4:
    // 0x6426e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6426e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6426e8:
    // 0x6426e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6426e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6426ec:
    // 0x6426ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6426ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6426f0:
    // 0x6426f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6426f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6426f4:
    // 0x6426f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6426f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6426f8:
    // 0x6426f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6426f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6426fc:
    // 0x6426fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6426fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_642700:
    // 0x642700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x642700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_642704:
    // 0x642704: 0x3e00008  jr          $ra
label_642708:
    if (ctx->pc == 0x642708u) {
        ctx->pc = 0x642708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642704u;
        // 0x642708: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64270Cu;
        goto label_64270c;
    }
    ctx->pc = 0x642704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642704u;
        // 0x642708: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64270Cu;
label_64270c:
    // 0x64270c: 0x0  nop
    ctx->pc = 0x64270cu;
    // NOP
}
