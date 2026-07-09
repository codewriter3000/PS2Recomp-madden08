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

// Function: FUN_00346650
// Address: 0x346650 - 0x346830
void FUN_00346650_0x346650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00346650_0x346650");
#endif

    switch (ctx->pc) {
        case 0x346650u: goto label_346650;
        case 0x346654u: goto label_346654;
        case 0x346658u: goto label_346658;
        case 0x34665cu: goto label_34665c;
        case 0x346660u: goto label_346660;
        case 0x346664u: goto label_346664;
        case 0x346668u: goto label_346668;
        case 0x34666cu: goto label_34666c;
        case 0x346670u: goto label_346670;
        case 0x346674u: goto label_346674;
        case 0x346678u: goto label_346678;
        case 0x34667cu: goto label_34667c;
        case 0x346680u: goto label_346680;
        case 0x346684u: goto label_346684;
        case 0x346688u: goto label_346688;
        case 0x34668cu: goto label_34668c;
        case 0x346690u: goto label_346690;
        case 0x346694u: goto label_346694;
        case 0x346698u: goto label_346698;
        case 0x34669cu: goto label_34669c;
        case 0x3466a0u: goto label_3466a0;
        case 0x3466a4u: goto label_3466a4;
        case 0x3466a8u: goto label_3466a8;
        case 0x3466acu: goto label_3466ac;
        case 0x3466b0u: goto label_3466b0;
        case 0x3466b4u: goto label_3466b4;
        case 0x3466b8u: goto label_3466b8;
        case 0x3466bcu: goto label_3466bc;
        case 0x3466c0u: goto label_3466c0;
        case 0x3466c4u: goto label_3466c4;
        case 0x3466c8u: goto label_3466c8;
        case 0x3466ccu: goto label_3466cc;
        case 0x3466d0u: goto label_3466d0;
        case 0x3466d4u: goto label_3466d4;
        case 0x3466d8u: goto label_3466d8;
        case 0x3466dcu: goto label_3466dc;
        case 0x3466e0u: goto label_3466e0;
        case 0x3466e4u: goto label_3466e4;
        case 0x3466e8u: goto label_3466e8;
        case 0x3466ecu: goto label_3466ec;
        case 0x3466f0u: goto label_3466f0;
        case 0x3466f4u: goto label_3466f4;
        case 0x3466f8u: goto label_3466f8;
        case 0x3466fcu: goto label_3466fc;
        case 0x346700u: goto label_346700;
        case 0x346704u: goto label_346704;
        case 0x346708u: goto label_346708;
        case 0x34670cu: goto label_34670c;
        case 0x346710u: goto label_346710;
        case 0x346714u: goto label_346714;
        case 0x346718u: goto label_346718;
        case 0x34671cu: goto label_34671c;
        case 0x346720u: goto label_346720;
        case 0x346724u: goto label_346724;
        case 0x346728u: goto label_346728;
        case 0x34672cu: goto label_34672c;
        case 0x346730u: goto label_346730;
        case 0x346734u: goto label_346734;
        case 0x346738u: goto label_346738;
        case 0x34673cu: goto label_34673c;
        case 0x346740u: goto label_346740;
        case 0x346744u: goto label_346744;
        case 0x346748u: goto label_346748;
        case 0x34674cu: goto label_34674c;
        case 0x346750u: goto label_346750;
        case 0x346754u: goto label_346754;
        case 0x346758u: goto label_346758;
        case 0x34675cu: goto label_34675c;
        case 0x346760u: goto label_346760;
        case 0x346764u: goto label_346764;
        case 0x346768u: goto label_346768;
        case 0x34676cu: goto label_34676c;
        case 0x346770u: goto label_346770;
        case 0x346774u: goto label_346774;
        case 0x346778u: goto label_346778;
        case 0x34677cu: goto label_34677c;
        case 0x346780u: goto label_346780;
        case 0x346784u: goto label_346784;
        case 0x346788u: goto label_346788;
        case 0x34678cu: goto label_34678c;
        case 0x346790u: goto label_346790;
        case 0x346794u: goto label_346794;
        case 0x346798u: goto label_346798;
        case 0x34679cu: goto label_34679c;
        case 0x3467a0u: goto label_3467a0;
        case 0x3467a4u: goto label_3467a4;
        case 0x3467a8u: goto label_3467a8;
        case 0x3467acu: goto label_3467ac;
        case 0x3467b0u: goto label_3467b0;
        case 0x3467b4u: goto label_3467b4;
        case 0x3467b8u: goto label_3467b8;
        case 0x3467bcu: goto label_3467bc;
        case 0x3467c0u: goto label_3467c0;
        case 0x3467c4u: goto label_3467c4;
        case 0x3467c8u: goto label_3467c8;
        case 0x3467ccu: goto label_3467cc;
        case 0x3467d0u: goto label_3467d0;
        case 0x3467d4u: goto label_3467d4;
        case 0x3467d8u: goto label_3467d8;
        case 0x3467dcu: goto label_3467dc;
        case 0x3467e0u: goto label_3467e0;
        case 0x3467e4u: goto label_3467e4;
        case 0x3467e8u: goto label_3467e8;
        case 0x3467ecu: goto label_3467ec;
        case 0x3467f0u: goto label_3467f0;
        case 0x3467f4u: goto label_3467f4;
        case 0x3467f8u: goto label_3467f8;
        case 0x3467fcu: goto label_3467fc;
        case 0x346800u: goto label_346800;
        case 0x346804u: goto label_346804;
        case 0x346808u: goto label_346808;
        case 0x34680cu: goto label_34680c;
        case 0x346810u: goto label_346810;
        case 0x346814u: goto label_346814;
        case 0x346818u: goto label_346818;
        case 0x34681cu: goto label_34681c;
        case 0x346820u: goto label_346820;
        case 0x346824u: goto label_346824;
        case 0x346828u: goto label_346828;
        case 0x34682cu: goto label_34682c;
        default: break;
    }

    ctx->pc = 0x346650u;

