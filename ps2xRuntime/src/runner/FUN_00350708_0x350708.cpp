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

// Function: FUN_00350708
// Address: 0x350708 - 0x350910
void FUN_00350708_0x350708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00350708_0x350708");
#endif

    switch (ctx->pc) {
        case 0x350708u: goto label_350708;
        case 0x35070cu: goto label_35070c;
        case 0x350710u: goto label_350710;
        case 0x350714u: goto label_350714;
        case 0x350718u: goto label_350718;
        case 0x35071cu: goto label_35071c;
        case 0x350720u: goto label_350720;
        case 0x350724u: goto label_350724;
        case 0x350728u: goto label_350728;
        case 0x35072cu: goto label_35072c;
        case 0x350730u: goto label_350730;
        case 0x350734u: goto label_350734;
        case 0x350738u: goto label_350738;
        case 0x35073cu: goto label_35073c;
        case 0x350740u: goto label_350740;
        case 0x350744u: goto label_350744;
        case 0x350748u: goto label_350748;
        case 0x35074cu: goto label_35074c;
        case 0x350750u: goto label_350750;
        case 0x350754u: goto label_350754;
        case 0x350758u: goto label_350758;
        case 0x35075cu: goto label_35075c;
        case 0x350760u: goto label_350760;
        case 0x350764u: goto label_350764;
        case 0x350768u: goto label_350768;
        case 0x35076cu: goto label_35076c;
        case 0x350770u: goto label_350770;
        case 0x350774u: goto label_350774;
        case 0x350778u: goto label_350778;
        case 0x35077cu: goto label_35077c;
        case 0x350780u: goto label_350780;
        case 0x350784u: goto label_350784;
        case 0x350788u: goto label_350788;
        case 0x35078cu: goto label_35078c;
        case 0x350790u: goto label_350790;
        case 0x350794u: goto label_350794;
        case 0x350798u: goto label_350798;
        case 0x35079cu: goto label_35079c;
        case 0x3507a0u: goto label_3507a0;
        case 0x3507a4u: goto label_3507a4;
        case 0x3507a8u: goto label_3507a8;
        case 0x3507acu: goto label_3507ac;
        case 0x3507b0u: goto label_3507b0;
        case 0x3507b4u: goto label_3507b4;
        case 0x3507b8u: goto label_3507b8;
        case 0x3507bcu: goto label_3507bc;
        case 0x3507c0u: goto label_3507c0;
        case 0x3507c4u: goto label_3507c4;
        case 0x3507c8u: goto label_3507c8;
        case 0x3507ccu: goto label_3507cc;
        case 0x3507d0u: goto label_3507d0;
        case 0x3507d4u: goto label_3507d4;
        case 0x3507d8u: goto label_3507d8;
        case 0x3507dcu: goto label_3507dc;
        case 0x3507e0u: goto label_3507e0;
        case 0x3507e4u: goto label_3507e4;
        case 0x3507e8u: goto label_3507e8;
        case 0x3507ecu: goto label_3507ec;
        case 0x3507f0u: goto label_3507f0;
        case 0x3507f4u: goto label_3507f4;
        case 0x3507f8u: goto label_3507f8;
        case 0x3507fcu: goto label_3507fc;
        case 0x350800u: goto label_350800;
        case 0x350804u: goto label_350804;
        case 0x350808u: goto label_350808;
        case 0x35080cu: goto label_35080c;
        case 0x350810u: goto label_350810;
        case 0x350814u: goto label_350814;
        case 0x350818u: goto label_350818;
        case 0x35081cu: goto label_35081c;
        case 0x350820u: goto label_350820;
        case 0x350824u: goto label_350824;
        case 0x350828u: goto label_350828;
        case 0x35082cu: goto label_35082c;
        case 0x350830u: goto label_350830;
        case 0x350834u: goto label_350834;
        case 0x350838u: goto label_350838;
        case 0x35083cu: goto label_35083c;
        case 0x350840u: goto label_350840;
        case 0x350844u: goto label_350844;
        case 0x350848u: goto label_350848;
        case 0x35084cu: goto label_35084c;
        case 0x350850u: goto label_350850;
        case 0x350854u: goto label_350854;
        case 0x350858u: goto label_350858;
        case 0x35085cu: goto label_35085c;
        case 0x350860u: goto label_350860;
        case 0x350864u: goto label_350864;
        case 0x350868u: goto label_350868;
        case 0x35086cu: goto label_35086c;
        case 0x350870u: goto label_350870;
        case 0x350874u: goto label_350874;
        case 0x350878u: goto label_350878;
        case 0x35087cu: goto label_35087c;
        case 0x350880u: goto label_350880;
        case 0x350884u: goto label_350884;
        case 0x350888u: goto label_350888;
        case 0x35088cu: goto label_35088c;
        case 0x350890u: goto label_350890;
        case 0x350894u: goto label_350894;
        case 0x350898u: goto label_350898;
        case 0x35089cu: goto label_35089c;
        case 0x3508a0u: goto label_3508a0;
        case 0x3508a4u: goto label_3508a4;
        case 0x3508a8u: goto label_3508a8;
        case 0x3508acu: goto label_3508ac;
        case 0x3508b0u: goto label_3508b0;
        case 0x3508b4u: goto label_3508b4;
        case 0x3508b8u: goto label_3508b8;
        case 0x3508bcu: goto label_3508bc;
        case 0x3508c0u: goto label_3508c0;
        case 0x3508c4u: goto label_3508c4;
        case 0x3508c8u: goto label_3508c8;
        case 0x3508ccu: goto label_3508cc;
        case 0x3508d0u: goto label_3508d0;
        case 0x3508d4u: goto label_3508d4;
        case 0x3508d8u: goto label_3508d8;
        case 0x3508dcu: goto label_3508dc;
        case 0x3508e0u: goto label_3508e0;
        case 0x3508e4u: goto label_3508e4;
        case 0x3508e8u: goto label_3508e8;
        case 0x3508ecu: goto label_3508ec;
        case 0x3508f0u: goto label_3508f0;
        case 0x3508f4u: goto label_3508f4;
        case 0x3508f8u: goto label_3508f8;
        case 0x3508fcu: goto label_3508fc;
        case 0x350900u: goto label_350900;
        case 0x350904u: goto label_350904;
        case 0x350908u: goto label_350908;
        case 0x35090cu: goto label_35090c;
        default: break;
    }

    ctx->pc = 0x350708u;

