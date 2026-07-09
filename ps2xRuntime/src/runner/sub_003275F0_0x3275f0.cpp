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

// Function: sub_003275F0
// Address: 0x3275f0 - 0x3277a0
void sub_003275F0_0x3275f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003275F0_0x3275f0");
#endif

    switch (ctx->pc) {
        case 0x3275f0u: goto label_3275f0;
        case 0x3275f4u: goto label_3275f4;
        case 0x3275f8u: goto label_3275f8;
        case 0x3275fcu: goto label_3275fc;
        case 0x327600u: goto label_327600;
        case 0x327604u: goto label_327604;
        case 0x327608u: goto label_327608;
        case 0x32760cu: goto label_32760c;
        case 0x327610u: goto label_327610;
        case 0x327614u: goto label_327614;
        case 0x327618u: goto label_327618;
        case 0x32761cu: goto label_32761c;
        case 0x327620u: goto label_327620;
        case 0x327624u: goto label_327624;
        case 0x327628u: goto label_327628;
        case 0x32762cu: goto label_32762c;
        case 0x327630u: goto label_327630;
        case 0x327634u: goto label_327634;
        case 0x327638u: goto label_327638;
        case 0x32763cu: goto label_32763c;
        case 0x327640u: goto label_327640;
        case 0x327644u: goto label_327644;
        case 0x327648u: goto label_327648;
        case 0x32764cu: goto label_32764c;
        case 0x327650u: goto label_327650;
        case 0x327654u: goto label_327654;
        case 0x327658u: goto label_327658;
        case 0x32765cu: goto label_32765c;
        case 0x327660u: goto label_327660;
        case 0x327664u: goto label_327664;
        case 0x327668u: goto label_327668;
        case 0x32766cu: goto label_32766c;
        case 0x327670u: goto label_327670;
        case 0x327674u: goto label_327674;
        case 0x327678u: goto label_327678;
        case 0x32767cu: goto label_32767c;
        case 0x327680u: goto label_327680;
        case 0x327684u: goto label_327684;
        case 0x327688u: goto label_327688;
        case 0x32768cu: goto label_32768c;
        case 0x327690u: goto label_327690;
        case 0x327694u: goto label_327694;
        case 0x327698u: goto label_327698;
        case 0x32769cu: goto label_32769c;
        case 0x3276a0u: goto label_3276a0;
        case 0x3276a4u: goto label_3276a4;
        case 0x3276a8u: goto label_3276a8;
        case 0x3276acu: goto label_3276ac;
        case 0x3276b0u: goto label_3276b0;
        case 0x3276b4u: goto label_3276b4;
        case 0x3276b8u: goto label_3276b8;
        case 0x3276bcu: goto label_3276bc;
        case 0x3276c0u: goto label_3276c0;
        case 0x3276c4u: goto label_3276c4;
        case 0x3276c8u: goto label_3276c8;
        case 0x3276ccu: goto label_3276cc;
        case 0x3276d0u: goto label_3276d0;
        case 0x3276d4u: goto label_3276d4;
        case 0x3276d8u: goto label_3276d8;
        case 0x3276dcu: goto label_3276dc;
        case 0x3276e0u: goto label_3276e0;
        case 0x3276e4u: goto label_3276e4;
        case 0x3276e8u: goto label_3276e8;
        case 0x3276ecu: goto label_3276ec;
        case 0x3276f0u: goto label_3276f0;
        case 0x3276f4u: goto label_3276f4;
        case 0x3276f8u: goto label_3276f8;
        case 0x3276fcu: goto label_3276fc;
        case 0x327700u: goto label_327700;
        case 0x327704u: goto label_327704;
        case 0x327708u: goto label_327708;
        case 0x32770cu: goto label_32770c;
        case 0x327710u: goto label_327710;
        case 0x327714u: goto label_327714;
        case 0x327718u: goto label_327718;
        case 0x32771cu: goto label_32771c;
        case 0x327720u: goto label_327720;
        case 0x327724u: goto label_327724;
        case 0x327728u: goto label_327728;
        case 0x32772cu: goto label_32772c;
        case 0x327730u: goto label_327730;
        case 0x327734u: goto label_327734;
        case 0x327738u: goto label_327738;
        case 0x32773cu: goto label_32773c;
        case 0x327740u: goto label_327740;
        case 0x327744u: goto label_327744;
        case 0x327748u: goto label_327748;
        case 0x32774cu: goto label_32774c;
        case 0x327750u: goto label_327750;
        case 0x327754u: goto label_327754;
        case 0x327758u: goto label_327758;
        case 0x32775cu: goto label_32775c;
        case 0x327760u: goto label_327760;
        case 0x327764u: goto label_327764;
        case 0x327768u: goto label_327768;
        case 0x32776cu: goto label_32776c;
        case 0x327770u: goto label_327770;
        case 0x327774u: goto label_327774;
        case 0x327778u: goto label_327778;
        case 0x32777cu: goto label_32777c;
        case 0x327780u: goto label_327780;
        case 0x327784u: goto label_327784;
        case 0x327788u: goto label_327788;
        case 0x32778cu: goto label_32778c;
        case 0x327790u: goto label_327790;
        case 0x327794u: goto label_327794;
        case 0x327798u: goto label_327798;
        case 0x32779cu: goto label_32779c;
        default: break;
    }

    ctx->pc = 0x3275f0u;