label_346650:
    // 0x346650: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x346650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_346654:
    // 0x346654: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x346654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_346658:
    // 0x346658: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x346658u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_34665c:
    // 0x34665c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x34665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_346660:
    // 0x346660: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x346660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_346664:
    // 0x346664: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x346664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_346668:
    // 0x346668: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x346668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_34666c:
    // 0x34666c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34666cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_346670:
    // 0x346670: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x346670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_346674:
    // 0x346674: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x346674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_346678:
    // 0x346678: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x346678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_34667c:
    // 0x34667c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x34667cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_346680:
    // 0x346680: 0x8ec23720  lw          $v0, 0x3720($s6)
    ctx->pc = 0x346680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14112)));
label_346684:
    // 0x346684: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x346684u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_346688:
    // 0x346688: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x346688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_34668c:
    // 0x34668c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x34668cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_346690:
    // 0x346690: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x346690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_346694:
    // 0x346694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x346694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_346698:
    // 0x346698: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x346698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_34669c:
    // 0x34669c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x34669cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_3466a0:
    // 0x3466a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3466a4:
    if (ctx->pc == 0x3466A4u) {
        ctx->pc = 0x3466A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3466A0u;
        // 0x3466a4: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3466A8u;
        goto label_3466a8;
    }
    ctx->pc = 0x3466A0u;
    {
        const bool branch_taken_0x3466a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3466A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3466A0u;
        // 0x3466a4: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3466a0) {
            ctx->pc = 0x3466B0u;
            goto label_3466b0;
        }
    }
    ctx->pc = 0x3466A8u;
label_3466a8:
    // 0x3466a8: 0xc0d1a0c  jal         func_346830
label_3466ac:
    if (ctx->pc == 0x3466ACu) {
        ctx->pc = 0x3466B0u;
        goto label_3466b0;
    }
    ctx->pc = 0x3466A8u;
    SET_GPR_U32(ctx, 31, 0x3466B0u);
    ctx->pc = 0x346830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346830u, 0x3466A8u, 0x3466B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3466B0u;