label_350708:
    // 0x350708: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x350708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35070c:
    // 0x35070c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_350710:
    // 0x350710: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x350710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_350714:
    // 0x350714: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x350714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350718:
    // 0x350718: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x350718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35071c:
    // 0x35071c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x35071cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_350720:
    // 0x350720: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x350720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_350724:
    // 0x350724: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x350724u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_350728:
    // 0x350728: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x350728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35072c:
    // 0x35072c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35072cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_350730:
    // 0x350730: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x350730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_350734:
    // 0x350734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x350734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_350738:
    // 0x350738: 0xc0d3b94  jal         func_34EE50
label_35073c:
    if (ctx->pc == 0x35073Cu) {
        ctx->pc = 0x35073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350738u;
        // 0x35073c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350740u;
        goto label_350740;
    }
    ctx->pc = 0x350738u;
    SET_GPR_U32(ctx, 31, 0x350740u);
    ctx->pc = 0x35073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350738u;
    // 0x35073c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x350738u, 0x350740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350740u;
label_350740:
    // 0x350740: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x350740u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350744:
    // 0x350744: 0x3c026761  lui         $v0, 0x6761
    ctx->pc = 0x350744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
label_350748:
    // 0x350748: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x350748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_35074c:
    // 0x35074c: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
label_350750:
    if (ctx->pc == 0x350750u) {
        ctx->pc = 0x350750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35074Cu;
        // 0x350750: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350754u;
        goto label_350754;
    }
    ctx->pc = 0x35074Cu;
    {
        const bool branch_taken_0x35074c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x350750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35074Cu;
        // 0x350750: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35074c) {
            ctx->pc = 0x350768u;
            goto label_350768;
        }
    }
    ctx->pc = 0x350754u;
label_350754:
    // 0x350754: 0x34426970  ori         $v0, $v0, 0x6970
    ctx->pc = 0x350754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26992);
