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

// Function: sub_00310460
// Address: 0x310460 - 0x310858
void sub_00310460_0x310460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310460_0x310460");
#endif

    switch (ctx->pc) {
        case 0x310460u: goto label_310460;
        case 0x310464u: goto label_310464;
        case 0x310468u: goto label_310468;
        case 0x31046cu: goto label_31046c;
        case 0x310470u: goto label_310470;
        case 0x310474u: goto label_310474;
        case 0x310478u: goto label_310478;
        case 0x31047cu: goto label_31047c;
        case 0x310480u: goto label_310480;
        case 0x310484u: goto label_310484;
        case 0x310488u: goto label_310488;
        case 0x31048cu: goto label_31048c;
        case 0x310490u: goto label_310490;
        case 0x310494u: goto label_310494;
        case 0x310498u: goto label_310498;
        case 0x31049cu: goto label_31049c;
        case 0x3104a0u: goto label_3104a0;
        case 0x3104a4u: goto label_3104a4;
        case 0x3104a8u: goto label_3104a8;
        case 0x3104acu: goto label_3104ac;
        case 0x3104b0u: goto label_3104b0;
        case 0x3104b4u: goto label_3104b4;
        case 0x3104b8u: goto label_3104b8;
        case 0x3104bcu: goto label_3104bc;
        case 0x3104c0u: goto label_3104c0;
        case 0x3104c4u: goto label_3104c4;
        case 0x3104c8u: goto label_3104c8;
        case 0x3104ccu: goto label_3104cc;
        case 0x3104d0u: goto label_3104d0;
        case 0x3104d4u: goto label_3104d4;
        case 0x3104d8u: goto label_3104d8;
        case 0x3104dcu: goto label_3104dc;
        case 0x3104e0u: goto label_3104e0;
        case 0x3104e4u: goto label_3104e4;
        case 0x3104e8u: goto label_3104e8;
        case 0x3104ecu: goto label_3104ec;
        case 0x3104f0u: goto label_3104f0;
        case 0x3104f4u: goto label_3104f4;
        case 0x3104f8u: goto label_3104f8;
        case 0x3104fcu: goto label_3104fc;
        case 0x310500u: goto label_310500;
        case 0x310504u: goto label_310504;
        case 0x310508u: goto label_310508;
        case 0x31050cu: goto label_31050c;
        case 0x310510u: goto label_310510;
        case 0x310514u: goto label_310514;
        case 0x310518u: goto label_310518;
        case 0x31051cu: goto label_31051c;
        case 0x310520u: goto label_310520;
        case 0x310524u: goto label_310524;
        case 0x310528u: goto label_310528;
        case 0x31052cu: goto label_31052c;
        case 0x310530u: goto label_310530;
        case 0x310534u: goto label_310534;
        case 0x310538u: goto label_310538;
        case 0x31053cu: goto label_31053c;
        case 0x310540u: goto label_310540;
        case 0x310544u: goto label_310544;
        case 0x310548u: goto label_310548;
        case 0x31054cu: goto label_31054c;
        case 0x310550u: goto label_310550;
        case 0x310554u: goto label_310554;
        case 0x310558u: goto label_310558;
        case 0x31055cu: goto label_31055c;
        case 0x310560u: goto label_310560;
        case 0x310564u: goto label_310564;
        case 0x310568u: goto label_310568;
        case 0x31056cu: goto label_31056c;
        case 0x310570u: goto label_310570;
        case 0x310574u: goto label_310574;
        case 0x310578u: goto label_310578;
        case 0x31057cu: goto label_31057c;
        case 0x310580u: goto label_310580;
        case 0x310584u: goto label_310584;
        case 0x310588u: goto label_310588;
        case 0x31058cu: goto label_31058c;
        case 0x310590u: goto label_310590;
        case 0x310594u: goto label_310594;
        case 0x310598u: goto label_310598;
        case 0x31059cu: goto label_31059c;
        case 0x3105a0u: goto label_3105a0;
        case 0x3105a4u: goto label_3105a4;
        case 0x3105a8u: goto label_3105a8;
        case 0x3105acu: goto label_3105ac;
        case 0x3105b0u: goto label_3105b0;
        case 0x3105b4u: goto label_3105b4;
        case 0x3105b8u: goto label_3105b8;
        case 0x3105bcu: goto label_3105bc;
        case 0x3105c0u: goto label_3105c0;
        case 0x3105c4u: goto label_3105c4;
        case 0x3105c8u: goto label_3105c8;
        case 0x3105ccu: goto label_3105cc;
        case 0x3105d0u: goto label_3105d0;
        case 0x3105d4u: goto label_3105d4;
        case 0x3105d8u: goto label_3105d8;
        case 0x3105dcu: goto label_3105dc;
        case 0x3105e0u: goto label_3105e0;
        case 0x3105e4u: goto label_3105e4;
        case 0x3105e8u: goto label_3105e8;
        case 0x3105ecu: goto label_3105ec;
        case 0x3105f0u: goto label_3105f0;
        case 0x3105f4u: goto label_3105f4;
        case 0x3105f8u: goto label_3105f8;
        case 0x3105fcu: goto label_3105fc;
        case 0x310600u: goto label_310600;
        case 0x310604u: goto label_310604;
        case 0x310608u: goto label_310608;
        case 0x31060cu: goto label_31060c;
        case 0x310610u: goto label_310610;
        case 0x310614u: goto label_310614;
        case 0x310618u: goto label_310618;
        case 0x31061cu: goto label_31061c;
        case 0x310620u: goto label_310620;
        case 0x310624u: goto label_310624;
        case 0x310628u: goto label_310628;
        case 0x31062cu: goto label_31062c;
        case 0x310630u: goto label_310630;
        case 0x310634u: goto label_310634;
        case 0x310638u: goto label_310638;
        case 0x31063cu: goto label_31063c;
        case 0x310640u: goto label_310640;
        case 0x310644u: goto label_310644;
        case 0x310648u: goto label_310648;
        case 0x31064cu: goto label_31064c;
        case 0x310650u: goto label_310650;
        case 0x310654u: goto label_310654;
        case 0x310658u: goto label_310658;
        case 0x31065cu: goto label_31065c;
        case 0x310660u: goto label_310660;
        case 0x310664u: goto label_310664;
        case 0x310668u: goto label_310668;
        case 0x31066cu: goto label_31066c;
        case 0x310670u: goto label_310670;
        case 0x310674u: goto label_310674;
        case 0x310678u: goto label_310678;
        case 0x31067cu: goto label_31067c;
        case 0x310680u: goto label_310680;
        case 0x310684u: goto label_310684;
        case 0x310688u: goto label_310688;
        case 0x31068cu: goto label_31068c;
        case 0x310690u: goto label_310690;
        case 0x310694u: goto label_310694;
        case 0x310698u: goto label_310698;
        case 0x31069cu: goto label_31069c;
        case 0x3106a0u: goto label_3106a0;
        case 0x3106a4u: goto label_3106a4;
        case 0x3106a8u: goto label_3106a8;
        case 0x3106acu: goto label_3106ac;
        case 0x3106b0u: goto label_3106b0;
        case 0x3106b4u: goto label_3106b4;
        case 0x3106b8u: goto label_3106b8;
        case 0x3106bcu: goto label_3106bc;
        case 0x3106c0u: goto label_3106c0;
        case 0x3106c4u: goto label_3106c4;
        case 0x3106c8u: goto label_3106c8;
        case 0x3106ccu: goto label_3106cc;
        case 0x3106d0u: goto label_3106d0;
        case 0x3106d4u: goto label_3106d4;
        case 0x3106d8u: goto label_3106d8;
        case 0x3106dcu: goto label_3106dc;
        case 0x3106e0u: goto label_3106e0;
        case 0x3106e4u: goto label_3106e4;
        case 0x3106e8u: goto label_3106e8;
        case 0x3106ecu: goto label_3106ec;
        case 0x3106f0u: goto label_3106f0;
        case 0x3106f4u: goto label_3106f4;
        case 0x3106f8u: goto label_3106f8;
        case 0x3106fcu: goto label_3106fc;
        case 0x310700u: goto label_310700;
        case 0x310704u: goto label_310704;
        case 0x310708u: goto label_310708;
        case 0x31070cu: goto label_31070c;
        case 0x310710u: goto label_310710;
        case 0x310714u: goto label_310714;
        case 0x310718u: goto label_310718;
        case 0x31071cu: goto label_31071c;
        case 0x310720u: goto label_310720;
        case 0x310724u: goto label_310724;
        case 0x310728u: goto label_310728;
        case 0x31072cu: goto label_31072c;
        case 0x310730u: goto label_310730;
        case 0x310734u: goto label_310734;
        case 0x310738u: goto label_310738;
        case 0x31073cu: goto label_31073c;
        case 0x310740u: goto label_310740;
        case 0x310744u: goto label_310744;
        case 0x310748u: goto label_310748;
        case 0x31074cu: goto label_31074c;
        case 0x310750u: goto label_310750;
        case 0x310754u: goto label_310754;
        case 0x310758u: goto label_310758;
        case 0x31075cu: goto label_31075c;
        case 0x310760u: goto label_310760;
        case 0x310764u: goto label_310764;
        case 0x310768u: goto label_310768;
        case 0x31076cu: goto label_31076c;
        case 0x310770u: goto label_310770;
        case 0x310774u: goto label_310774;
        case 0x310778u: goto label_310778;
        case 0x31077cu: goto label_31077c;
        case 0x310780u: goto label_310780;
        case 0x310784u: goto label_310784;
        case 0x310788u: goto label_310788;
        case 0x31078cu: goto label_31078c;
        case 0x310790u: goto label_310790;
        case 0x310794u: goto label_310794;
        case 0x310798u: goto label_310798;
        case 0x31079cu: goto label_31079c;
        case 0x3107a0u: goto label_3107a0;
        case 0x3107a4u: goto label_3107a4;
        case 0x3107a8u: goto label_3107a8;
        case 0x3107acu: goto label_3107ac;
        case 0x3107b0u: goto label_3107b0;
        case 0x3107b4u: goto label_3107b4;
        case 0x3107b8u: goto label_3107b8;
        case 0x3107bcu: goto label_3107bc;
        case 0x3107c0u: goto label_3107c0;
        case 0x3107c4u: goto label_3107c4;
        case 0x3107c8u: goto label_3107c8;
        case 0x3107ccu: goto label_3107cc;
        case 0x3107d0u: goto label_3107d0;
        case 0x3107d4u: goto label_3107d4;
        case 0x3107d8u: goto label_3107d8;
        case 0x3107dcu: goto label_3107dc;
        case 0x3107e0u: goto label_3107e0;
        case 0x3107e4u: goto label_3107e4;
        case 0x3107e8u: goto label_3107e8;
        case 0x3107ecu: goto label_3107ec;
        case 0x3107f0u: goto label_3107f0;
        case 0x3107f4u: goto label_3107f4;
        case 0x3107f8u: goto label_3107f8;
        case 0x3107fcu: goto label_3107fc;
        case 0x310800u: goto label_310800;
        case 0x310804u: goto label_310804;
        case 0x310808u: goto label_310808;
        case 0x31080cu: goto label_31080c;
        case 0x310810u: goto label_310810;
        case 0x310814u: goto label_310814;
        case 0x310818u: goto label_310818;
        case 0x31081cu: goto label_31081c;
        case 0x310820u: goto label_310820;
        case 0x310824u: goto label_310824;
        case 0x310828u: goto label_310828;
        case 0x31082cu: goto label_31082c;
        case 0x310830u: goto label_310830;
        case 0x310834u: goto label_310834;
        case 0x310838u: goto label_310838;
        case 0x31083cu: goto label_31083c;
        case 0x310840u: goto label_310840;
        case 0x310844u: goto label_310844;
        case 0x310848u: goto label_310848;
        case 0x31084cu: goto label_31084c;
        case 0x310850u: goto label_310850;
        case 0x310854u: goto label_310854;
        default: break;
    }

    ctx->pc = 0x310460u;

