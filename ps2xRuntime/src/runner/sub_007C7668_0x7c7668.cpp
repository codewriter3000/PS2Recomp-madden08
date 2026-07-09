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

// Function: sub_007C7668
// Address: 0x7c7668 - 0x7c7948
void sub_007C7668_0x7c7668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7668_0x7c7668");
#endif

    switch (ctx->pc) {
        case 0x7c7668u: goto label_7c7668;
        case 0x7c766cu: goto label_7c766c;
        case 0x7c7670u: goto label_7c7670;
        case 0x7c7674u: goto label_7c7674;
        case 0x7c7678u: goto label_7c7678;
        case 0x7c767cu: goto label_7c767c;
        case 0x7c7680u: goto label_7c7680;
        case 0x7c7684u: goto label_7c7684;
        case 0x7c7688u: goto label_7c7688;
        case 0x7c768cu: goto label_7c768c;
        case 0x7c7690u: goto label_7c7690;
        case 0x7c7694u: goto label_7c7694;
        case 0x7c7698u: goto label_7c7698;
        case 0x7c769cu: goto label_7c769c;
        case 0x7c76a0u: goto label_7c76a0;
        case 0x7c76a4u: goto label_7c76a4;
        case 0x7c76a8u: goto label_7c76a8;
        case 0x7c76acu: goto label_7c76ac;
        case 0x7c76b0u: goto label_7c76b0;
        case 0x7c76b4u: goto label_7c76b4;
        case 0x7c76b8u: goto label_7c76b8;
        case 0x7c76bcu: goto label_7c76bc;
        case 0x7c76c0u: goto label_7c76c0;
        case 0x7c76c4u: goto label_7c76c4;
        case 0x7c76c8u: goto label_7c76c8;
        case 0x7c76ccu: goto label_7c76cc;
        case 0x7c76d0u: goto label_7c76d0;
        case 0x7c76d4u: goto label_7c76d4;
        case 0x7c76d8u: goto label_7c76d8;
        case 0x7c76dcu: goto label_7c76dc;
        case 0x7c76e0u: goto label_7c76e0;
        case 0x7c76e4u: goto label_7c76e4;
        case 0x7c76e8u: goto label_7c76e8;
        case 0x7c76ecu: goto label_7c76ec;
        case 0x7c76f0u: goto label_7c76f0;
        case 0x7c76f4u: goto label_7c76f4;
        case 0x7c76f8u: goto label_7c76f8;
        case 0x7c76fcu: goto label_7c76fc;
        case 0x7c7700u: goto label_7c7700;
        case 0x7c7704u: goto label_7c7704;
        case 0x7c7708u: goto label_7c7708;
        case 0x7c770cu: goto label_7c770c;
        case 0x7c7710u: goto label_7c7710;
        case 0x7c7714u: goto label_7c7714;
        case 0x7c7718u: goto label_7c7718;
        case 0x7c771cu: goto label_7c771c;
        case 0x7c7720u: goto label_7c7720;
        case 0x7c7724u: goto label_7c7724;
        case 0x7c7728u: goto label_7c7728;
        case 0x7c772cu: goto label_7c772c;
        case 0x7c7730u: goto label_7c7730;
        case 0x7c7734u: goto label_7c7734;
        case 0x7c7738u: goto label_7c7738;
        case 0x7c773cu: goto label_7c773c;
        case 0x7c7740u: goto label_7c7740;
        case 0x7c7744u: goto label_7c7744;
        case 0x7c7748u: goto label_7c7748;
        case 0x7c774cu: goto label_7c774c;
        case 0x7c7750u: goto label_7c7750;
        case 0x7c7754u: goto label_7c7754;
        case 0x7c7758u: goto label_7c7758;
        case 0x7c775cu: goto label_7c775c;
        case 0x7c7760u: goto label_7c7760;
        case 0x7c7764u: goto label_7c7764;
        case 0x7c7768u: goto label_7c7768;
        case 0x7c776cu: goto label_7c776c;
        case 0x7c7770u: goto label_7c7770;
        case 0x7c7774u: goto label_7c7774;
        case 0x7c7778u: goto label_7c7778;
        case 0x7c777cu: goto label_7c777c;
        case 0x7c7780u: goto label_7c7780;
        case 0x7c7784u: goto label_7c7784;
        case 0x7c7788u: goto label_7c7788;
        case 0x7c778cu: goto label_7c778c;
        case 0x7c7790u: goto label_7c7790;
        case 0x7c7794u: goto label_7c7794;
        case 0x7c7798u: goto label_7c7798;
        case 0x7c779cu: goto label_7c779c;
        case 0x7c77a0u: goto label_7c77a0;
        case 0x7c77a4u: goto label_7c77a4;
        case 0x7c77a8u: goto label_7c77a8;
        case 0x7c77acu: goto label_7c77ac;
        case 0x7c77b0u: goto label_7c77b0;
        case 0x7c77b4u: goto label_7c77b4;
        case 0x7c77b8u: goto label_7c77b8;
        case 0x7c77bcu: goto label_7c77bc;
        case 0x7c77c0u: goto label_7c77c0;
        case 0x7c77c4u: goto label_7c77c4;
        case 0x7c77c8u: goto label_7c77c8;
        case 0x7c77ccu: goto label_7c77cc;
        case 0x7c77d0u: goto label_7c77d0;
        case 0x7c77d4u: goto label_7c77d4;
        case 0x7c77d8u: goto label_7c77d8;
        case 0x7c77dcu: goto label_7c77dc;
        case 0x7c77e0u: goto label_7c77e0;
        case 0x7c77e4u: goto label_7c77e4;
        case 0x7c77e8u: goto label_7c77e8;
        case 0x7c77ecu: goto label_7c77ec;
        case 0x7c77f0u: goto label_7c77f0;
        case 0x7c77f4u: goto label_7c77f4;
        case 0x7c77f8u: goto label_7c77f8;
        case 0x7c77fcu: goto label_7c77fc;
        case 0x7c7800u: goto label_7c7800;
        case 0x7c7804u: goto label_7c7804;
        case 0x7c7808u: goto label_7c7808;
        case 0x7c780cu: goto label_7c780c;
        case 0x7c7810u: goto label_7c7810;
        case 0x7c7814u: goto label_7c7814;
        case 0x7c7818u: goto label_7c7818;
        case 0x7c781cu: goto label_7c781c;
        case 0x7c7820u: goto label_7c7820;
        case 0x7c7824u: goto label_7c7824;
        case 0x7c7828u: goto label_7c7828;
        case 0x7c782cu: goto label_7c782c;
        case 0x7c7830u: goto label_7c7830;
        case 0x7c7834u: goto label_7c7834;
        case 0x7c7838u: goto label_7c7838;
        case 0x7c783cu: goto label_7c783c;
        case 0x7c7840u: goto label_7c7840;
        case 0x7c7844u: goto label_7c7844;
        case 0x7c7848u: goto label_7c7848;
        case 0x7c784cu: goto label_7c784c;
        case 0x7c7850u: goto label_7c7850;
        case 0x7c7854u: goto label_7c7854;
        case 0x7c7858u: goto label_7c7858;
        case 0x7c785cu: goto label_7c785c;
        case 0x7c7860u: goto label_7c7860;
        case 0x7c7864u: goto label_7c7864;
        case 0x7c7868u: goto label_7c7868;
        case 0x7c786cu: goto label_7c786c;
        case 0x7c7870u: goto label_7c7870;
        case 0x7c7874u: goto label_7c7874;
        case 0x7c7878u: goto label_7c7878;
        case 0x7c787cu: goto label_7c787c;
        case 0x7c7880u: goto label_7c7880;
        case 0x7c7884u: goto label_7c7884;
        case 0x7c7888u: goto label_7c7888;
        case 0x7c788cu: goto label_7c788c;
        case 0x7c7890u: goto label_7c7890;
        case 0x7c7894u: goto label_7c7894;
        case 0x7c7898u: goto label_7c7898;
        case 0x7c789cu: goto label_7c789c;
        case 0x7c78a0u: goto label_7c78a0;
        case 0x7c78a4u: goto label_7c78a4;
        case 0x7c78a8u: goto label_7c78a8;
        case 0x7c78acu: goto label_7c78ac;
        case 0x7c78b0u: goto label_7c78b0;
        case 0x7c78b4u: goto label_7c78b4;
        case 0x7c78b8u: goto label_7c78b8;
        case 0x7c78bcu: goto label_7c78bc;
        case 0x7c78c0u: goto label_7c78c0;
        case 0x7c78c4u: goto label_7c78c4;
        case 0x7c78c8u: goto label_7c78c8;
        case 0x7c78ccu: goto label_7c78cc;
        case 0x7c78d0u: goto label_7c78d0;
        case 0x7c78d4u: goto label_7c78d4;
        case 0x7c78d8u: goto label_7c78d8;
        case 0x7c78dcu: goto label_7c78dc;
        case 0x7c78e0u: goto label_7c78e0;
        case 0x7c78e4u: goto label_7c78e4;
        case 0x7c78e8u: goto label_7c78e8;
        case 0x7c78ecu: goto label_7c78ec;
        case 0x7c78f0u: goto label_7c78f0;
        case 0x7c78f4u: goto label_7c78f4;
        case 0x7c78f8u: goto label_7c78f8;
        case 0x7c78fcu: goto label_7c78fc;
        case 0x7c7900u: goto label_7c7900;
        case 0x7c7904u: goto label_7c7904;
        case 0x7c7908u: goto label_7c7908;
        case 0x7c790cu: goto label_7c790c;
        case 0x7c7910u: goto label_7c7910;
        case 0x7c7914u: goto label_7c7914;
        case 0x7c7918u: goto label_7c7918;
        case 0x7c791cu: goto label_7c791c;
        case 0x7c7920u: goto label_7c7920;
        case 0x7c7924u: goto label_7c7924;
        case 0x7c7928u: goto label_7c7928;
        case 0x7c792cu: goto label_7c792c;
        case 0x7c7930u: goto label_7c7930;
        case 0x7c7934u: goto label_7c7934;
        case 0x7c7938u: goto label_7c7938;
        case 0x7c793cu: goto label_7c793c;
        case 0x7c7940u: goto label_7c7940;
        case 0x7c7944u: goto label_7c7944;
        default: break;
    }

    ctx->pc = 0x7c7668u;