label_350758:
    // 0x350758: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
label_35075c:
    if (ctx->pc == 0x35075Cu) {
        ctx->pc = 0x35075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350758u;
        // 0x35075c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350760u;
        goto label_350760;
    }
    ctx->pc = 0x350758u;
    {
        const bool branch_taken_0x350758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x35075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350758u;
        // 0x35075c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350758) {
            ctx->pc = 0x3507ACu;
            goto label_3507ac;
        }
    }
    ctx->pc = 0x350760u;
label_350760:
    // 0x350760: 0x10000064  b           . + 4 + (0x64 << 2)
label_350764:
    if (ctx->pc == 0x350764u) {
        ctx->pc = 0x350764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350760u;
        // 0x350764: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350768u;
        goto label_350768;
    }
    ctx->pc = 0x350760u;
    {
        const bool branch_taken_0x350760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350760u;
        // 0x350764: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350760) {
            ctx->pc = 0x3508F4u;
            goto label_3508f4;
        }
    }
    ctx->pc = 0x350768u;
label_350768:
    // 0x350768: 0xc117a02  jal         func_45E808
label_35076c:
    if (ctx->pc == 0x35076Cu) {
        ctx->pc = 0x350770u;
        goto label_350770;
    }
    ctx->pc = 0x350768u;
    SET_GPR_U32(ctx, 31, 0x350770u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x350768u, 0x350770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350770u;
label_350770:
    // 0x350770: 0xc117170  jal         func_45C5C0
label_350774:
    if (ctx->pc == 0x350774u) {
        ctx->pc = 0x350774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350770u;
        // 0x350774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350778u;
        goto label_350778;
    }
    ctx->pc = 0x350770u;
    SET_GPR_U32(ctx, 31, 0x350778u);
    ctx->pc = 0x350774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350770u;
    // 0x350774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x350770u, 0x350778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350778u;
label_350778:
    // 0x350778: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x350778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35077c:
    // 0x35077c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x35077cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_350780:
    // 0x350780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x350780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350784:
    // 0x350784: 0xc115ce6  jal         func_457398
label_350788:
    if (ctx->pc == 0x350788u) {
        ctx->pc = 0x350788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350784u;
        // 0x350788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35078Cu;
        goto label_35078c;
    }
    ctx->pc = 0x350784u;
    SET_GPR_U32(ctx, 31, 0x35078Cu);
    ctx->pc = 0x350788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350784u;
    // 0x350788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x350784u, 0x35078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35078Cu;
label_35078c:
    // 0x35078c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35078cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350790:
    // 0x350790: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x350790u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350794:
    // 0x350794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x350794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350798:
    // 0x350798: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x350798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35079c:
    // 0x35079c: 0xc0dc972  jal         func_3725C8
label_3507a0:
    if (ctx->pc == 0x3507A0u) {
        ctx->pc = 0x3507A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35079Cu;
        // 0x3507a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3507A4u;
        goto label_3507a4;
    }
    ctx->pc = 0x35079Cu;
    SET_GPR_U32(ctx, 31, 0x3507A4u);
    ctx->pc = 0x3507A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35079Cu;
    // 0x3507a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3725C8u, 0x35079Cu, 0x3507A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3507A4u;
label_3507a4:
    // 0x3507a4: 0x10000010  b           . + 4 + (0x10 << 2)
label_3507a8:
    if (ctx->pc == 0x3507A8u) {
        ctx->pc = 0x3507A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507A4u;
        // 0x3507a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3507ACu;
        goto label_3507ac;
    }
    ctx->pc = 0x3507A4u;
    {
        const bool branch_taken_0x3507a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3507A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507A4u;
        // 0x3507a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3507a4) {
            ctx->pc = 0x3507E8u;
            goto label_3507e8;
        }
    }
    ctx->pc = 0x3507ACu;
label_3507ac:
    // 0x3507ac: 0xc117a02  jal         func_45E808