label_310460:
    // 0x310460: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x310460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_310464:
    // 0x310464: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_310468:
    // 0x310468: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x310468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_31046c:
    // 0x31046c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x31046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_310470:
    // 0x310470: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x310470u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_310474:
    // 0x310474: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x310474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_310478:
    // 0x310478: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x310478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31047c:
    // 0x31047c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31047cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_310480:
    // 0x310480: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x310480u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_310484:
    // 0x310484: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x310484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_310488:
    // 0x310488: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x310488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_31048c:
    // 0x31048c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x31048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_310490:
    // 0x310490: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x310490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_310494:
    // 0x310494: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x310494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_310498:
    // 0x310498: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x310498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_31049c:
    // 0x31049c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x31049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_3104a0:
    // 0x3104a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3104a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3104a4:
    // 0x3104a4: 0x40f809  jalr        $v0
label_3104a8:
    if (ctx->pc == 0x3104A8u) {
        ctx->pc = 0x3104A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104A4u;
        // 0x3104a8: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3104ACu;
        goto label_3104ac;
    }
    ctx->pc = 0x3104A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3104ACu);
        ctx->pc = 0x3104A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104A4u;
        // 0x3104a8: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3104A4u, 0x3104ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3104ACu;
label_3104ac:
    // 0x3104ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3104acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3104b0:
    // 0x3104b0: 0xc0c447a  jal         func_3111E8