label_7c7668:
    // 0x7c7668: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7c7668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7c766c:
    // 0x7c766c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7c766cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7c7670:
    // 0x7c7670: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7c7670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7c7674:
    // 0x7c7674: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c7674u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c7678:
    // 0x7c7678: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7c7678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7c767c:
    // 0x7c767c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7c767cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c7680:
    // 0x7c7680: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7c7680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7c7684:
    // 0x7c7684: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7c7684u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c7688:
    // 0x7c7688: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7c7688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7c768c:
    // 0x7c768c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7c768cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7c7690:
    // 0x7c7690: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7c7690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7c7694:
    // 0x7c7694: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7c7694u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7c7698:
    // 0x7c7698: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7c7698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7c769c:
    // 0x7c769c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7c769cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7c76a0:
    // 0x7c76a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7c76a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7c76a4:
    // 0x7c76a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c76a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c76a8:
    // 0x7c76a8: 0xc1f13fa  jal         func_7C4FE8
label_7c76ac:
    if (ctx->pc == 0x7C76ACu) {
        ctx->pc = 0x7C76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76A8u;
        // 0x7c76ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C76B0u;
        goto label_7c76b0;
    }
    ctx->pc = 0x7C76A8u;
    SET_GPR_U32(ctx, 31, 0x7C76B0u);
    ctx->pc = 0x7C76ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C76A8u;
    // 0x7c76ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FE8u, 0x7C76A8u, 0x7C76B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C76B0u;