label_3275f0:
    // 0x3275f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3275f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3275f4:
    // 0x3275f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3275f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3275f8:
    // 0x3275f8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3275f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3275fc:
    // 0x3275fc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x3275fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_327600:
    // 0x327600: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x327600u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_327604:
    // 0x327604: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x327604u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_327608:
    // 0x327608: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_32760c:
    if (ctx->pc == 0x32760Cu) {
        ctx->pc = 0x32760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327608u;
        // 0x32760c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327610u;
        goto label_327610;
    }
    ctx->pc = 0x327608u;
    {
        const bool branch_taken_0x327608 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x32760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327608u;
        // 0x32760c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327608) {
            ctx->pc = 0x32762Cu;
            goto label_32762c;
        }
    }
    ctx->pc = 0x327610u;
label_327610:
    // 0x327610: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
label_327614:
    if (ctx->pc == 0x327614u) {
        ctx->pc = 0x327614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327610u;
        // 0x327614: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327618u;
        goto label_327618;
    }
    ctx->pc = 0x327610u;
    {
        const bool branch_taken_0x327610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x327614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327610u;
        // 0x327614: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327610) {
            ctx->pc = 0x327628u;
            goto label_327628;
        }
    }
    ctx->pc = 0x327618u;
label_327618:
    // 0x327618: 0xc1eb582  jal         func_7AD608
label_32761c:
    if (ctx->pc == 0x32761Cu) {
        ctx->pc = 0x32761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327618u;
        // 0x32761c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327620u;
        goto label_327620;
    }
    ctx->pc = 0x327618u;
    SET_GPR_U32(ctx, 31, 0x327620u);
    ctx->pc = 0x32761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327618u;
    // 0x32761c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x327618u, 0x327620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327620u;
label_327620:
    // 0x327620: 0x10000002  b           . + 4 + (0x2 << 2)
label_327624:
    if (ctx->pc == 0x327624u) {
        ctx->pc = 0x327624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327620u;
        // 0x327624: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x327628u;
        goto label_327628;
    }
    ctx->pc = 0x327620u;
    {
        const bool branch_taken_0x327620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327620u;
        // 0x327624: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x327620) {
            ctx->pc = 0x32762Cu;
            goto label_32762c;
        }
    }
    ctx->pc = 0x327628u;
label_327628:
    // 0x327628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32762c:
    // 0x32762c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32762cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327630:
    // 0x327630: 0x3e00008  jr          $ra
label_327634:
    if (ctx->pc == 0x327634u) {
        ctx->pc = 0x327634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327630u;
        // 0x327634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327638u;
        goto label_327638;
    }
    ctx->pc = 0x327630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327630u;
        // 0x327634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327638u;
label_327638:
    // 0x327638: 0x3e00008  jr          $ra
label_32763c:
    if (ctx->pc == 0x32763Cu) {
        ctx->pc = 0x32763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327638u;
        // 0x32763c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327640u;
        goto label_327640;
    }
    ctx->pc = 0x327638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327638u;
        // 0x32763c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327640u;
label_327640:
    // 0x327640: 0x3e00008  jr          $ra
label_327644:
    if (ctx->pc == 0x327644u) {
        ctx->pc = 0x327644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327640u;
        // 0x327644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327648u;
        goto label_327648;
    }
    ctx->pc = 0x327640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327640u;
        // 0x327644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327648u;
label_327648:
    // 0x327648: 0x3e00008  jr          $ra
label_32764c:
    if (ctx->pc == 0x32764Cu) {
        ctx->pc = 0x327650u;
        goto label_327650;
    }
    ctx->pc = 0x327648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327650u;
label_327650:
    // 0x327650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327654:
    // 0x327654: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327658:
    // 0x327658: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32765c:
    // 0x32765c: 0x24426b78  addiu       $v0, $v0, 0x6B78
    ctx->pc = 0x32765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27512));