label_3104b4:
    if (ctx->pc == 0x3104B4u) {
        ctx->pc = 0x3104B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104B0u;
        // 0x3104b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3104B8u;
        goto label_3104b8;
    }
    ctx->pc = 0x3104B0u;
    SET_GPR_U32(ctx, 31, 0x3104B8u);
    ctx->pc = 0x3104B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3104B0u;
    // 0x3104b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3104B0u, 0x3104B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3104B8u;
label_3104b8:
    // 0x3104b8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3104b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3104bc:
    // 0x3104bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3104c0:
    if (ctx->pc == 0x3104C0u) {
        ctx->pc = 0x3104C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104BCu;
        // 0x3104c0: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3104C4u;
        goto label_3104c4;
    }
    ctx->pc = 0x3104BCu;
    {
        const bool branch_taken_0x3104bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3104C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104BCu;
        // 0x3104c0: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3104bc) {
            ctx->pc = 0x3104CCu;
            goto label_3104cc;
        }
    }
    ctx->pc = 0x3104C4u;
label_3104c4:
    // 0x3104c4: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x3104c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_3104c8:
    // 0x3104c8: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x3104c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_3104cc:
    // 0x3104cc: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x3104ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3104d0:
    // 0x3104d0: 0x184000d4  blez        $v0, . + 4 + (0xD4 << 2)
label_3104d4:
    if (ctx->pc == 0x3104D4u) {
        ctx->pc = 0x3104D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104D0u;
        // 0x3104d4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3104D8u;
        goto label_3104d8;
    }
    ctx->pc = 0x3104D0u;
    {
        const bool branch_taken_0x3104d0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3104D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104D0u;
        // 0x3104d4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3104d0) {
            ctx->pc = 0x310824u;
            goto label_310824;
        }
    }
    ctx->pc = 0x3104D8u;
label_3104d8:
    // 0x3104d8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3104d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3104dc:
    // 0x3104dc: 0x0  nop
    ctx->pc = 0x3104dcu;
    // NOP
label_3104e0:
    // 0x3104e0: 0x1710c0  sll         $v0, $s7, 3
    ctx->pc = 0x3104e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
label_3104e4:
    // 0x3104e4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3104e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3104e8:
    // 0x3104e8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x3104e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3104ec:
    // 0x3104ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3104ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3104f0:
    // 0x3104f0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3104f4:
    if (ctx->pc == 0x3104F4u) {
        ctx->pc = 0x3104F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104F0u;
        // 0x3104f4: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3104F8u;
        goto label_3104f8;
    }
    ctx->pc = 0x3104F0u;
    {
        const bool branch_taken_0x3104f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3104F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104F0u;
        // 0x3104f4: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3104f0) {
            ctx->pc = 0x3104FCu;
            goto label_3104fc;
        }
    }
    ctx->pc = 0x3104F8u;