label_3466b0:
    // 0x3466b0: 0x119040  sll         $s2, $s1, 1
    ctx->pc = 0x3466b0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_3466b4:
    // 0x3466b4: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3466b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_3466b8:
    // 0x3466b8: 0x292001a  div         $zero, $s4, $s2
    ctx->pc = 0x3466b8u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 20);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3466bc:
    // 0x3466bc: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3466bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3466c0:
    // 0x3466c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3466c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3466c4:
    // 0x3466c4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x3466c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_3466c8:
    // 0x3466c8: 0x3c170098  lui         $s7, 0x98
    ctx->pc = 0x3466c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)152 << 16));
label_3466cc:
    // 0x3466cc: 0xac80b41c  sw          $zero, -0x4BE4($a0)
    ctx->pc = 0x3466ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947868), GPR_U32(ctx, 0));
label_3466d0:
    // 0x3466d0: 0xaec23720  sw          $v0, 0x3720($s6)
    ctx->pc = 0x3466d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 14112), GPR_U32(ctx, 2));
label_3466d4:
    // 0x3466d4: 0x3c070098  lui         $a3, 0x98
    ctx->pc = 0x3466d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)152 << 16));
label_3466d8:
    // 0x3466d8: 0xac60b418  sw          $zero, -0x4BE8($v1)
    ctx->pc = 0x3466d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947864), GPR_U32(ctx, 0));
label_3466dc:
    // 0x3466dc: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x3466dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
label_3466e0:
    // 0x3466e0: 0xae11b2f8  sw          $s1, -0x4D08($s0)
    ctx->pc = 0x3466e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294947576), GPR_U32(ctx, 17));
label_3466e4:
    // 0x3466e4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3466e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3466e8:
    // 0x3466e8: 0xaef3b304  sw          $s3, -0x4CFC($s7)
    ctx->pc = 0x3466e8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294947588), GPR_U32(ctx, 19));
label_3466ec:
    // 0x3466ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3466ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3466f0:
    // 0x3466f0: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_3466f4:
    if (ctx->pc == 0x3466F4u) {
        ctx->pc = 0x3466F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3466F0u;
        // 0x3466f4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3466F8u;
        goto label_3466f8;
    }
    ctx->pc = 0x3466F0u;
    {
        const bool branch_taken_0x3466f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3466f0) {
            ctx->pc = 0x3466F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3466F0u;
            // 0x3466f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3466F8u;
            goto label_3466f8;
        }
    }
    ctx->pc = 0x3466F8u;
label_3466f8:
    // 0x3466f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3466f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3466fc:
    // 0x3466fc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x3466fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_346700:
    // 0x346700: 0xacb53718  sw          $s5, 0x3718($a1)
    ctx->pc = 0x346700u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 14104), GPR_U32(ctx, 21));
label_346704:
    // 0x346704: 0xac62371c  sw          $v0, 0x371C($v1)
    ctx->pc = 0x346704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 14108), GPR_U32(ctx, 2));
label_346708:
    // 0x346708: 0xacc0b2fc  sw          $zero, -0x4D04($a2)
    ctx->pc = 0x346708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294947580), GPR_U32(ctx, 0));
label_34670c:
    // 0x34670c: 0x4012  mflo        $t0
    ctx->pc = 0x34670cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
label_346710:
    // 0x346710: 0xc0d158c  jal         func_345630
label_346714:
    if (ctx->pc == 0x346714u) {
        ctx->pc = 0x346714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346710u;
        // 0x346714: 0xace8b30c  sw          $t0, -0x4CF4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4294947596), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346718u;
        goto label_346718;
    }
    ctx->pc = 0x346710u;
    SET_GPR_U32(ctx, 31, 0x346718u);
    ctx->pc = 0x346714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346710u;
    // 0x346714: 0xace8b30c  sw          $t0, -0x4CF4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294947596), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345630u, 0x346710u, 0x346718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346718u;
label_346718:
    // 0x346718: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_34671c:
    // 0x34671c: 0xc0d158c  jal         func_345630
label_346720:
    if (ctx->pc == 0x346720u) {
        ctx->pc = 0x346720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34671Cu;
        // 0x346720: 0xac62b310  sw          $v0, -0x4CF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947600), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346724u;
        goto label_346724;
    }
    ctx->pc = 0x34671Cu;
    SET_GPR_U32(ctx, 31, 0x346724u);
    ctx->pc = 0x346720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34671Cu;
    // 0x346720: 0xac62b310  sw          $v0, -0x4CF0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345630u, 0x34671Cu, 0x346724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346724u;