label_3507b0:
    if (ctx->pc == 0x3507B0u) {
        ctx->pc = 0x3507B4u;
        goto label_3507b4;
    }
    ctx->pc = 0x3507ACu;
    SET_GPR_U32(ctx, 31, 0x3507B4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3507ACu, 0x3507B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3507B4u;
label_3507b4:
    // 0x3507b4: 0xc117170  jal         func_45C5C0
label_3507b8:
    if (ctx->pc == 0x3507B8u) {
        ctx->pc = 0x3507B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507B4u;
        // 0x3507b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3507BCu;
        goto label_3507bc;
    }
    ctx->pc = 0x3507B4u;
    SET_GPR_U32(ctx, 31, 0x3507BCu);
    ctx->pc = 0x3507B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3507B4u;
    // 0x3507b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3507B4u, 0x3507BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3507BCu;
label_3507bc:
    // 0x3507bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3507bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3507c0:
    // 0x3507c0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3507c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3507c4:
    // 0x3507c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3507c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3507c8:
    // 0x3507c8: 0xc115ce6  jal         func_457398
label_3507cc:
    if (ctx->pc == 0x3507CCu) {
        ctx->pc = 0x3507CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507C8u;
        // 0x3507cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3507D0u;
        goto label_3507d0;
    }
    ctx->pc = 0x3507C8u;
    SET_GPR_U32(ctx, 31, 0x3507D0u);
    ctx->pc = 0x3507CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3507C8u;
    // 0x3507cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3507C8u, 0x3507D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3507D0u;
label_3507d0:
    // 0x3507d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3507d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3507d4:
    // 0x3507d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3507d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3507d8:
    // 0x3507d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3507d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3507dc:
    // 0x3507dc: 0xc0d4ba4  jal         func_352E90
label_3507e0:
    if (ctx->pc == 0x3507E0u) {
        ctx->pc = 0x3507E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507DCu;
        // 0x3507e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3507E4u;
        goto label_3507e4;
    }
    ctx->pc = 0x3507DCu;
    SET_GPR_U32(ctx, 31, 0x3507E4u);
    ctx->pc = 0x3507E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3507DCu;
    // 0x3507e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352E90u, 0x3507DCu, 0x3507E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3507E4u;
label_3507e4:
    // 0x3507e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3507e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3507e8:
    // 0x3507e8: 0xc117a4c  jal         func_45E930
label_3507ec:
    if (ctx->pc == 0x3507ECu) {
        ctx->pc = 0x3507ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507E8u;
        // 0x3507ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3507F0u;
        goto label_3507f0;
    }
    ctx->pc = 0x3507E8u;
    SET_GPR_U32(ctx, 31, 0x3507F0u);
    ctx->pc = 0x3507ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3507E8u;
    // 0x3507ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3507E8u, 0x3507F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3507F0u;
label_3507f0:
    // 0x3507f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3507f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3507f4:
    // 0x3507f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3507f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3507f8:
    // 0x3507f8: 0xc0d43ba  jal         func_350EE8
label_3507fc:
    if (ctx->pc == 0x3507FCu) {
        ctx->pc = 0x3507FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3507F8u;
        // 0x3507fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350800u;
        goto label_350800;
    }
    ctx->pc = 0x3507F8u;
    SET_GPR_U32(ctx, 31, 0x350800u);
    ctx->pc = 0x3507FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3507F8u;
    // 0x3507fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350EE8u, 0x3507F8u, 0x350800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350800u;
label_350800:
    // 0x350800: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_350804:
    if (ctx->pc == 0x350804u) {
        ctx->pc = 0x350804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350800u;
        // 0x350804: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350808u;
        goto label_350808;
    }
    ctx->pc = 0x350800u;
    {
        const bool branch_taken_0x350800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x350804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350800u;
        // 0x350804: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350800) {
            ctx->pc = 0x3508F0u;
            goto label_3508f0;
        }
    }
    ctx->pc = 0x350808u;
label_350808:
    // 0x350808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x350808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35080c:
    // 0x35080c: 0xc0dbf82  jal         func_36FE08
label_350810:
    if (ctx->pc == 0x350810u) {
        ctx->pc = 0x350810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35080Cu;
        // 0x350810: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350814u;
        goto label_350814;
    }
    ctx->pc = 0x35080Cu;
    SET_GPR_U32(ctx, 31, 0x350814u);
    ctx->pc = 0x350810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35080Cu;
    // 0x350810: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x35080Cu, 0x350814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350814u;