label_3104f8:
    // 0x3104f8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x3104f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_3104fc:
    // 0x3104fc: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x3104fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_310500:
    // 0x310500: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x310500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_310504:
    // 0x310504: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x310504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_310508:
    // 0x310508: 0x2c41021  addu        $v0, $s6, $a0
    ctx->pc = 0x310508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_31050c:
    // 0x31050c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x31050cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_310510:
    // 0x310510: 0x186000bf  blez        $v1, . + 4 + (0xBF << 2)
label_310514:
    if (ctx->pc == 0x310514u) {
        ctx->pc = 0x310514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310510u;
        // 0x310514: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310518u;
        goto label_310518;
    }
    ctx->pc = 0x310510u;
    {
        const bool branch_taken_0x310510 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x310514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310510u;
        // 0x310514: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310510) {
            ctx->pc = 0x310810u;
            goto label_310810;
        }
    }
    ctx->pc = 0x310518u;
label_310518:
    // 0x310518: 0x2c41821  addu        $v1, $s6, $a0
    ctx->pc = 0x310518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_31051c:
    // 0x31051c: 0x114080  sll         $t0, $s1, 2
    ctx->pc = 0x31051cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_310520:
    // 0x310520: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x310520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310524:
    // 0x310524: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x310524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_310528:
    // 0x310528: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31052c:
    // 0x31052c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_310530:
    if (ctx->pc == 0x310530u) {
        ctx->pc = 0x310530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31052Cu;
        // 0x310530: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310534u;
        goto label_310534;
    }
    ctx->pc = 0x31052Cu;
    {
        const bool branch_taken_0x31052c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31052Cu;
        // 0x310530: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31052c) {
            ctx->pc = 0x310538u;
            goto label_310538;
        }
    }
    ctx->pc = 0x310534u;
label_310534:
    // 0x310534: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x310534u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_310538:
    // 0x310538: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x310538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_31053c:
    // 0x31053c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x31053cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_310540:
    // 0x310540: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x310540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_310544:
    // 0x310544: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_310548:
    // 0x310548: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x310548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_31054c:
    // 0x31054c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x31054cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310550:
    // 0x310550: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x310550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310554:
    // 0x310554: 0x10a40062  beq         $a1, $a0, . + 4 + (0x62 << 2)
label_310558:
    if (ctx->pc == 0x310558u) {
        ctx->pc = 0x310558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310554u;
        // 0x310558: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31055Cu;
        goto label_31055c;
    }
    ctx->pc = 0x310554u;
    {
        const bool branch_taken_0x310554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x310558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310554u;
        // 0x310558: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x310554) {
            ctx->pc = 0x3106E0u;
            goto label_3106e0;
        }
    }
    ctx->pc = 0x31055Cu;
label_31055c:
    // 0x31055c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_310560:
    if (ctx->pc == 0x310560u) {
        ctx->pc = 0x310560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31055Cu;
        // 0x310560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310564u;
        goto label_310564;
    }
    ctx->pc = 0x31055Cu;
    {
        const bool branch_taken_0x31055c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31055Cu;
        // 0x310560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31055c) {
            ctx->pc = 0x310574u;
            goto label_310574;
        }
    }
    ctx->pc = 0x310564u;
label_310564:
    // 0x310564: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
label_310568:
    if (ctx->pc == 0x310568u) {
        ctx->pc = 0x310568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310564u;
        // 0x310568: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31056Cu;
        goto label_31056c;
    }
    ctx->pc = 0x310564u;
    {
        const bool branch_taken_0x310564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x310568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310564u;
        // 0x310568: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310564) {
            ctx->pc = 0x310590u;
            goto label_310590;
        }
    }
    ctx->pc = 0x31056Cu;
label_31056c:
    // 0x31056c: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_310570:
    if (ctx->pc == 0x310570u) {
        ctx->pc = 0x310570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31056Cu;
        // 0x310570: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310574u;
        goto label_310574;
    }
    ctx->pc = 0x31056Cu;
    {
        const bool branch_taken_0x31056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31056Cu;
        // 0x310570: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31056c) {
            ctx->pc = 0x3107F8u;
            goto label_3107f8;
        }
    }
    ctx->pc = 0x310574u;
label_310574:
    // 0x310574: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x310574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_310578:
    // 0x310578: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
label_31057c:
    if (ctx->pc == 0x31057Cu) {
        ctx->pc = 0x31057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310578u;
        // 0x31057c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310580u;
        goto label_310580;
    }
    ctx->pc = 0x310578u;
    {
        const bool branch_taken_0x310578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x31057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310578u;
        // 0x31057c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310578) {
            ctx->pc = 0x310618u;
            goto label_310618;
        }
    }
    ctx->pc = 0x310580u;
label_310580:
    // 0x310580: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_310584:
    if (ctx->pc == 0x310584u) {
        ctx->pc = 0x310584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310580u;
        // 0x310584: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310588u;
        goto label_310588;
    }
    ctx->pc = 0x310580u;
    {
        const bool branch_taken_0x310580 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x310584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310580u;
        // 0x310584: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310580) {
            ctx->pc = 0x3105D4u;
            goto label_3105d4;
        }
    }
    ctx->pc = 0x310588u;
label_310588:
    // 0x310588: 0x1000009b  b           . + 4 + (0x9B << 2)