label_7c76b0:
    // 0x7c76b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c76b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c76b4:
    // 0x7c76b4: 0x12200097  beqz        $s1, . + 4 + (0x97 << 2)
label_7c76b8:
    if (ctx->pc == 0x7C76B8u) {
        ctx->pc = 0x7C76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76B4u;
        // 0x7c76b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C76BCu;
        goto label_7c76bc;
    }
    ctx->pc = 0x7C76B4u;
    {
        const bool branch_taken_0x7c76b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76B4u;
        // 0x7c76b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c76b4) {
            ctx->pc = 0x7C7914u;
            goto label_7c7914;
        }
    }
    ctx->pc = 0x7C76BCu;
label_7c76bc:
    // 0x7c76bc: 0x8e2200ec  lw          $v0, 0xEC($s1)
    ctx->pc = 0x7c76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_7c76c0:
    // 0x7c76c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7c76c4:
    if (ctx->pc == 0x7C76C4u) {
        ctx->pc = 0x7C76C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76C0u;
        // 0x7c76c4: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C76C8u;
        goto label_7c76c8;
    }
    ctx->pc = 0x7C76C0u;
    {
        const bool branch_taken_0x7c76c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C76C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76C0u;
        // 0x7c76c4: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c76c0) {
            ctx->pc = 0x7C76E4u;
            goto label_7c76e4;
        }
    }
    ctx->pc = 0x7C76C8u;