label_327660:
    // 0x327660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327664:
    // 0x327664: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327668:
    // 0x327668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32766c:
    // 0x32766c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32766cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327670:
    // 0x327670: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x327670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_327674:
    // 0x327674: 0xc0ca372  jal         func_328DC8
label_327678:
    if (ctx->pc == 0x327678u) {
        ctx->pc = 0x327678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327674u;
        // 0x327678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32767Cu;
        goto label_32767c;
    }
    ctx->pc = 0x327674u;
    SET_GPR_U32(ctx, 31, 0x32767Cu);
    ctx->pc = 0x327678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327674u;
    // 0x327678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327674u, 0x32767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32767Cu;
label_32767c:
    // 0x32767c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32767cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327680:
    // 0x327680: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_327684:
    if (ctx->pc == 0x327684u) {
        ctx->pc = 0x327684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327680u;
        // 0x327684: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327688u;
        goto label_327688;
    }
    ctx->pc = 0x327680u;
    {
        const bool branch_taken_0x327680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327680u;
        // 0x327684: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327680) {
            ctx->pc = 0x327698u;
            goto label_327698;
        }
    }
    ctx->pc = 0x327688u;
label_327688:
    // 0x327688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32768c:
    // 0x32768c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x32768cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327690:
    // 0x327690: 0x60f809  jalr        $v1
label_327694:
    if (ctx->pc == 0x327694u) {
        ctx->pc = 0x327694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327690u;
        // 0x327694: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327698u;
        goto label_327698;
    }
    ctx->pc = 0x327690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327698u);
        ctx->pc = 0x327694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327690u;
        // 0x327694: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327690u, 0x327698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327698u;
label_327698:
    // 0x327698: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32769c:
    // 0x32769c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32769cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3276a0:
    // 0x3276a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3276a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3276a4:
    // 0x3276a4: 0x3e00008  jr          $ra
label_3276a8:
    if (ctx->pc == 0x3276A8u) {
        ctx->pc = 0x3276A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276A4u;
        // 0x3276a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276ACu;
        goto label_3276ac;
    }
    ctx->pc = 0x3276A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3276A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276A4u;
        // 0x3276a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3276A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3276ACu;
label_3276ac:
    // 0x3276ac: 0x0  nop
    ctx->pc = 0x3276acu;
    // NOP
label_3276b0:
    // 0x3276b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3276b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3276b4:
    // 0x3276b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3276b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3276b8:
    // 0x3276b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3276b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3276bc:
    // 0x3276bc: 0x24426af0  addiu       $v0, $v0, 0x6AF0
    ctx->pc = 0x3276bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27376));
label_3276c0:
    // 0x3276c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3276c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3276c4:
    // 0x3276c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3276c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3276c8:
    // 0x3276c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3276c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3276cc:
    // 0x3276cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3276ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3276d0:
    // 0x3276d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3276d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3276d4:
    // 0x3276d4: 0xc0ca372  jal         func_328DC8
label_3276d8:
    if (ctx->pc == 0x3276D8u) {
        ctx->pc = 0x3276D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276D4u;
        // 0x3276d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276DCu;
        goto label_3276dc;
    }
    ctx->pc = 0x3276D4u;
    SET_GPR_U32(ctx, 31, 0x3276DCu);
    ctx->pc = 0x3276D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276D4u;
    // 0x3276d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3276D4u, 0x3276DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3276DCu;
label_3276dc:
    // 0x3276dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3276dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3276e0:
    // 0x3276e0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_3276e4:
    if (ctx->pc == 0x3276E4u) {
        ctx->pc = 0x3276E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276E0u;
        // 0x3276e4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276E8u;
        goto label_3276e8;
    }
    ctx->pc = 0x3276E0u;
    {
        const bool branch_taken_0x3276e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3276E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276E0u;
        // 0x3276e4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3276e0) {
            ctx->pc = 0x3276F8u;
            goto label_3276f8;
        }
    }
    ctx->pc = 0x3276E8u;
label_3276e8:
    // 0x3276e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3276e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3276ec:
    // 0x3276ec: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x3276ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_3276f0:
    // 0x3276f0: 0x60f809  jalr        $v1
label_3276f4:
    if (ctx->pc == 0x3276F4u) {
        ctx->pc = 0x3276F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276F0u;
        // 0x3276f4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276F8u;
        goto label_3276f8;
    }
    ctx->pc = 0x3276F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3276F8u);
        ctx->pc = 0x3276F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276F0u;
        // 0x3276f4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3276F0u, 0x3276F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3276F8u;
label_3276f8:
    // 0x3276f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3276f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3276fc:
    // 0x3276fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3276fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327700:
    // 0x327700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327704:
    // 0x327704: 0x3e00008  jr          $ra
