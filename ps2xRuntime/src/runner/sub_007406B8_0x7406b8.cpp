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

// Function: sub_007406B8
// Address: 0x7406b8 - 0x740908
void sub_007406B8_0x7406b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007406B8_0x7406b8");
#endif

    switch (ctx->pc) {
        case 0x7406b8u: goto label_7406b8;
        case 0x7406bcu: goto label_7406bc;
        case 0x7406c0u: goto label_7406c0;
        case 0x7406c4u: goto label_7406c4;
        case 0x7406c8u: goto label_7406c8;
        case 0x7406ccu: goto label_7406cc;
        case 0x7406d0u: goto label_7406d0;
        case 0x7406d4u: goto label_7406d4;
        case 0x7406d8u: goto label_7406d8;
        case 0x7406dcu: goto label_7406dc;
        case 0x7406e0u: goto label_7406e0;
        case 0x7406e4u: goto label_7406e4;
        case 0x7406e8u: goto label_7406e8;
        case 0x7406ecu: goto label_7406ec;
        case 0x7406f0u: goto label_7406f0;
        case 0x7406f4u: goto label_7406f4;
        case 0x7406f8u: goto label_7406f8;
        case 0x7406fcu: goto label_7406fc;
        case 0x740700u: goto label_740700;
        case 0x740704u: goto label_740704;
        case 0x740708u: goto label_740708;
        case 0x74070cu: goto label_74070c;
        case 0x740710u: goto label_740710;
        case 0x740714u: goto label_740714;
        case 0x740718u: goto label_740718;
        case 0x74071cu: goto label_74071c;
        case 0x740720u: goto label_740720;
        case 0x740724u: goto label_740724;
        case 0x740728u: goto label_740728;
        case 0x74072cu: goto label_74072c;
        case 0x740730u: goto label_740730;
        case 0x740734u: goto label_740734;
        case 0x740738u: goto label_740738;
        case 0x74073cu: goto label_74073c;
        case 0x740740u: goto label_740740;
        case 0x740744u: goto label_740744;
        case 0x740748u: goto label_740748;
        case 0x74074cu: goto label_74074c;
        case 0x740750u: goto label_740750;
        case 0x740754u: goto label_740754;
        case 0x740758u: goto label_740758;
        case 0x74075cu: goto label_74075c;
        case 0x740760u: goto label_740760;
        case 0x740764u: goto label_740764;
        case 0x740768u: goto label_740768;
        case 0x74076cu: goto label_74076c;
        case 0x740770u: goto label_740770;
        case 0x740774u: goto label_740774;
        case 0x740778u: goto label_740778;
        case 0x74077cu: goto label_74077c;
        case 0x740780u: goto label_740780;
        case 0x740784u: goto label_740784;
        case 0x740788u: goto label_740788;
        case 0x74078cu: goto label_74078c;
        case 0x740790u: goto label_740790;
        case 0x740794u: goto label_740794;
        case 0x740798u: goto label_740798;
        case 0x74079cu: goto label_74079c;
        case 0x7407a0u: goto label_7407a0;
        case 0x7407a4u: goto label_7407a4;
        case 0x7407a8u: goto label_7407a8;
        case 0x7407acu: goto label_7407ac;
        case 0x7407b0u: goto label_7407b0;
        case 0x7407b4u: goto label_7407b4;
        case 0x7407b8u: goto label_7407b8;
        case 0x7407bcu: goto label_7407bc;
        case 0x7407c0u: goto label_7407c0;
        case 0x7407c4u: goto label_7407c4;
        case 0x7407c8u: goto label_7407c8;
        case 0x7407ccu: goto label_7407cc;
        case 0x7407d0u: goto label_7407d0;
        case 0x7407d4u: goto label_7407d4;
        case 0x7407d8u: goto label_7407d8;
        case 0x7407dcu: goto label_7407dc;
        case 0x7407e0u: goto label_7407e0;
        case 0x7407e4u: goto label_7407e4;
        case 0x7407e8u: goto label_7407e8;
        case 0x7407ecu: goto label_7407ec;
        case 0x7407f0u: goto label_7407f0;
        case 0x7407f4u: goto label_7407f4;
        case 0x7407f8u: goto label_7407f8;
        case 0x7407fcu: goto label_7407fc;
        case 0x740800u: goto label_740800;
        case 0x740804u: goto label_740804;
        case 0x740808u: goto label_740808;
        case 0x74080cu: goto label_74080c;
        case 0x740810u: goto label_740810;
        case 0x740814u: goto label_740814;
        case 0x740818u: goto label_740818;
        case 0x74081cu: goto label_74081c;
        case 0x740820u: goto label_740820;
        case 0x740824u: goto label_740824;
        case 0x740828u: goto label_740828;
        case 0x74082cu: goto label_74082c;
        case 0x740830u: goto label_740830;
        case 0x740834u: goto label_740834;
        case 0x740838u: goto label_740838;
        case 0x74083cu: goto label_74083c;
        case 0x740840u: goto label_740840;
        case 0x740844u: goto label_740844;
        case 0x740848u: goto label_740848;
        case 0x74084cu: goto label_74084c;
        case 0x740850u: goto label_740850;
        case 0x740854u: goto label_740854;
        case 0x740858u: goto label_740858;
        case 0x74085cu: goto label_74085c;
        case 0x740860u: goto label_740860;
        case 0x740864u: goto label_740864;
        case 0x740868u: goto label_740868;
        case 0x74086cu: goto label_74086c;
        case 0x740870u: goto label_740870;
        case 0x740874u: goto label_740874;
        case 0x740878u: goto label_740878;
        case 0x74087cu: goto label_74087c;
        case 0x740880u: goto label_740880;
        case 0x740884u: goto label_740884;
        case 0x740888u: goto label_740888;
        case 0x74088cu: goto label_74088c;
        case 0x740890u: goto label_740890;
        case 0x740894u: goto label_740894;
        case 0x740898u: goto label_740898;
        case 0x74089cu: goto label_74089c;
        case 0x7408a0u: goto label_7408a0;
        case 0x7408a4u: goto label_7408a4;
        case 0x7408a8u: goto label_7408a8;
        case 0x7408acu: goto label_7408ac;
        case 0x7408b0u: goto label_7408b0;
        case 0x7408b4u: goto label_7408b4;
        case 0x7408b8u: goto label_7408b8;
        case 0x7408bcu: goto label_7408bc;
        case 0x7408c0u: goto label_7408c0;
        case 0x7408c4u: goto label_7408c4;
        case 0x7408c8u: goto label_7408c8;
        case 0x7408ccu: goto label_7408cc;
        case 0x7408d0u: goto label_7408d0;
        case 0x7408d4u: goto label_7408d4;
        case 0x7408d8u: goto label_7408d8;
        case 0x7408dcu: goto label_7408dc;
        case 0x7408e0u: goto label_7408e0;
        case 0x7408e4u: goto label_7408e4;
        case 0x7408e8u: goto label_7408e8;
        case 0x7408ecu: goto label_7408ec;
        case 0x7408f0u: goto label_7408f0;
        case 0x7408f4u: goto label_7408f4;
        case 0x7408f8u: goto label_7408f8;
        case 0x7408fcu: goto label_7408fc;
        case 0x740900u: goto label_740900;
        case 0x740904u: goto label_740904;
        default: break;
    }

    ctx->pc = 0x7406b8u;