label_7c76c8:
    // 0x7c76c8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x7c76c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_7c76cc:
    // 0x7c76cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c76ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c76d0:
    // 0x7c76d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7c76d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c76d4:
    // 0x7c76d4: 0x40f809  jalr        $v0
label_7c76d8:
    if (ctx->pc == 0x7C76D8u) {
        ctx->pc = 0x7C76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76D4u;
        // 0x7c76d8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C76DCu;
        goto label_7c76dc;
    }
    ctx->pc = 0x7C76D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C76DCu);
        ctx->pc = 0x7C76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76D4u;
        // 0x7c76d8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C76D4u, 0x7C76DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C76DCu;
label_7c76dc:
    // 0x7c76dc: 0x1000008e  b           . + 4 + (0x8E << 2)
label_7c76e0:
    if (ctx->pc == 0x7C76E0u) {
        ctx->pc = 0x7C76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76DCu;
        // 0x7c76e0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C76E4u;
        goto label_7c76e4;
    }
    ctx->pc = 0x7C76DCu;
    {
        const bool branch_taken_0x7c76dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76DCu;
        // 0x7c76e0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c76dc) {
            ctx->pc = 0x7C7918u;
            goto label_7c7918;
        }
    }
    ctx->pc = 0x7C76E4u;
label_7c76e4:
    // 0x7c76e4: 0x2672fff4  addiu       $s2, $s3, -0xC
    ctx->pc = 0x7c76e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967284));
label_7c76e8:
    // 0x7c76e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c76e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c76ec:
    // 0x7c76ec: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x7c76ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_7c76f0:
    // 0x7c76f0: 0x14430088  bne         $v0, $v1, . + 4 + (0x88 << 2)
label_7c76f4:
    if (ctx->pc == 0x7C76F4u) {
        ctx->pc = 0x7C76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76F0u;
        // 0x7c76f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C76F8u;
        goto label_7c76f8;
    }
    ctx->pc = 0x7C76F0u;
    {
        const bool branch_taken_0x7c76f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76F0u;
        // 0x7c76f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c76f0) {
            ctx->pc = 0x7C7914u;
            goto label_7c7914;
        }
    }
    ctx->pc = 0x7C76F8u;
label_7c76f8:
    // 0x7c76f8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7c76f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7c76fc:
    // 0x7c76fc: 0x14510085  bne         $v0, $s1, . + 4 + (0x85 << 2)
label_7c7700:
    if (ctx->pc == 0x7C7700u) {
        ctx->pc = 0x7C7700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76FCu;
        // 0x7c7700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7704u;
        goto label_7c7704;
    }
    ctx->pc = 0x7C76FCu;
    {
        const bool branch_taken_0x7c76fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7C7700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C76FCu;
        // 0x7c7700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c76fc) {
            ctx->pc = 0x7C7914u;
            goto label_7c7914;
        }
    }
    ctx->pc = 0x7C7704u;
label_7c7704:
    // 0x7c7704: 0x822200e6  lb          $v0, 0xE6($s1)
    ctx->pc = 0x7c7704u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 230)));
label_7c7708:
    // 0x7c7708: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_7c770c:
    if (ctx->pc == 0x7C770Cu) {
        ctx->pc = 0x7C770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7708u;
        // 0x7c770c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7710u;
        goto label_7c7710;
    }
    ctx->pc = 0x7C7708u;
    {
        const bool branch_taken_0x7c7708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c7708) {
            ctx->pc = 0x7C770Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7708u;
            // 0x7c770c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7728u;
            goto label_7c7728;
        }
    }
    ctx->pc = 0x7C7710u;
label_7c7710:
    // 0x7c7710: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7c7710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7c7714:
    // 0x7c7714: 0xc1f1bfe  jal         func_7C6FF8
label_7c7718:
    if (ctx->pc == 0x7C7718u) {
        ctx->pc = 0x7C7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7714u;
        // 0x7c7718: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C771Cu;
        goto label_7c771c;
    }
    ctx->pc = 0x7C7714u;
    SET_GPR_U32(ctx, 31, 0x7C771Cu);
    ctx->pc = 0x7C7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7714u;
    // 0x7c7718: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6FF8u, 0x7C7714u, 0x7C771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C771Cu;
label_7c771c:
    // 0x7c771c: 0xc1f1b6e  jal         func_7C6DB8