label_327708:
    if (ctx->pc == 0x327708u) {
        ctx->pc = 0x327708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327704u;
        // 0x327708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32770Cu;
        goto label_32770c;
    }
    ctx->pc = 0x327704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327704u;
        // 0x327708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32770Cu;
label_32770c:
    // 0x32770c: 0x0  nop
    ctx->pc = 0x32770cu;
    // NOP
label_327710:
    // 0x327710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327714:
    // 0x327714: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327718:
    // 0x327718: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32771c:
    // 0x32771c: 0x24426a68  addiu       $v0, $v0, 0x6A68
    ctx->pc = 0x32771cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27240));
label_327720:
    // 0x327720: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327724:
    // 0x327724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327728:
    // 0x327728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32772c:
    // 0x32772c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32772cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_327730:
    // 0x327730: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x327730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_327734:
    // 0x327734: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_327738:
    if (ctx->pc == 0x327738u) {
        ctx->pc = 0x327738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327734u;
        // 0x327738: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32773Cu;
        goto label_32773c;
    }
    ctx->pc = 0x327734u;
    {
        const bool branch_taken_0x327734 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x327738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327734u;
        // 0x327738: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327734) {
            ctx->pc = 0x327750u;
            goto label_327750;
        }
    }
    ctx->pc = 0x32773Cu;
label_32773c:
    // 0x32773c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x32773cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_327740:
    // 0x327740: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x327740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_327744:
    // 0x327744: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x327744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_327748:
    // 0x327748: 0x60f809  jalr        $v1
label_32774c:
    if (ctx->pc == 0x32774Cu) {
        ctx->pc = 0x32774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327748u;
        // 0x32774c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327750u;
        goto label_327750;
    }
    ctx->pc = 0x327748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327750u);
        ctx->pc = 0x32774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327748u;
        // 0x32774c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327748u, 0x327750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327750u;
label_327750:
    // 0x327750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327754:
    // 0x327754: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x327754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_327758:
    // 0x327758: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x327758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_32775c:
    // 0x32775c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x32775cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_327760:
    // 0x327760: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x327760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_327764:
    // 0x327764: 0xc0c4480  jal         func_311200
label_327768:
    if (ctx->pc == 0x327768u) {
        ctx->pc = 0x327768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327764u;
        // 0x327768: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32776Cu;
        goto label_32776c;
    }
    ctx->pc = 0x327764u;
    SET_GPR_U32(ctx, 31, 0x32776Cu);
    ctx->pc = 0x327768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327764u;
    // 0x327768: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327764u, 0x32776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32776Cu;
label_32776c:
    // 0x32776c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327770:
    // 0x327770: 0xc0ca372  jal         func_328DC8
label_327774:
    if (ctx->pc == 0x327774u) {
        ctx->pc = 0x327774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327770u;
        // 0x327774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327778u;
        goto label_327778;
    }
    ctx->pc = 0x327770u;
    SET_GPR_U32(ctx, 31, 0x327778u);
    ctx->pc = 0x327774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327770u;
    // 0x327774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327770u, 0x327778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327778u;
label_327778:
    // 0x327778: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_32777c:
    // 0x32777c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_327780:
    if (ctx->pc == 0x327780u) {
        ctx->pc = 0x327780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32777Cu;
        // 0x327780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327784u;
        goto label_327784;
    }
    ctx->pc = 0x32777Cu;
    {
        const bool branch_taken_0x32777c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32777Cu;
        // 0x327780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32777c) {
            ctx->pc = 0x32778Cu;
            goto label_32778c;
        }
    }
    ctx->pc = 0x327784u;
label_327784:
    // 0x327784: 0xc0b615a  jal         func_2D8568
label_327788:
    if (ctx->pc == 0x327788u) {
        ctx->pc = 0x327788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327784u;
        // 0x327788: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32778Cu;
        goto label_32778c;
    }
    ctx->pc = 0x327784u;
    SET_GPR_U32(ctx, 31, 0x32778Cu);
    ctx->pc = 0x327788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327784u;
    // 0x327788: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x327784u, 0x32778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32778Cu;
label_32778c:
    // 0x32778c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32778cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327790:
    // 0x327790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327794:
    // 0x327794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327798:
    // 0x327798: 0x3e00008  jr          $ra
label_32779c:
    if (ctx->pc == 0x32779Cu) {
        ctx->pc = 0x32779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327798u;
        // 0x32779c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3277A0u;
        goto label_fallthrough_0x327798;
    }
    ctx->pc = 0x327798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327798u;
        // 0x32779c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327798:
    ctx->pc = 0x3277A0u;
}