label_31058c:
    if (ctx->pc == 0x31058Cu) {
        ctx->pc = 0x31058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310588u;
        // 0x31058c: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310590u;
        goto label_310590;
    }
    ctx->pc = 0x310588u;
    {
        const bool branch_taken_0x310588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310588u;
        // 0x31058c: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310588) {
            ctx->pc = 0x3107F8u;
            goto label_3107f8;
        }
    }
    ctx->pc = 0x310590u;
label_310590:
    // 0x310590: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x310590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310594:
    // 0x310594: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_310598:
    if (ctx->pc == 0x310598u) {
        ctx->pc = 0x310598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310594u;
        // 0x310598: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31059Cu;
        goto label_31059c;
    }
    ctx->pc = 0x310594u;
    {
        const bool branch_taken_0x310594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310594u;
        // 0x310598: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310594) {
            ctx->pc = 0x3105A0u;
            goto label_3105a0;
        }
    }
    ctx->pc = 0x31059Cu;
label_31059c:
    // 0x31059c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x31059cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_3105a0:
    // 0x3105a0: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x3105a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3105a4:
    // 0x3105a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3105a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3105a8:
    // 0x3105a8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x3105a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3105ac:
    // 0x3105ac: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3105acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3105b0:
    // 0x3105b0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3105b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3105b4:
    // 0x3105b4: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x3105b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3105b8:
    // 0x3105b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3105b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3105bc:
    // 0x3105bc: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x3105bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_3105c0:
    // 0x3105c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3105c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3105c4:
    // 0x3105c4: 0xc0b6448  jal         func_2D9120
label_3105c8:
    if (ctx->pc == 0x3105C8u) {
        ctx->pc = 0x3105C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105C4u;
        // 0x3105c8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3105CCu;
        goto label_3105cc;
    }
    ctx->pc = 0x3105C4u;
    SET_GPR_U32(ctx, 31, 0x3105CCu);
    ctx->pc = 0x3105C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3105C4u;
    // 0x3105c8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9120u, 0x3105C4u, 0x3105CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3105CCu;
label_3105cc:
    // 0x3105cc: 0x1000008a  b           . + 4 + (0x8A << 2)
label_3105d0:
    if (ctx->pc == 0x3105D0u) {
        ctx->pc = 0x3105D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105CCu;
        // 0x3105d0: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3105D4u;
        goto label_3105d4;
    }
    ctx->pc = 0x3105CCu;
    {
        const bool branch_taken_0x3105cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3105D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105CCu;
        // 0x3105d0: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3105cc) {
            ctx->pc = 0x3107F8u;
            goto label_3107f8;
        }
    }
    ctx->pc = 0x3105D4u;
label_3105d4:
    // 0x3105d4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3105d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3105d8:
    // 0x3105d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3105dc:
    if (ctx->pc == 0x3105DCu) {
        ctx->pc = 0x3105DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105D8u;
        // 0x3105dc: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3105E0u;
        goto label_3105e0;
    }
    ctx->pc = 0x3105D8u;
    {
        const bool branch_taken_0x3105d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3105DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105D8u;
        // 0x3105dc: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3105d8) {
            ctx->pc = 0x3105E4u;
            goto label_3105e4;
        }
    }
    ctx->pc = 0x3105E0u;
label_3105e0:
    // 0x3105e0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3105e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3105e4:
    // 0x3105e4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x3105e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3105e8:
    // 0x3105e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3105e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3105ec:
    // 0x3105ec: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x3105ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3105f0:
    // 0x3105f0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3105f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3105f4:
    // 0x3105f4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3105f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3105f8:
    // 0x3105f8: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x3105f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3105fc:
    // 0x3105fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3105fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_310600:
    // 0x310600: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x310600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_310604:
    // 0x310604: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310608:
    // 0x310608: 0xc0b6448  jal         func_2D9120
label_31060c:
    if (ctx->pc == 0x31060Cu) {
        ctx->pc = 0x31060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310608u;
        // 0x31060c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310610u;
        goto label_310610;
    }
    ctx->pc = 0x310608u;
    SET_GPR_U32(ctx, 31, 0x310610u);
    ctx->pc = 0x31060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310608u;
    // 0x31060c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9120u, 0x310608u, 0x310610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310610u;
label_310610:
    // 0x310610: 0x10000079  b           . + 4 + (0x79 << 2)
label_310614:
    if (ctx->pc == 0x310614u) {
        ctx->pc = 0x310614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310610u;
        // 0x310614: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310618u;
        goto label_310618;
    }
    ctx->pc = 0x310610u;
    {
        const bool branch_taken_0x310610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310610u;
        // 0x310614: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310610) {
            ctx->pc = 0x3107F8u;
            goto label_3107f8;
        }
    }
    ctx->pc = 0x310618u;
label_310618:
    // 0x310618: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x310618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_31061c:
    // 0x31061c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_310620:
    if (ctx->pc == 0x310620u) {
        ctx->pc = 0x310620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31061Cu;
        // 0x310620: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310624u;
        goto label_310624;
    }
    ctx->pc = 0x31061Cu;
    {
        const bool branch_taken_0x31061c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31061Cu;
        // 0x310620: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31061c) {
            ctx->pc = 0x310628u;
            goto label_310628;
        }
    }
    ctx->pc = 0x310624u;