label_7c7720:
    if (ctx->pc == 0x7C7720u) {
        ctx->pc = 0x7C7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C771Cu;
        // 0x7c7720: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7724u;
        goto label_7c7724;
    }
    ctx->pc = 0x7C771Cu;
    SET_GPR_U32(ctx, 31, 0x7C7724u);
    ctx->pc = 0x7C7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C771Cu;
    // 0x7c7720: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x7C771Cu, 0x7C7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7724u;
label_7c7724:
    // 0x7c7724: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c7724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7c7728:
    // 0x7c7728: 0xc1f824e  jal         func_7E0938
label_7c772c:
    if (ctx->pc == 0x7C772Cu) {
        ctx->pc = 0x7C772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7728u;
        // 0x7c772c: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7730u;
        goto label_7c7730;
    }
    ctx->pc = 0x7C7728u;
    SET_GPR_U32(ctx, 31, 0x7C7730u);
    ctx->pc = 0x7C772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7728u;
    // 0x7c772c: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C7728u, 0x7C7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7730u;
label_7c7730:
    // 0x7c7730: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7c7730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c7734:
    // 0x7c7734: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x7c7734u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_7c7738:
    // 0x7c7738: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c7738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c773c:
    // 0x7c773c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c7740:
    // 0x7c7740: 0x2450fff8  addiu       $s0, $v0, -0x8
    ctx->pc = 0x7c7740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7c7744:
    // 0x7c7744: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x7c7744u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7c7748:
    // 0x7c7748: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x7c7748u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_7c774c:
    // 0x7c774c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_7c7750:
    if (ctx->pc == 0x7C7750u) {
        ctx->pc = 0x7C7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C774Cu;
        // 0x7c7750: 0x2476fffc  addiu       $s6, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7754u;
        goto label_7c7754;
    }
    ctx->pc = 0x7C774Cu;
    {
        const bool branch_taken_0x7c774c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C774Cu;
        // 0x7c7750: 0x2476fffc  addiu       $s6, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c774c) {
            ctx->pc = 0x7C7804u;
            goto label_7c7804;
        }
    }
    ctx->pc = 0x7C7754u;
label_7c7754:
    // 0x7c7754: 0x8663fff4  lh          $v1, -0xC($s3)
    ctx->pc = 0x7c7754u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294967284)));
label_7c7758:
    // 0x7c7758: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c7758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
label_7c775c:
    // 0x7c775c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7c7760:
    if (ctx->pc == 0x7C7760u) {
        ctx->pc = 0x7C7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C775Cu;
        // 0x7c7760: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7764u;
        goto label_7c7764;
    }
    ctx->pc = 0x7C775Cu;
    {
        const bool branch_taken_0x7c775c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C775Cu;
        // 0x7c7760: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c775c) {
            ctx->pc = 0x7C776Cu;
            goto label_7c776c;
        }
    }
    ctx->pc = 0x7C7764u;
label_7c7764:
    // 0x7c7764: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c7764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7c7768:
    // 0x7c7768: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x7c7768u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c776c:
    // 0x7c776c: 0x50c00012  beql        $a2, $zero, . + 4 + (0x12 << 2)
label_7c7770:
    if (ctx->pc == 0x7C7770u) {
        ctx->pc = 0x7C7770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C776Cu;
        // 0x7c7770: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7774u;
        goto label_7c7774;
    }
    ctx->pc = 0x7C776Cu;
    {
        const bool branch_taken_0x7c776c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c776c) {
            ctx->pc = 0x7C7770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C776Cu;
            // 0x7c7770: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C77B8u;
            goto label_7c77b8;
        }
    }
    ctx->pc = 0x7C7774u;
label_7c7774:
    // 0x7c7774: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c7774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c7778:
    // 0x7c7778: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x7c7778u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7c777c:
    // 0x7c777c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c777cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c7780:
    // 0x7c7780: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7c7780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7c7784:
    // 0x7c7784: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7c7784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c7788:
    // 0x7c7788: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7c7788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7c778c:
    // 0x7c778c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c778cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c7790:
    // 0x7c7790: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x7c7790u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_7c7794:
    // 0x7c7794: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c7794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c7798:
    // 0x7c7798: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x7c7798u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7c779c:
    // 0x7c779c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c779cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c77a0:
    // 0x7c77a0: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x7c77a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7c77a4:
    // 0x7c77a4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7c77a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c77a8:
    // 0x7c77a8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7c77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7c77ac:
    // 0x7c77ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c77acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c77b0:
    // 0x7c77b0: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x7c77b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