label_346724:
    // 0x346724: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_346728:
    // 0x346728: 0x8e04b2f8  lw          $a0, -0x4D08($s0)
    ctx->pc = 0x346728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947576)));
label_34672c:
    // 0x34672c: 0x18800029  blez        $a0, . + 4 + (0x29 << 2)
label_346730:
    if (ctx->pc == 0x346730u) {
        ctx->pc = 0x346730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34672Cu;
        // 0x346730: 0xac62b314  sw          $v0, -0x4CEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947604), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346734u;
        goto label_346734;
    }
    ctx->pc = 0x34672Cu;
    {
        const bool branch_taken_0x34672c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x346730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34672Cu;
        // 0x346730: 0xac62b314  sw          $v0, -0x4CEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947604), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34672c) {
            ctx->pc = 0x3467D4u;
            goto label_3467d4;
        }
    }
    ctx->pc = 0x346734u;
label_346734:
    // 0x346734: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346738:
    // 0x346738: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x346738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34673c:
    // 0x34673c: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x34673cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_346740:
    // 0x346740: 0x2452b308  addiu       $s2, $v0, -0x4CF8
    ctx->pc = 0x346740u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
label_346744:
    // 0x346744: 0x3c160034  lui         $s6, 0x34
    ctx->pc = 0x346744u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)52 << 16));
label_346748:
    // 0x346748: 0x293001a  div         $zero, $s4, $s3
    ctx->pc = 0x346748u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 20);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_34674c:
    // 0x34674c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
label_346750:
    if (ctx->pc == 0x346750u) {
        ctx->pc = 0x346750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34674Cu;
        // 0x346750: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x346754u;
        goto label_346754;
    }
    ctx->pc = 0x34674Cu;
    {
        const bool branch_taken_0x34674c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x34674c) {
            ctx->pc = 0x346750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34674Cu;
            // 0x346750: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x346754u;
            goto label_346754;
        }
    }
    ctx->pc = 0x346754u;
label_346754:
    // 0x346754: 0x8ea8b304  lw          $t0, -0x4CFC($s5)
    ctx->pc = 0x346754u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294947588)));
label_346758:
    // 0x346758: 0x240500e8  addiu       $a1, $zero, 0xE8
    ctx->pc = 0x346758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
label_34675c:
    // 0x34675c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x34675cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_346760:
    // 0x346760: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x346760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_346764:
    // 0x346764: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x346764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_346768:
    // 0x346768: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x346768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34676c:
    // 0x34676c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34676cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_346770:
    // 0x346770: 0x8012  mflo        $s0
    ctx->pc = 0x346770u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_346774:
    // 0x346774: 0x40f809  jalr        $v0
label_346778:
    if (ctx->pc == 0x346778u) {
        ctx->pc = 0x346778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346774u;
        // 0x346778: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34677Cu;
        goto label_34677c;
    }
    ctx->pc = 0x346774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34677Cu);
        ctx->pc = 0x346778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346774u;
        // 0x346778: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346774u, 0x34677Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34677Cu;
label_34677c:
    // 0x34677c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34677cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_346780:
    // 0x346780: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x346780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_346784:
    // 0x346784: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x346784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_346788:
    // 0x346788: 0xc0d18c4  jal         func_346310
label_34678c:
    if (ctx->pc == 0x34678Cu) {
        ctx->pc = 0x34678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346788u;
        // 0x34678c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346790u;
        goto label_346790;
    }
    ctx->pc = 0x346788u;
    SET_GPR_U32(ctx, 31, 0x346790u);
    ctx->pc = 0x34678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346788u;
    // 0x34678c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346310u, 0x346788u, 0x346790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346790u;
label_346790:
    // 0x346790: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x346790u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_346794:
    // 0x346794: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x346794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_346798:
    // 0x346798: 0x8ea7b304  lw          $a3, -0x4CFC($s5)
    ctx->pc = 0x346798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294947588)));
label_34679c:
    // 0x34679c: 0x26c55938  addiu       $a1, $s6, 0x5938
    ctx->pc = 0x34679cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 22840));