label_310624:
    // 0x310624: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x310624u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_310628:
    // 0x310628: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x310628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_31062c:
    // 0x31062c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x31062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_310630:
    // 0x310630: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_310634:
    // 0x310634: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x310634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_310638:
    // 0x310638: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x310638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31063c:
    // 0x31063c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x31063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_310640:
    // 0x310640: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_310644:
    if (ctx->pc == 0x310644u) {
        ctx->pc = 0x310644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310640u;
        // 0x310644: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310648u;
        goto label_310648;
    }
    ctx->pc = 0x310640u;
    {
        const bool branch_taken_0x310640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310640u;
        // 0x310644: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310640) {
            ctx->pc = 0x31064Cu;
            goto label_31064c;
        }
    }
    ctx->pc = 0x310648u;
label_310648:
    // 0x310648: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x310648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
label_31064c:
    // 0x31064c: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x31064cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_310650:
    // 0x310650: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x310650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_310654:
    // 0x310654: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_310658:
    // 0x310658: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x310658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_31065c:
    // 0x31065c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x31065cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310660:
    // 0x310660: 0x8c50003c  lw          $s0, 0x3C($v0)
    ctx->pc = 0x310660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_310664:
    // 0x310664: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
label_310668:
    if (ctx->pc == 0x310668u) {
        ctx->pc = 0x310668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310664u;
        // 0x310668: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31066Cu;
        goto label_31066c;
    }
    ctx->pc = 0x310664u;
    {
        const bool branch_taken_0x310664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x310668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310664u;
        // 0x310668: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310664) {
            ctx->pc = 0x3107F4u;
            goto label_3107f4;
        }
    }
    ctx->pc = 0x31066Cu;
label_31066c:
    // 0x31066c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31066cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_310670:
    // 0x310670: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_310674:
    if (ctx->pc == 0x310674u) {
        ctx->pc = 0x310674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310670u;
        // 0x310674: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310678u;
        goto label_310678;
    }
    ctx->pc = 0x310670u;
    {
        const bool branch_taken_0x310670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310670u;
        // 0x310674: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310670) {
            ctx->pc = 0x31067Cu;
            goto label_31067c;
        }
    }
    ctx->pc = 0x310678u;
label_310678:
    // 0x310678: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x310678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_31067c:
    // 0x31067c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31067cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_310680:
    // 0x310680: 0x1840005c  blez        $v0, . + 4 + (0x5C << 2)
label_310684:
    if (ctx->pc == 0x310684u) {
        ctx->pc = 0x310684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310680u;
        // 0x310684: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310688u;
        goto label_310688;
    }
    ctx->pc = 0x310680u;
    {
        const bool branch_taken_0x310680 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x310684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310680u;
        // 0x310684: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310680) {
            ctx->pc = 0x3107F4u;
            goto label_3107f4;
        }
    }
    ctx->pc = 0x310688u;
label_310688:
    // 0x310688: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x310688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31068c:
    // 0x31068c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_310690:
    // 0x310690: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x310690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_310694:
    // 0x310694: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x310694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_310698:
    // 0x310698: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_31069c:
    if (ctx->pc == 0x31069Cu) {
        ctx->pc = 0x31069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310698u;
        // 0x31069c: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3106A0u;
        goto label_3106a0;
    }
    ctx->pc = 0x310698u;
    {
        const bool branch_taken_0x310698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310698u;
        // 0x31069c: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310698) {
            ctx->pc = 0x3106A4u;
            goto label_3106a4;
        }
    }
    ctx->pc = 0x3106A0u;
label_3106a0:
    // 0x3106a0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3106a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3106a4:
    // 0x3106a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3106a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3106a8:
    // 0x3106a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3106a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3106ac:
    // 0x3106ac: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x3106acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3106b0:
    // 0x3106b0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3106b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3106b4:
    // 0x3106b4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3106b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_3106b8:
    // 0x3106b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3106b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3106bc:
    // 0x3106bc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3106bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3106c0:
    // 0x3106c0: 0xc0b6448  jal         func_2D9120
label_3106c4:
    if (ctx->pc == 0x3106C4u) {
        ctx->pc = 0x3106C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106C0u;
        // 0x3106c4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3106C8u;
        goto label_3106c8;
    }
    ctx->pc = 0x3106C0u;
    SET_GPR_U32(ctx, 31, 0x3106C8u);
    ctx->pc = 0x3106C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3106C0u;
    // 0x3106c4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9120u, 0x3106C0u, 0x3106C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3106C8u;
label_3106c8:
    // 0x3106c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3106c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3106cc:
    // 0x3106cc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x3106ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3106d0:
    // 0x3106d0: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_3106d4:
    if (ctx->pc == 0x3106D4u) {
        ctx->pc = 0x3106D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106D0u;
        // 0x3106d4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3106D8u;
        goto label_3106d8;
    }
    ctx->pc = 0x3106D0u;
    {
        const bool branch_taken_0x3106d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3106d0) {
            ctx->pc = 0x3106D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3106D0u;
            // 0x3106d4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310690;
        }
    }
    ctx->pc = 0x3106D8u;
label_3106d8:
    // 0x3106d8: 0x10000047  b           . + 4 + (0x47 << 2)
label_3106dc:
    if (ctx->pc == 0x3106DCu) {
        ctx->pc = 0x3106DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106D8u;
        // 0x3106dc: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3106E0u;
        goto label_3106e0;
    }
    ctx->pc = 0x3106D8u;
    {
        const bool branch_taken_0x3106d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3106DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106D8u;
        // 0x3106dc: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3106d8) {
            ctx->pc = 0x3107F8u;
            goto label_3107f8;
        }
    }
    ctx->pc = 0x3106E0u;