label_350814:
    // 0x350814: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x350814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_350818:
    // 0x350818: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x350818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35081c:
    // 0x35081c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x35081cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_350820:
    // 0x350820: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x350820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_350824:
    // 0x350824: 0xc116f22  jal         func_45BC88
label_350828:
    if (ctx->pc == 0x350828u) {
        ctx->pc = 0x350828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350824u;
        // 0x350828: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35082Cu;
        goto label_35082c;
    }
    ctx->pc = 0x350824u;
    SET_GPR_U32(ctx, 31, 0x35082Cu);
    ctx->pc = 0x350828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350824u;
    // 0x350828: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x350824u, 0x35082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35082Cu;
label_35082c:
    // 0x35082c: 0x3c026761  lui         $v0, 0x6761
    ctx->pc = 0x35082cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
label_350830:
    // 0x350830: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x350830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_350834:
    // 0x350834: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
label_350838:
    if (ctx->pc == 0x350838u) {
        ctx->pc = 0x350838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350834u;
        // 0x350838: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35083Cu;
        goto label_35083c;
    }
    ctx->pc = 0x350834u;
    {
        const bool branch_taken_0x350834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x350838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350834u;
        // 0x350838: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350834) {
            ctx->pc = 0x350850u;
            goto label_350850;
        }
    }
    ctx->pc = 0x35083Cu;
label_35083c:
    // 0x35083c: 0x34426970  ori         $v0, $v0, 0x6970
    ctx->pc = 0x35083cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26992);
label_350840:
    // 0x350840: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
label_350844:
    if (ctx->pc == 0x350844u) {
        ctx->pc = 0x350844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350840u;
        // 0x350844: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350848u;
        goto label_350848;
    }
    ctx->pc = 0x350840u;
    {
        const bool branch_taken_0x350840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x350844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350840u;
        // 0x350844: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350840) {
            ctx->pc = 0x350870u;
            goto label_350870;
        }
    }
    ctx->pc = 0x350848u;
label_350848:
    // 0x350848: 0x1000002a  b           . + 4 + (0x2A << 2)
label_35084c:
    if (ctx->pc == 0x35084Cu) {
        ctx->pc = 0x35084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350848u;
        // 0x35084c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350850u;
        goto label_350850;
    }
    ctx->pc = 0x350848u;
    {
        const bool branch_taken_0x350848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350848u;
        // 0x35084c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350848) {
            ctx->pc = 0x3508F4u;
            goto label_3508f4;
        }
    }
    ctx->pc = 0x350850u;
label_350850:
    // 0x350850: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x350850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_350854:
    // 0x350854: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x350854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350858:
    // 0x350858: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x350858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35085c:
    // 0x35085c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x35085cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_350860:
    // 0x350860: 0xc0d7416  jal         func_35D058
label_350864:
    if (ctx->pc == 0x350864u) {
        ctx->pc = 0x350864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350860u;
        // 0x350864: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350868u;
        goto label_350868;
    }
    ctx->pc = 0x350860u;
    SET_GPR_U32(ctx, 31, 0x350868u);
    ctx->pc = 0x350864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350860u;
    // 0x350864: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D058u, 0x350860u, 0x350868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350868u;
label_350868:
    // 0x350868: 0x10000008  b           . + 4 + (0x8 << 2)
label_35086c:
    if (ctx->pc == 0x35086Cu) {
        ctx->pc = 0x35086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350868u;
        // 0x35086c: 0x26930008  addiu       $s3, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350870u;
        goto label_350870;
    }
    ctx->pc = 0x350868u;
    {
        const bool branch_taken_0x350868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350868u;
        // 0x35086c: 0x26930008  addiu       $s3, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350868) {
            ctx->pc = 0x35088Cu;
            goto label_35088c;
        }
    }
    ctx->pc = 0x350870u;
label_350870:
    // 0x350870: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x350870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_350874:
    // 0x350874: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x350874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350878:
    // 0x350878: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x350878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35087c:
    // 0x35087c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x35087cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_350880:
    // 0x350880: 0xc0d742a  jal         func_35D0A8