label_7406b8:
    // 0x7406b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7406b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7406bc:
    // 0x7406bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7406bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7406c0:
    // 0x7406c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7406c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7406c4:
    // 0x7406c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7406c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7406c8:
    // 0x7406c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7406c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7406cc:
    // 0x7406cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7406ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7406d0:
    // 0x7406d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7406d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7406d4:
    // 0x7406d4: 0xc17819c  jal         func_5E0670
label_7406d8:
    if (ctx->pc == 0x7406D8u) {
        ctx->pc = 0x7406D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7406D4u;
        // 0x7406d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7406DCu;
        goto label_7406dc;
    }
    ctx->pc = 0x7406D4u;
    SET_GPR_U32(ctx, 31, 0x7406DCu);
    ctx->pc = 0x7406D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7406D4u;
    // 0x7406d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7406D4u, 0x7406DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7406DCu;
label_7406dc:
    // 0x7406dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7406dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_7406e0:
    // 0x7406e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7406e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7406e4:
    // 0x7406e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7406e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_7406e8:
    // 0x7406e8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7406e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7406ec:
    // 0x7406ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7406ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7406f0:
    // 0x7406f0: 0xc1cafd0  jal         func_72BF40
label_7406f4:
    if (ctx->pc == 0x7406F4u) {
        ctx->pc = 0x7406F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7406F0u;
        // 0x7406f4: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7406F8u;
        goto label_7406f8;
    }
    ctx->pc = 0x7406F0u;
    SET_GPR_U32(ctx, 31, 0x7406F8u);
    ctx->pc = 0x7406F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7406F0u;
    // 0x7406f4: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x7406F0u, 0x7406F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7406F8u;