label_7c77b4:
    // 0x7c77b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7c77b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c77b8:
    // 0x7c77b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c77b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c77bc:
    // 0x7c77bc: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x7c77bcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7c77c0:
    // 0x7c77c0: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x7c77c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_7c77c4:
    // 0x7c77c4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7c77c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c77c8:
    // 0x7c77c8: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7c77c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7c77cc:
    // 0x7c77cc: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x7c77ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7c77d0:
    // 0x7c77d0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7c77d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_7c77d4:
    // 0x7c77d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c77d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c77d8:
    // 0x7c77d8: 0xc1f14a0  jal         func_7C5280
label_7c77dc:
    if (ctx->pc == 0x7C77DCu) {
        ctx->pc = 0x7C77DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C77D8u;
        // 0x7c77dc: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C77E0u;
        goto label_7c77e0;
    }
    ctx->pc = 0x7C77D8u;
    SET_GPR_U32(ctx, 31, 0x7C77E0u);
    ctx->pc = 0x7C77DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C77D8u;
    // 0x7c77dc: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5280u, 0x7C77D8u, 0x7C77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C77E0u;
label_7c77e0:
    // 0x7c77e0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c77e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c77e4:
    // 0x7c77e4: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x7c77e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_7c77e8:
    // 0x7c77e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c77e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c77ec:
    // 0x7c77ec: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7c77ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_7c77f0:
    // 0x7c77f0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7c77f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_7c77f4:
    // 0x7c77f4: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7c77f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7c77f8:
    // 0x7c77f8: 0x2062023  subu        $a0, $s0, $a2
    ctx->pc = 0x7c77f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_7c77fc:
    // 0x7c77fc: 0xc1eb53a  jal         func_7AD4E8
label_7c7800:
    if (ctx->pc == 0x7C7800u) {
        ctx->pc = 0x7C7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C77FCu;
        // 0x7c7800: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7804u;
        goto label_7c7804;
    }
    ctx->pc = 0x7C77FCu;
    SET_GPR_U32(ctx, 31, 0x7C7804u);
    ctx->pc = 0x7C7800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C77FCu;
    // 0x7c7800: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C77FCu, 0x7C7804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7804u;
label_7c7804:
    // 0x7c7804: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c7804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c7808:
    // 0x7c7808: 0x26830004  addiu       $v1, $s4, 0x4
    ctx->pc = 0x7c7808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_7c780c:
    // 0x7c780c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c780cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c7810:
    // 0x7c7810: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x7c7810u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c7814:
    // 0x7c7814: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x7c7814u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_7c7818:
    // 0x7c7818: 0x4630017  bgezl       $v1, . + 4 + (0x17 << 2)
label_7c781c:
    if (ctx->pc == 0x7C781Cu) {
        ctx->pc = 0x7C781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7818u;
        // 0x7c781c: 0x86430000  lh          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7820u;
        goto label_7c7820;
    }
    ctx->pc = 0x7C7818u;
    {
        const bool branch_taken_0x7c7818 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7c7818) {
            ctx->pc = 0x7C781Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7818u;
            // 0x7c781c: 0x86430000  lh          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7878u;
            goto label_7c7878;
        }
    }
    ctx->pc = 0x7C7820u;
label_7c7820:
    // 0x7c7820: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7c7820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7c7824:
    // 0x7c7824: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7c7824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c7828:
    // 0x7c7828: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7c7828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7c782c:
    // 0x7c782c: 0xc1f1c08  jal         func_7C7020
label_7c7830:
    if (ctx->pc == 0x7C7830u) {
        ctx->pc = 0x7C7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C782Cu;
        // 0x7c7830: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7834u;
        goto label_7c7834;
    }
    ctx->pc = 0x7C782Cu;
    SET_GPR_U32(ctx, 31, 0x7C7834u);
    ctx->pc = 0x7C7830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C782Cu;
    // 0x7c7830: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7020u, 0x7C782Cu, 0x7C7834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7834u;
label_7c7834:
    // 0x7c7834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c7834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c7838:
    // 0x7c7838: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_7c783c:
    if (ctx->pc == 0x7C783Cu) {
        ctx->pc = 0x7C783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7838u;
        // 0x7c783c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7840u;
        goto label_7c7840;
    }
    ctx->pc = 0x7C7838u;
    {
        const bool branch_taken_0x7c7838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7838u;
        // 0x7c783c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7838) {
            ctx->pc = 0x7C785Cu;
            goto label_7c785c;
        }
    }
    ctx->pc = 0x7C7840u;