label_3467a0:
    // 0x3467a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3467a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3467a4:
    // 0x3467a4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3467a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3467a8:
    // 0x3467a8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3467a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3467ac:
    // 0x3467ac: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3467acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3467b0:
    // 0x3467b0: 0x40f809  jalr        $v0
label_3467b4:
    if (ctx->pc == 0x3467B4u) {
        ctx->pc = 0x3467B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467B0u;
        // 0x3467b4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3467B8u;
        goto label_3467b8;
    }
    ctx->pc = 0x3467B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3467B8u);
        ctx->pc = 0x3467B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467B0u;
        // 0x3467b4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3467B0u, 0x3467B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3467B8u;
label_3467b8:
    // 0x3467b8: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x3467b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
label_3467bc:
    // 0x3467bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3467bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3467c0:
    // 0x3467c0: 0x8ca3b2f8  lw          $v1, -0x4D08($a1)
    ctx->pc = 0x3467c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294947576)));
label_3467c4:
    // 0x3467c4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x3467c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_3467c8:
    // 0x3467c8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x3467c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3467cc:
    // 0x3467cc: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
label_3467d0:
    if (ctx->pc == 0x3467D0u) {
        ctx->pc = 0x3467D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467CCu;
        // 0x3467d0: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3467D4u;
        goto label_3467d4;
    }
    ctx->pc = 0x3467CCu;
    {
        const bool branch_taken_0x3467cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3467D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467CCu;
        // 0x3467d0: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3467cc) {
            ctx->pc = 0x346748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_346748;
        }
    }
    ctx->pc = 0x3467D4u;
label_3467d4:
    // 0x3467d4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3467d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3467d8:
    // 0x3467d8: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x3467d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
label_3467dc:
    // 0x3467dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3467dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3467e0:
    // 0x3467e0: 0x248464e0  addiu       $a0, $a0, 0x64E0
    ctx->pc = 0x3467e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
label_3467e4:
    // 0x3467e4: 0xc211d1a  jal         func_847468
label_3467e8:
    if (ctx->pc == 0x3467E8u) {
        ctx->pc = 0x3467E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467E4u;
        // 0x3467e8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3467ECu;
        goto label_3467ec;
    }
    ctx->pc = 0x3467E4u;
    SET_GPR_U32(ctx, 31, 0x3467ECu);
    ctx->pc = 0x3467E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3467E4u;
    // 0x3467e8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847468u, 0x3467E4u, 0x3467ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3467ECu;
label_3467ec:
    // 0x3467ec: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x3467ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3467f0:
    // 0x3467f0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3467f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_3467f4:
    // 0x3467f4: 0xc1eb8d2  jal         func_7AE348
label_3467f8:
    if (ctx->pc == 0x3467F8u) {
        ctx->pc = 0x3467F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467F4u;
        // 0x3467f8: 0x2484b2b8  addiu       $a0, $a0, -0x4D48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3467FCu;
        goto label_3467fc;
    }
    ctx->pc = 0x3467F4u;
    SET_GPR_U32(ctx, 31, 0x3467FCu);
    ctx->pc = 0x3467F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3467F4u;
    // 0x3467f8: 0x2484b2b8  addiu       $a0, $a0, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3467F4u, 0x3467FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3467FCu;
label_3467fc:
    // 0x3467fc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3467fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_346800:
    // 0x346800: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x346800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_346804:
    // 0x346804: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x346804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_346808:
    // 0x346808: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x346808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34680c:
    // 0x34680c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x34680cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_346810:
    // 0x346810: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x346810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_346814:
    // 0x346814: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x346814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_346818:
    // 0x346818: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x346818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34681c:
    // 0x34681c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x34681cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_346820:
    // 0x346820: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x346820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_346824:
    // 0x346824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_346828:
    // 0x346828: 0x3e00008  jr          $ra
label_34682c:
    if (ctx->pc == 0x34682Cu) {
        ctx->pc = 0x34682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346828u;
        // 0x34682c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346830u;
        goto label_fallthrough_0x346828;
    }
    ctx->pc = 0x346828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346828u;
        // 0x34682c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x346828:
    ctx->pc = 0x346830u;
}