label_7406f8:
    // 0x7406f8: 0xc178176  jal         func_5E05D8
label_7406fc:
    if (ctx->pc == 0x7406FCu) {
        ctx->pc = 0x7406FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7406F8u;
        // 0x7406fc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740700u;
        goto label_740700;
    }
    ctx->pc = 0x7406F8u;
    SET_GPR_U32(ctx, 31, 0x740700u);
    ctx->pc = 0x7406FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7406F8u;
    // 0x7406fc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7406F8u, 0x740700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740700u;
label_740700:
    // 0x740700: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_740704:
    if (ctx->pc == 0x740704u) {
        ctx->pc = 0x740704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740700u;
        // 0x740704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740708u;
        goto label_740708;
    }
    ctx->pc = 0x740700u;
    {
        const bool branch_taken_0x740700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740700u;
        // 0x740704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740700) {
            ctx->pc = 0x740718u;
            goto label_740718;
        }
    }
    ctx->pc = 0x740708u;
label_740708:
    // 0x740708: 0xc1cff18  jal         func_73FC60
label_74070c:
    if (ctx->pc == 0x74070Cu) {
        ctx->pc = 0x74070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740708u;
        // 0x74070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740710u;
        goto label_740710;
    }
    ctx->pc = 0x740708u;
    SET_GPR_U32(ctx, 31, 0x740710u);
    ctx->pc = 0x74070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740708u;
    // 0x74070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73FC60u, 0x740708u, 0x740710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740710u;
label_740710:
    // 0x740710: 0x10000075  b           . + 4 + (0x75 << 2)
label_740714:
    if (ctx->pc == 0x740714u) {
        ctx->pc = 0x740714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740710u;
        // 0x740714: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740718u;
        goto label_740718;
    }
    ctx->pc = 0x740710u;
    {
        const bool branch_taken_0x740710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740710u;
        // 0x740714: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740710) {
            ctx->pc = 0x7408E8u;
            goto label_7408e8;
        }
    }
    ctx->pc = 0x740718u;
label_740718:
    // 0x740718: 0xc1cfdc8  jal         func_73F720
label_74071c:
    if (ctx->pc == 0x74071Cu) {
        ctx->pc = 0x74071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740718u;
        // 0x74071c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740720u;
        goto label_740720;
    }
    ctx->pc = 0x740718u;
    SET_GPR_U32(ctx, 31, 0x740720u);
    ctx->pc = 0x74071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740718u;
    // 0x74071c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x740718u, 0x740720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740720u;
label_740720:
    // 0x740720: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x740720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_740724:
    // 0x740724: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x740724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_740728:
    // 0x740728: 0xc1cfdc8  jal         func_73F720
label_74072c:
    if (ctx->pc == 0x74072Cu) {
        ctx->pc = 0x74072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740728u;
        // 0x74072c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740730u;
        goto label_740730;
    }
    ctx->pc = 0x740728u;
    SET_GPR_U32(ctx, 31, 0x740730u);
    ctx->pc = 0x74072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740728u;
    // 0x74072c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x740728u, 0x740730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740730u;