label_7c7840:
    // 0x7c7840: 0xc1f1cd8  jal         func_7C7360
label_7c7844:
    if (ctx->pc == 0x7C7844u) {
        ctx->pc = 0x7C7844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7840u;
        // 0x7c7844: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7848u;
        goto label_7c7848;
    }
    ctx->pc = 0x7C7840u;
    SET_GPR_U32(ctx, 31, 0x7C7848u);
    ctx->pc = 0x7C7844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7840u;
    // 0x7c7844: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C7840u, 0x7C7848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7848u;
label_7c7848:
    // 0x7c7848: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c7848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c784c:
    // 0x7c784c: 0xc1f8272  jal         func_7E09C8
label_7c7850:
    if (ctx->pc == 0x7C7850u) {
        ctx->pc = 0x7C7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C784Cu;
        // 0x7c7850: 0x244485f8  addiu       $a0, $v0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7854u;
        goto label_7c7854;
    }
    ctx->pc = 0x7C784Cu;
    SET_GPR_U32(ctx, 31, 0x7C7854u);
    ctx->pc = 0x7C7850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C784Cu;
    // 0x7c7850: 0x244485f8  addiu       $a0, $v0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C784Cu, 0x7C7854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7854u;
label_7c7854:
    // 0x7c7854: 0x1000002f  b           . + 4 + (0x2F << 2)
label_7c7858:
    if (ctx->pc == 0x7C7858u) {
        ctx->pc = 0x7C7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7854u;
        // 0x7c7858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C785Cu;
        goto label_7c785c;
    }
    ctx->pc = 0x7C7854u;
    {
        const bool branch_taken_0x7c7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7854u;
        // 0x7c7858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7854) {
            ctx->pc = 0x7C7914u;
            goto label_7c7914;
        }
    }
    ctx->pc = 0x7C785Cu;
label_7c785c:
    // 0x7c785c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7c785cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7c7860:
    // 0x7c7860: 0xc1eb55c  jal         func_7AD570
label_7c7864:
    if (ctx->pc == 0x7C7864u) {
        ctx->pc = 0x7C7864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7860u;
        // 0x7c7864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7868u;
        goto label_7c7868;
    }
    ctx->pc = 0x7C7860u;
    SET_GPR_U32(ctx, 31, 0x7C7868u);
    ctx->pc = 0x7C7864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7860u;
    // 0x7c7864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7C7860u, 0x7C7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7868u;
label_7c7868:
    // 0x7c7868: 0xc1f1cd8  jal         func_7C7360
label_7c786c:
    if (ctx->pc == 0x7C786Cu) {
        ctx->pc = 0x7C786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7868u;
        // 0x7c786c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7870u;
        goto label_7c7870;
    }
    ctx->pc = 0x7C7868u;
    SET_GPR_U32(ctx, 31, 0x7C7870u);
    ctx->pc = 0x7C786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7868u;
    // 0x7c786c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C7868u, 0x7C7870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7870u;
label_7c7870:
    // 0x7c7870: 0x10000024  b           . + 4 + (0x24 << 2)
label_7c7874:
    if (ctx->pc == 0x7C7874u) {
        ctx->pc = 0x7C7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7870u;
        // 0x7c7874: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7878u;
        goto label_7c7878;
    }
    ctx->pc = 0x7C7870u;
    {
        const bool branch_taken_0x7c7870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7870u;
        // 0x7c7874: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7870) {
            ctx->pc = 0x7C7904u;
            goto label_7c7904;
        }
    }
    ctx->pc = 0x7C7878u;
label_7c7878:
    // 0x7c7878: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7c7878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c787c:
    // 0x7c787c: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7c787cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7c7880:
    // 0x7c7880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c7880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c7884:
    // 0x7c7884: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x7c7884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_7c7888:
    // 0x7c7888: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c7888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c788c:
    // 0x7c788c: 0xc1f14f4  jal         func_7C53D0
label_7c7890:
    if (ctx->pc == 0x7C7890u) {
        ctx->pc = 0x7C7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C788Cu;
        // 0x7c7890: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7894u;
        goto label_7c7894;
    }
    ctx->pc = 0x7C788Cu;
    SET_GPR_U32(ctx, 31, 0x7C7894u);
    ctx->pc = 0x7C7890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C788Cu;
    // 0x7c7890: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C53D0u, 0x7C788Cu, 0x7C7894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7894u;