label_3106e0:
    // 0x3106e0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3106e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3106e4:
    // 0x3106e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3106e8:
    if (ctx->pc == 0x3106E8u) {
        ctx->pc = 0x3106E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106E4u;
        // 0x3106e8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3106ECu;
        goto label_3106ec;
    }
    ctx->pc = 0x3106E4u;
    {
        const bool branch_taken_0x3106e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3106E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106E4u;
        // 0x3106e8: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3106e4) {
            ctx->pc = 0x3106F0u;
            goto label_3106f0;
        }
    }
    ctx->pc = 0x3106ECu;
label_3106ec:
    // 0x3106ec: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x3106ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_3106f0:
    // 0x3106f0: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x3106f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3106f4:
    // 0x3106f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3106f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3106f8:
    // 0x3106f8: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3106f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3106fc:
    // 0x3106fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3106fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_310700:
    // 0x310700: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x310700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_310704:
    // 0x310704: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310708:
    // 0x310708: 0xc0c81fc  jal         func_3207F0
label_31070c:
    if (ctx->pc == 0x31070Cu) {
        ctx->pc = 0x31070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310708u;
        // 0x31070c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310710u;
        goto label_310710;
    }
    ctx->pc = 0x310708u;
    SET_GPR_U32(ctx, 31, 0x310710u);
    ctx->pc = 0x31070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310708u;
    // 0x31070c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x310708u, 0x310710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310710u;
label_310710:
    // 0x310710: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x310710u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_310714:
    // 0x310714: 0x8d072cc4  lw          $a3, 0x2CC4($t0)
    ctx->pc = 0x310714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_310718:
    // 0x310718: 0x10e0001a  beqz        $a3, . + 4 + (0x1A << 2)
label_31071c:
    if (ctx->pc == 0x31071Cu) {
        ctx->pc = 0x31071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310718u;
        // 0x31071c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310720u;
        goto label_310720;
    }
    ctx->pc = 0x310718u;
    {
        const bool branch_taken_0x310718 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x31071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310718u;
        // 0x31071c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310718) {
            ctx->pc = 0x310784u;
            goto label_310784;
        }
    }
    ctx->pc = 0x310720u;
label_310720:
    // 0x310720: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x310720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_310724:
    // 0x310724: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x310724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_310728:
    // 0x310728: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x310728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31072c:
    // 0x31072c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31072cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_310730:
    // 0x310730: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x310730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_310734:
    // 0x310734: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x310734u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_310738:
    // 0x310738: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x310738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_31073c:
    // 0x31073c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31073cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_310740:
    // 0x310740: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x310740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_310744:
    // 0x310744: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x310744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310748:
    // 0x310748: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31074c:
    if (ctx->pc == 0x31074Cu) {
        ctx->pc = 0x31074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310748u;
        // 0x31074c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310750u;
        goto label_310750;
    }
    ctx->pc = 0x310748u;
    {
        const bool branch_taken_0x310748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310748) {
            ctx->pc = 0x31074Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310748u;
            // 0x31074c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310764u;
            goto label_310764;
        }
    }
    ctx->pc = 0x310750u;
label_310750:
    // 0x310750: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x310750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_310754:
    // 0x310754: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x310754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_310758:
    // 0x310758: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x310758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31075c:
    // 0x31075c: 0x10000006  b           . + 4 + (0x6 << 2)
label_310760:
    if (ctx->pc == 0x310760u) {
        ctx->pc = 0x310760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31075Cu;
        // 0x310760: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310764u;
        goto label_310764;
    }
    ctx->pc = 0x31075Cu;
    {
        const bool branch_taken_0x31075c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31075Cu;
        // 0x310760: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31075c) {
            ctx->pc = 0x310778u;
            goto label_310778;
        }
    }
    ctx->pc = 0x310764u;
label_310764:
    // 0x310764: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x310764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_310768:
    // 0x310768: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x310768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31076c:
    // 0x31076c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31076cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310770:
    // 0x310770: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x310770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_310774:
    // 0x310774: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x310774u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_310778:
    // 0x310778: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x310778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31077c:
    // 0x31077c: 0x1000000e  b           . + 4 + (0xE << 2)
label_310780:
    if (ctx->pc == 0x310780u) {
        ctx->pc = 0x310780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31077Cu;
        // 0x310780: 0xacf70008  sw          $s7, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310784u;
        goto label_310784;
    }
    ctx->pc = 0x31077Cu;
    {
        const bool branch_taken_0x31077c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31077Cu;
        // 0x310780: 0xacf70008  sw          $s7, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31077c) {
            ctx->pc = 0x3107B8u;
            goto label_3107b8;
        }
    }
    ctx->pc = 0x310784u;
label_310784:
    // 0x310784: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_310788:
    // 0x310788: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x310788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31078c:
    // 0x31078c: 0x40f809  jalr        $v0
label_310790:
    if (ctx->pc == 0x310790u) {
        ctx->pc = 0x310790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31078Cu;
        // 0x310790: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310794u;
        goto label_310794;
    }
    ctx->pc = 0x31078Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310794u);
        ctx->pc = 0x310790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31078Cu;
        // 0x310790: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31078Cu, 0x310794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310794u;
label_310794:
    // 0x310794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x310794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310798:
    // 0x310798: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x310798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31079c:
    // 0x31079c: 0xc0ca318  jal         func_328C60