label_740730:
    // 0x740730: 0xc17819c  jal         func_5E0670
label_740734:
    if (ctx->pc == 0x740734u) {
        ctx->pc = 0x740734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740730u;
        // 0x740734: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740738u;
        goto label_740738;
    }
    ctx->pc = 0x740730u;
    SET_GPR_U32(ctx, 31, 0x740738u);
    ctx->pc = 0x740734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740730u;
    // 0x740734: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x740730u, 0x740738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740738u;
label_740738:
    // 0x740738: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x740738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_74073c:
    // 0x74073c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x74073cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_740740:
    // 0x740740: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x740740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_740744:
    // 0x740744: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x740744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_740748:
    // 0x740748: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x740748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_74074c:
    // 0x74074c: 0xc1cf814  jal         func_73E050
label_740750:
    if (ctx->pc == 0x740750u) {
        ctx->pc = 0x740750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74074Cu;
        // 0x740750: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x740754u;
        goto label_740754;
    }
    ctx->pc = 0x74074Cu;
    SET_GPR_U32(ctx, 31, 0x740754u);
    ctx->pc = 0x740750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74074Cu;
    // 0x740750: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E050u, 0x74074Cu, 0x740754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740754u;
label_740754:
    // 0x740754: 0xc178176  jal         func_5E05D8
label_740758:
    if (ctx->pc == 0x740758u) {
        ctx->pc = 0x740758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740754u;
        // 0x740758: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74075Cu;
        goto label_74075c;
    }
    ctx->pc = 0x740754u;
    SET_GPR_U32(ctx, 31, 0x74075Cu);
    ctx->pc = 0x740758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740754u;
    // 0x740758: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x740754u, 0x74075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74075Cu;
label_74075c:
    // 0x74075c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x74075cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_740760:
    // 0x740760: 0x50430061  beql        $v0, $v1, . + 4 + (0x61 << 2)
label_740764:
    if (ctx->pc == 0x740764u) {
        ctx->pc = 0x740764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740760u;
        // 0x740764: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740768u;
        goto label_740768;
    }
    ctx->pc = 0x740760u;
    {
        const bool branch_taken_0x740760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x740760) {
            ctx->pc = 0x740764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740760u;
            // 0x740764: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7408E8u;
            goto label_7408e8;
        }
    }
    ctx->pc = 0x740768u;
label_740768:
    // 0x740768: 0xc16da52  jal         func_5B6948
label_74076c:
    if (ctx->pc == 0x74076Cu) {
        ctx->pc = 0x740770u;
        goto label_740770;
    }
    ctx->pc = 0x740768u;
    SET_GPR_U32(ctx, 31, 0x740770u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x740768u, 0x740770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740770u;
label_740770:
    // 0x740770: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_740774:
    if (ctx->pc == 0x740774u) {
        ctx->pc = 0x740778u;
        goto label_740778;
    }
    ctx->pc = 0x740770u;
    {
        const bool branch_taken_0x740770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x740770) {
            ctx->pc = 0x740788u;
            goto label_740788;
        }
    }
    ctx->pc = 0x740778u;
label_740778:
    // 0x740778: 0xc18777c  jal         func_61DDF0
label_74077c:
    if (ctx->pc == 0x74077Cu) {
        ctx->pc = 0x740780u;
        goto label_740780;
    }
    ctx->pc = 0x740778u;
    SET_GPR_U32(ctx, 31, 0x740780u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x740778u, 0x740780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740780u;
label_740780:
    // 0x740780: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_740784:
    if (ctx->pc == 0x740784u) {
        ctx->pc = 0x740784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740780u;
        // 0x740784: 0x8f91cd58  lw          $s1, -0x32A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740788u;
        goto label_740788;
    }
    ctx->pc = 0x740780u;
    {
        const bool branch_taken_0x740780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740780u;
        // 0x740784: 0x8f91cd58  lw          $s1, -0x32A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740780) {
            ctx->pc = 0x7407B4u;
            goto label_7407b4;
        }
    }
    ctx->pc = 0x740788u;