label_350884:
    if (ctx->pc == 0x350884u) {
        ctx->pc = 0x350884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350880u;
        // 0x350884: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350888u;
        goto label_350888;
    }
    ctx->pc = 0x350880u;
    SET_GPR_U32(ctx, 31, 0x350888u);
    ctx->pc = 0x350884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350880u;
    // 0x350884: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D0A8u, 0x350880u, 0x350888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350888u;
label_350888:
    // 0x350888: 0x26930008  addiu       $s3, $s4, 0x8
    ctx->pc = 0x350888u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_35088c:
    // 0x35088c: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x35088cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_350890:
    // 0x350890: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_350894:
    if (ctx->pc == 0x350894u) {
        ctx->pc = 0x350894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350890u;
        // 0x350894: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350898u;
        goto label_350898;
    }
    ctx->pc = 0x350890u;
    {
        const bool branch_taken_0x350890 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x350894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350890u;
        // 0x350894: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350890) {
            ctx->pc = 0x3508E0u;
            goto label_3508e0;
        }
    }
    ctx->pc = 0x350898u;
label_350898:
    // 0x350898: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x350898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35089c:
    // 0x35089c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x35089cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3508a0:
    // 0x3508a0: 0x52a00b  movn        $s4, $v0, $s2
    ctx->pc = 0x3508a0u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_3508a4:
    // 0x3508a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3508a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3508a8:
    // 0x3508a8: 0xc117016  jal         func_45C058
label_3508ac:
    if (ctx->pc == 0x3508ACu) {
        ctx->pc = 0x3508ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508A8u;
        // 0x3508ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3508B0u;
        goto label_3508b0;
    }
    ctx->pc = 0x3508A8u;
    SET_GPR_U32(ctx, 31, 0x3508B0u);
    ctx->pc = 0x3508ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3508A8u;
    // 0x3508ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3508A8u, 0x3508B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3508B0u;
label_3508b0:
    // 0x3508b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3508b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3508b4:
    // 0x3508b4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3508b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3508b8:
    // 0x3508b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3508b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3508bc:
    // 0x3508bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3508bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3508c0:
    // 0x3508c0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3508c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3508c4:
    // 0x3508c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3508c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3508c8:
    // 0x3508c8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3508c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3508cc:
    // 0x3508cc: 0x60f809  jalr        $v1
label_3508d0:
    if (ctx->pc == 0x3508D0u) {
        ctx->pc = 0x3508D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508CCu;
        // 0x3508d0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3508D4u;
        goto label_3508d4;
    }
    ctx->pc = 0x3508CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3508D4u);
        ctx->pc = 0x3508D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508CCu;
        // 0x3508d0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3508CCu, 0x3508D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3508D4u;
label_3508d4:
    // 0x3508d4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3508d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3508d8:
    // 0x3508d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_3508dc:
    if (ctx->pc == 0x3508DCu) {
        ctx->pc = 0x3508DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508D8u;
        // 0x3508dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3508E0u;
        goto label_3508e0;
    }
    ctx->pc = 0x3508D8u;
    {
        const bool branch_taken_0x3508d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3508DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3508D8u;
        // 0x3508dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3508d8) {
            ctx->pc = 0x3508A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3508a8;
        }
    }
    ctx->pc = 0x3508E0u;
label_3508e0:
    // 0x3508e0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3508e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3508e4:
    // 0x3508e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3508e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3508e8:
    // 0x3508e8: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x3508e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_3508ec:
    // 0x3508ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3508ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3508f0:
    // 0x3508f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3508f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3508f4:
    // 0x3508f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3508f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3508f8:
    // 0x3508f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3508f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3508fc:
    // 0x3508fc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3508fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_350900:
    // 0x350900: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x350900u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_350904:
    // 0x350904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x350904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_350908:
    // 0x350908: 0x3e00008  jr          $ra
label_35090c:
    if (ctx->pc == 0x35090Cu) {
        ctx->pc = 0x35090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350908u;
        // 0x35090c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350910u;
        goto label_fallthrough_0x350908;
    }
    ctx->pc = 0x350908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350908u;
        // 0x35090c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x350908:
    ctx->pc = 0x350910u;
}