label_3107a0:
    if (ctx->pc == 0x3107A0u) {
        ctx->pc = 0x3107A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31079Cu;
        // 0x3107a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107A4u;
        goto label_3107a4;
    }
    ctx->pc = 0x31079Cu;
    SET_GPR_U32(ctx, 31, 0x3107A4u);
    ctx->pc = 0x3107A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31079Cu;
    // 0x3107a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31079Cu, 0x3107A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3107A4u;
label_3107a4:
    // 0x3107a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3107a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3107a8:
    // 0x3107a8: 0xae170008  sw          $s7, 0x8($s0)
    ctx->pc = 0x3107a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 23));
label_3107ac:
    // 0x3107ac: 0x24427e98  addiu       $v0, $v0, 0x7E98
    ctx->pc = 0x3107acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32408));
label_3107b0:
    // 0x3107b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3107b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3107b4:
    // 0x3107b4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3107b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3107b8:
    // 0x3107b8: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x3107b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_3107bc:
    // 0x3107bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3107bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3107c0:
    // 0x3107c0: 0xc0c450e  jal         func_311438
label_3107c4:
    if (ctx->pc == 0x3107C4u) {
        ctx->pc = 0x3107C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107C0u;
        // 0x3107c4: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107C8u;
        goto label_3107c8;
    }
    ctx->pc = 0x3107C0u;
    SET_GPR_U32(ctx, 31, 0x3107C8u);
    ctx->pc = 0x3107C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3107C0u;
    // 0x3107c4: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x3107C0u, 0x3107C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3107C8u;
label_3107c8:
    // 0x3107c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3107c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3107cc:
    // 0x3107cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3107ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3107d0:
    // 0x3107d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3107d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3107d4:
    // 0x3107d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3107d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3107d8:
    // 0x3107d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3107dc:
    if (ctx->pc == 0x3107DCu) {
        ctx->pc = 0x3107DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107D8u;
        // 0x3107dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107E0u;
        goto label_3107e0;
    }
    ctx->pc = 0x3107D8u;
    {
        const bool branch_taken_0x3107d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3107DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107D8u;
        // 0x3107dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3107d8) {
            ctx->pc = 0x3107F4u;
            goto label_3107f4;
        }
    }
    ctx->pc = 0x3107E0u;
label_3107e0:
    // 0x3107e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3107e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3107e4:
    // 0x3107e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3107e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3107e8:
    // 0x3107e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3107e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3107ec:
    // 0x3107ec: 0xa0f809  jalr        $a1
label_3107f0:
    if (ctx->pc == 0x3107F0u) {
        ctx->pc = 0x3107F4u;
        goto label_3107f4;
    }
    ctx->pc = 0x3107ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3107F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3107ECu, 0x3107F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3107F4u;
label_3107f4:
    // 0x3107f4: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x3107f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3107f8:
    // 0x3107f8: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x3107f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3107fc:
    // 0x3107fc: 0x2c41821  addu        $v1, $s6, $a0
    ctx->pc = 0x3107fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_310800:
    // 0x310800: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310804:
    // 0x310804: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x310804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310808:
    // 0x310808: 0x1440ff45  bnez        $v0, . + 4 + (-0xBB << 2)
label_31080c:
    if (ctx->pc == 0x31080Cu) {
        ctx->pc = 0x31080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310808u;
        // 0x31080c: 0x114080  sll         $t0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310810u;
        goto label_310810;
    }
    ctx->pc = 0x310808u;
    {
        const bool branch_taken_0x310808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310808u;
        // 0x31080c: 0x114080  sll         $t0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310808) {
            ctx->pc = 0x310520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310520;
        }
    }
    ctx->pc = 0x310810u;
label_310810:
    // 0x310810: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x310810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_310814:
    // 0x310814: 0x8fb70014  lw          $s7, 0x14($sp)
    ctx->pc = 0x310814u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_310818:
    // 0x310818: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x310818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31081c:
    // 0x31081c: 0x5440ff30  bnel        $v0, $zero, . + 4 + (-0xD0 << 2)
label_310820:
    if (ctx->pc == 0x310820u) {
        ctx->pc = 0x310820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31081Cu;
        // 0x310820: 0x8ea30004  lw          $v1, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310824u;
        goto label_310824;
    }
    ctx->pc = 0x31081Cu;
    {
        const bool branch_taken_0x31081c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31081c) {
            ctx->pc = 0x310820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31081Cu;
            // 0x310820: 0x8ea30004  lw          $v1, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3104E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3104e0;
        }
    }
    ctx->pc = 0x310824u;
label_310824:
    // 0x310824: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x310824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_310828:
    // 0x310828: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x310828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_31082c:
    // 0x31082c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x31082cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_310830:
    // 0x310830: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x310830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_310834:
    // 0x310834: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x310834u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_310838:
    // 0x310838: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x310838u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31083c:
    // 0x31083c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x31083cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_310840:
    // 0x310840: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x310840u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310844:
    // 0x310844: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x310844u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310848:
    // 0x310848: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x310848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31084c:
    // 0x31084c: 0x3e00008  jr          $ra
label_310850:
    if (ctx->pc == 0x310850u) {
        ctx->pc = 0x310850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31084Cu;
        // 0x310850: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310854u;
        goto label_310854;
    }
    ctx->pc = 0x31084Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31084Cu;
        // 0x310850: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31084Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310854u;
label_310854:
    // 0x310854: 0x0  nop
    ctx->pc = 0x310854u;
    // NOP
}