label_740788:
    // 0x740788: 0xc187908  jal         func_61E420
label_74078c:
    if (ctx->pc == 0x74078Cu) {
        ctx->pc = 0x740790u;
        goto label_740790;
    }
    ctx->pc = 0x740788u;
    SET_GPR_U32(ctx, 31, 0x740790u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x740788u, 0x740790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740790u;
label_740790:
    // 0x740790: 0xc1cb27c  jal         func_72C9F0
label_740794:
    if (ctx->pc == 0x740794u) {
        ctx->pc = 0x740794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740790u;
        // 0x740794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740798u;
        goto label_740798;
    }
    ctx->pc = 0x740790u;
    SET_GPR_U32(ctx, 31, 0x740798u);
    ctx->pc = 0x740794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740790u;
    // 0x740794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x740790u, 0x740798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740798u;
label_740798:
    // 0x740798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x740798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74079c:
    // 0x74079c: 0xc1cfd7a  jal         func_73F5E8
label_7407a0:
    if (ctx->pc == 0x7407A0u) {
        ctx->pc = 0x7407A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74079Cu;
        // 0x7407a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7407A4u;
        goto label_7407a4;
    }
    ctx->pc = 0x74079Cu;
    SET_GPR_U32(ctx, 31, 0x7407A4u);
    ctx->pc = 0x7407A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74079Cu;
    // 0x7407a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F5E8u, 0x74079Cu, 0x7407A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7407A4u;
label_7407a4:
    // 0x7407a4: 0xc1cb27c  jal         func_72C9F0
label_7407a8:
    if (ctx->pc == 0x7407A8u) {
        ctx->pc = 0x7407A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407A4u;
        // 0x7407a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7407ACu;
        goto label_7407ac;
    }
    ctx->pc = 0x7407A4u;
    SET_GPR_U32(ctx, 31, 0x7407ACu);
    ctx->pc = 0x7407A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7407A4u;
    // 0x7407a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x7407A4u, 0x7407ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7407ACu;
label_7407ac:
    // 0x7407ac: 0x10000002  b           . + 4 + (0x2 << 2)
label_7407b0:
    if (ctx->pc == 0x7407B0u) {
        ctx->pc = 0x7407B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407ACu;
        // 0x7407b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7407B4u;
        goto label_7407b4;
    }
    ctx->pc = 0x7407ACu;
    {
        const bool branch_taken_0x7407ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7407B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407ACu;
        // 0x7407b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7407ac) {
            ctx->pc = 0x7407B8u;
            goto label_7407b8;
        }
    }
    ctx->pc = 0x7407B4u;
label_7407b4:
    // 0x7407b4: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x7407b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7407b8:
    // 0x7407b8: 0xc187750  jal         func_61DD40
label_7407bc:
    if (ctx->pc == 0x7407BCu) {
        ctx->pc = 0x7407C0u;
        goto label_7407c0;
    }
    ctx->pc = 0x7407B8u;
    SET_GPR_U32(ctx, 31, 0x7407C0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7407B8u, 0x7407C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7407C0u;
label_7407c0:
    // 0x7407c0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7407c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7407c4:
    // 0x7407c4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x7407c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7407c8:
    // 0x7407c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7407cc:
    if (ctx->pc == 0x7407CCu) {
        ctx->pc = 0x7407CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407C8u;
        // 0x7407cc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7407D0u;
        goto label_7407d0;
    }
    ctx->pc = 0x7407C8u;
    {
        const bool branch_taken_0x7407c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7407CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407C8u;
        // 0x7407cc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7407c8) {
            ctx->pc = 0x74080Cu;
            goto label_74080c;
        }
    }
    ctx->pc = 0x7407D0u;
label_7407d0:
    // 0x7407d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7407d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7407d4:
    // 0x7407d4: 0x2442ac00  addiu       $v0, $v0, -0x5400
    ctx->pc = 0x7407d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945792));