label_7c7894:
    // 0x7c7894: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7c7894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c7898:
    // 0x7c7898: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x7c7898u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c789c:
    // 0x7c789c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c789cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c78a0:
    // 0x7c78a0: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7c78a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7c78a4:
    // 0x7c78a4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x7c78a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7c78a8:
    // 0x7c78a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7c78a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7c78ac:
    // 0x7c78ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c78acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c78b0:
    // 0x7c78b0: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x7c78b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
label_7c78b4:
    // 0x7c78b4: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x7c78b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c78b8:
    // 0x7c78b8: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c78b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
label_7c78bc:
    // 0x7c78bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7c78c0:
    if (ctx->pc == 0x7C78C0u) {
        ctx->pc = 0x7C78C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C78BCu;
        // 0x7c78c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C78C4u;
        goto label_7c78c4;
    }
    ctx->pc = 0x7C78BCu;
    {
        const bool branch_taken_0x7c78bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C78C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C78BCu;
        // 0x7c78c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c78bc) {
            ctx->pc = 0x7C78CCu;
            goto label_7c78cc;
        }
    }
    ctx->pc = 0x7C78C4u;
label_7c78c4:
    // 0x7c78c4: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7c78c8:
    // 0x7c78c8: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x7c78c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c78cc:
    // 0x7c78cc: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_7c78d0:
    if (ctx->pc == 0x7C78D0u) {
        ctx->pc = 0x7C78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C78CCu;
        // 0x7c78d0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C78D4u;
        goto label_7c78d4;
    }
    ctx->pc = 0x7C78CCu;
    {
        const bool branch_taken_0x7c78cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C78CCu;
        // 0x7c78d0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c78cc) {
            ctx->pc = 0x7C7908u;
            goto label_7c7908;
        }
    }
    ctx->pc = 0x7C78D4u;
label_7c78d4:
    // 0x7c78d4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7c78d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7c78d8:
    // 0x7c78d8: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x7c78d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7c78dc:
    // 0x7c78dc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7c78dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c78e0:
    // 0x7c78e0: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x7c78e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
label_7c78e4:
    // 0x7c78e4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c78e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c78e8:
    // 0x7c78e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c78e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c78ec:
    // 0x7c78ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c78ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c78f0:
    // 0x7c78f0: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x7c78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_7c78f4:
    // 0x7c78f4: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x7c78f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_7c78f8:
    // 0x7c78f8: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x7c78f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7c78fc:
    // 0x7c78fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c78fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c7900:
    // 0x7c7900: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x7c7900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
label_7c7904:
    // 0x7c7904: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c7904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c7908:
    // 0x7c7908: 0xc1f8272  jal         func_7E09C8
label_7c790c:
    if (ctx->pc == 0x7C790Cu) {
        ctx->pc = 0x7C790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7908u;
        // 0x7c790c: 0x244485f8  addiu       $a0, $v0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7910u;
        goto label_7c7910;
    }
    ctx->pc = 0x7C7908u;
    SET_GPR_U32(ctx, 31, 0x7C7910u);
    ctx->pc = 0x7C790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7908u;
    // 0x7c790c: 0x244485f8  addiu       $a0, $v0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C7908u, 0x7C7910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7910u;
label_7c7910:
    // 0x7c7910: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7c7910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c7914:
    // 0x7c7914: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7c7914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7c7918:
    // 0x7c7918: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7c7918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7c791c:
    // 0x7c791c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7c791cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c7920:
    // 0x7c7920: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7c7920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c7924:
    // 0x7c7924: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7c7924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c7928:
    // 0x7c7928: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7c7928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c792c:
    // 0x7c792c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7c792cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c7930:
    // 0x7c7930: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7c7930u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c7934:
    // 0x7c7934: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7c7934u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c7938:
    // 0x7c7938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c793c:
    // 0x7c793c: 0x3e00008  jr          $ra
label_7c7940:
    if (ctx->pc == 0x7C7940u) {
        ctx->pc = 0x7C7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C793Cu;
        // 0x7c7940: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7944u;
        goto label_7c7944;
    }
    ctx->pc = 0x7C793Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C793Cu;
        // 0x7c7940: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C793Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7944u;
label_7c7944:
    // 0x7c7944: 0x0  nop
    ctx->pc = 0x7c7944u;
    // NOP
}