label_7407d8:
    // 0x7407d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7407d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7407dc:
    // 0x7407dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7407dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7407e0:
    // 0x7407e0: 0x800008  jr          $a0
label_7407e4:
    if (ctx->pc == 0x7407E4u) {
        ctx->pc = 0x7407E8u;
        goto label_7407e8;
    }
    ctx->pc = 0x7407E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7407E8u: goto label_7407e8;
            case 0x7407F0u: goto label_7407f0;
            case 0x7407F8u: goto label_7407f8;
            case 0x740800u: goto label_740800;
            case 0x740808u: goto label_740808;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7407E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7407E8u;
label_7407e8:
    // 0x7407e8: 0x10000008  b           . + 4 + (0x8 << 2)
label_7407ec:
    if (ctx->pc == 0x7407ECu) {
        ctx->pc = 0x7407ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407E8u;
        // 0x7407ec: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7407F0u;
        goto label_7407f0;
    }
    ctx->pc = 0x7407E8u;
    {
        const bool branch_taken_0x7407e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7407ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407E8u;
        // 0x7407ec: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7407e8) {
            ctx->pc = 0x74080Cu;
            goto label_74080c;
        }
    }
    ctx->pc = 0x7407F0u;
label_7407f0:
    // 0x7407f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_7407f4:
    if (ctx->pc == 0x7407F4u) {
        ctx->pc = 0x7407F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407F0u;
        // 0x7407f4: 0x24104000  addiu       $s0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7407F8u;
        goto label_7407f8;
    }
    ctx->pc = 0x7407F0u;
    {
        const bool branch_taken_0x7407f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7407F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407F0u;
        // 0x7407f4: 0x24104000  addiu       $s0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7407f0) {
            ctx->pc = 0x74080Cu;
            goto label_74080c;
        }
    }
    ctx->pc = 0x7407F8u;
label_7407f8:
    // 0x7407f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7407fc:
    if (ctx->pc == 0x7407FCu) {
        ctx->pc = 0x7407FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407F8u;
        // 0x7407fc: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740800u;
        goto label_740800;
    }
    ctx->pc = 0x7407F8u;
    {
        const bool branch_taken_0x7407f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7407FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7407F8u;
        // 0x7407fc: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7407f8) {
            ctx->pc = 0x74080Cu;
            goto label_74080c;
        }
    }
    ctx->pc = 0x740800u;
label_740800:
    // 0x740800: 0x10000002  b           . + 4 + (0x2 << 2)
label_740804:
    if (ctx->pc == 0x740804u) {
        ctx->pc = 0x740804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740800u;
        // 0x740804: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740808u;
        goto label_740808;
    }
    ctx->pc = 0x740800u;
    {
        const bool branch_taken_0x740800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740800u;
        // 0x740804: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740800) {
            ctx->pc = 0x74080Cu;
            goto label_74080c;
        }
    }
    ctx->pc = 0x740808u;
label_740808:
    // 0x740808: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x740808u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
label_74080c:
    // 0x74080c: 0x9382cd4d  lbu         $v0, -0x32B3($gp)
    ctx->pc = 0x74080cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954317)));
label_740810:
    // 0x740810: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
label_740814:
    if (ctx->pc == 0x740814u) {
        ctx->pc = 0x740814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740810u;
        // 0x740814: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740818u;
        goto label_740818;
    }
    ctx->pc = 0x740810u;
    {
        const bool branch_taken_0x740810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x740810) {
            ctx->pc = 0x740814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740810u;
            // 0x740814: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7408E8u;
            goto label_7408e8;
        }
    }
    ctx->pc = 0x740818u;
label_740818:
    // 0x740818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x740818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74081c:
    // 0x74081c: 0xc1782b0  jal         func_5E0AC0
label_740820:
    if (ctx->pc == 0x740820u) {
        ctx->pc = 0x740820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74081Cu;
        // 0x740820: 0xa382cd4d  sb          $v0, -0x32B3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954317), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740824u;
        goto label_740824;
    }
    ctx->pc = 0x74081Cu;
    SET_GPR_U32(ctx, 31, 0x740824u);
    ctx->pc = 0x740820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74081Cu;
    // 0x740820: 0xa382cd4d  sb          $v0, -0x32B3($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954317), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x74081Cu, 0x740824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740824u;
label_740824:
    // 0x740824: 0xc16a4b4  jal         func_5A92D0
label_740828:
    if (ctx->pc == 0x740828u) {
        ctx->pc = 0x740828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740824u;
        // 0x740828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74082Cu;
        goto label_74082c;
    }
    ctx->pc = 0x740824u;
    SET_GPR_U32(ctx, 31, 0x74082Cu);
    ctx->pc = 0x740828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740824u;
    // 0x740828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x740824u, 0x74082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74082Cu;
label_74082c:
    // 0x74082c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x74082cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_740830:
    // 0x740830: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x740830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_740834:
    // 0x740834: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
label_740838:
    if (ctx->pc == 0x740838u) {
        ctx->pc = 0x740838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740834u;
        // 0x740838: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74083Cu;
        goto label_74083c;
    }
    ctx->pc = 0x740834u;
    {
        const bool branch_taken_0x740834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x740838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740834u;
        // 0x740838: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740834) {
            ctx->pc = 0x7408B0u;
            goto label_7408b0;
        }
    }
    ctx->pc = 0x74083Cu;
label_74083c:
    // 0x74083c: 0xc1782b6  jal         func_5E0AD8
label_740840:
    if (ctx->pc == 0x740840u) {
        ctx->pc = 0x740844u;
        goto label_740844;
    }
    ctx->pc = 0x74083Cu;
    SET_GPR_U32(ctx, 31, 0x740844u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x74083Cu, 0x740844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740844u;
label_740844:
    // 0x740844: 0xc16a4b4  jal         func_5A92D0
label_740848:
    if (ctx->pc == 0x740848u) {
        ctx->pc = 0x740848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740844u;
        // 0x740848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74084Cu;
        goto label_74084c;
    }
    ctx->pc = 0x740844u;
    SET_GPR_U32(ctx, 31, 0x74084Cu);
    ctx->pc = 0x740848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740844u;
    // 0x740848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x740844u, 0x74084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74084Cu;
label_74084c:
    // 0x74084c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x74084cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_740850:
    // 0x740850: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x740850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_740854:
    // 0x740854: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_740858:
    if (ctx->pc == 0x740858u) {
        ctx->pc = 0x740858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740854u;
        // 0x740858: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74085Cu;
        goto label_74085c;
    }
    ctx->pc = 0x740854u;
    {
        const bool branch_taken_0x740854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740854u;
        // 0x740858: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740854) {
            ctx->pc = 0x740874u;
            goto label_740874;
        }
    }
    ctx->pc = 0x74085Cu;
label_74085c:
    // 0x74085c: 0xc187750  jal         func_61DD40
label_740860:
    if (ctx->pc == 0x740860u) {
        ctx->pc = 0x740864u;
        goto label_740864;
    }
    ctx->pc = 0x74085Cu;
    SET_GPR_U32(ctx, 31, 0x740864u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x74085Cu, 0x740864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740864u;
label_740864:
    // 0x740864: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x740864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_740868:
    // 0x740868: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
label_74086c:
    if (ctx->pc == 0x74086Cu) {
        ctx->pc = 0x74086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740868u;
        // 0x74086c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740870u;
        goto label_740870;
    }
    ctx->pc = 0x740868u;
    {
        const bool branch_taken_0x740868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x740868) {
            ctx->pc = 0x74086Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740868u;
            // 0x74086c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7408E8u;
            goto label_7408e8;
        }
    }
    ctx->pc = 0x740870u;
label_740870:
    // 0x740870: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x740870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_740874:
    // 0x740874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x740874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_740878:
    // 0x740878: 0xc1e84ae  jal         func_7A12B8
label_74087c:
    if (ctx->pc == 0x74087Cu) {
        ctx->pc = 0x74087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740878u;
        // 0x74087c: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740880u;
        goto label_740880;
    }
    ctx->pc = 0x740878u;
    SET_GPR_U32(ctx, 31, 0x740880u);
    ctx->pc = 0x74087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740878u;
    // 0x74087c: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x740878u, 0x740880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740880u;
label_740880:
    // 0x740880: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x740880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_740884:
    // 0x740884: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x740884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_740888:
    // 0x740888: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x740888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74088c:
    // 0x74088c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74088cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_740890:
    // 0x740890: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x740890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_740894:
    // 0x740894: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x740894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_740898:
    // 0x740898: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x740898u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74089c:
    // 0x74089c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x74089cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7408a0:
    // 0x7408a0: 0x60f809  jalr        $v1
label_7408a4:
    if (ctx->pc == 0x7408A4u) {
        ctx->pc = 0x7408A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408A0u;
        // 0x7408a4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7408A8u;
        goto label_7408a8;
    }
    ctx->pc = 0x7408A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7408A8u);
        ctx->pc = 0x7408A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408A0u;
        // 0x7408a4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7408A0u, 0x7408A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7408A8u;
label_7408a8:
    // 0x7408a8: 0x1000000f  b           . + 4 + (0xF << 2)
label_7408ac:
    if (ctx->pc == 0x7408ACu) {
        ctx->pc = 0x7408ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408A8u;
        // 0x7408ac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7408B0u;
        goto label_7408b0;
    }
    ctx->pc = 0x7408A8u;
    {
        const bool branch_taken_0x7408a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7408ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408A8u;
        // 0x7408ac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7408a8) {
            ctx->pc = 0x7408E8u;
            goto label_7408e8;
        }
    }
    ctx->pc = 0x7408B0u;
label_7408b0:
    // 0x7408b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7408b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7408b4:
    // 0x7408b4: 0xc1e84ae  jal         func_7A12B8
label_7408b8:
    if (ctx->pc == 0x7408B8u) {
        ctx->pc = 0x7408B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408B4u;
        // 0x7408b8: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7408BCu;
        goto label_7408bc;
    }
    ctx->pc = 0x7408B4u;
    SET_GPR_U32(ctx, 31, 0x7408BCu);
    ctx->pc = 0x7408B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7408B4u;
    // 0x7408b8: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7408B4u, 0x7408BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7408BCu;
label_7408bc:
    // 0x7408bc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7408bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7408c0:
    // 0x7408c0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x7408c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7408c4:
    // 0x7408c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7408c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7408c8:
    // 0x7408c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7408c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7408cc:
    // 0x7408cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7408ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7408d0:
    // 0x7408d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7408d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7408d4:
    // 0x7408d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7408d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7408d8:
    // 0x7408d8: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x7408d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7408dc:
    // 0x7408dc: 0x60f809  jalr        $v1
label_7408e0:
    if (ctx->pc == 0x7408E0u) {
        ctx->pc = 0x7408E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408DCu;
        // 0x7408e0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7408E4u;
        goto label_7408e4;
    }
    ctx->pc = 0x7408DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7408E4u);
        ctx->pc = 0x7408E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408DCu;
        // 0x7408e0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7408DCu, 0x7408E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7408E4u;
label_7408e4:
    // 0x7408e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7408e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7408e8:
    // 0x7408e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7408e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7408ec:
    // 0x7408ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7408ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7408f0:
    // 0x7408f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7408f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7408f4:
    // 0x7408f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7408f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7408f8:
    // 0x7408f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7408f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7408fc:
    // 0x7408fc: 0x3e00008  jr          $ra
label_740900:
    if (ctx->pc == 0x740900u) {
        ctx->pc = 0x740900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408FCu;
        // 0x740900: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740904u;
        goto label_740904;
    }
    ctx->pc = 0x7408FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x740900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7408FCu;
        // 0x740900: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7408FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x740904u;
label_740904:
    // 0x740904: 0x0  nop
    ctx->pc = 0x740904u;
    // NOP
}
