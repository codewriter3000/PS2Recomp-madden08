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

// Function: sub_003C7728
// Address: 0x3c7728 - 0x3c7ac0
void sub_003C7728_0x3c7728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C7728_0x3c7728");
#endif

    switch (ctx->pc) {
        case 0x3c7728u: goto label_3c7728;
        case 0x3c772cu: goto label_3c772c;
        case 0x3c7730u: goto label_3c7730;
        case 0x3c7734u: goto label_3c7734;
        case 0x3c7738u: goto label_3c7738;
        case 0x3c773cu: goto label_3c773c;
        case 0x3c7740u: goto label_3c7740;
        case 0x3c7744u: goto label_3c7744;
        case 0x3c7748u: goto label_3c7748;
        case 0x3c774cu: goto label_3c774c;
        case 0x3c7750u: goto label_3c7750;
        case 0x3c7754u: goto label_3c7754;
        case 0x3c7758u: goto label_3c7758;
        case 0x3c775cu: goto label_3c775c;
        case 0x3c7760u: goto label_3c7760;
        case 0x3c7764u: goto label_3c7764;
        case 0x3c7768u: goto label_3c7768;
        case 0x3c776cu: goto label_3c776c;
        case 0x3c7770u: goto label_3c7770;
        case 0x3c7774u: goto label_3c7774;
        case 0x3c7778u: goto label_3c7778;
        case 0x3c777cu: goto label_3c777c;
        case 0x3c7780u: goto label_3c7780;
        case 0x3c7784u: goto label_3c7784;
        case 0x3c7788u: goto label_3c7788;
        case 0x3c778cu: goto label_3c778c;
        case 0x3c7790u: goto label_3c7790;
        case 0x3c7794u: goto label_3c7794;
        case 0x3c7798u: goto label_3c7798;
        case 0x3c779cu: goto label_3c779c;
        case 0x3c77a0u: goto label_3c77a0;
        case 0x3c77a4u: goto label_3c77a4;
        case 0x3c77a8u: goto label_3c77a8;
        case 0x3c77acu: goto label_3c77ac;
        case 0x3c77b0u: goto label_3c77b0;
        case 0x3c77b4u: goto label_3c77b4;
        case 0x3c77b8u: goto label_3c77b8;
        case 0x3c77bcu: goto label_3c77bc;
        case 0x3c77c0u: goto label_3c77c0;
        case 0x3c77c4u: goto label_3c77c4;
        case 0x3c77c8u: goto label_3c77c8;
        case 0x3c77ccu: goto label_3c77cc;
        case 0x3c77d0u: goto label_3c77d0;
        case 0x3c77d4u: goto label_3c77d4;
        case 0x3c77d8u: goto label_3c77d8;
        case 0x3c77dcu: goto label_3c77dc;
        case 0x3c77e0u: goto label_3c77e0;
        case 0x3c77e4u: goto label_3c77e4;
        case 0x3c77e8u: goto label_3c77e8;
        case 0x3c77ecu: goto label_3c77ec;
        case 0x3c77f0u: goto label_3c77f0;
        case 0x3c77f4u: goto label_3c77f4;
        case 0x3c77f8u: goto label_3c77f8;
        case 0x3c77fcu: goto label_3c77fc;
        case 0x3c7800u: goto label_3c7800;
        case 0x3c7804u: goto label_3c7804;
        case 0x3c7808u: goto label_3c7808;
        case 0x3c780cu: goto label_3c780c;
        case 0x3c7810u: goto label_3c7810;
        case 0x3c7814u: goto label_3c7814;
        case 0x3c7818u: goto label_3c7818;
        case 0x3c781cu: goto label_3c781c;
        case 0x3c7820u: goto label_3c7820;
        case 0x3c7824u: goto label_3c7824;
        case 0x3c7828u: goto label_3c7828;
        case 0x3c782cu: goto label_3c782c;
        case 0x3c7830u: goto label_3c7830;
        case 0x3c7834u: goto label_3c7834;
        case 0x3c7838u: goto label_3c7838;
        case 0x3c783cu: goto label_3c783c;
        case 0x3c7840u: goto label_3c7840;
        case 0x3c7844u: goto label_3c7844;
        case 0x3c7848u: goto label_3c7848;
        case 0x3c784cu: goto label_3c784c;
        case 0x3c7850u: goto label_3c7850;
        case 0x3c7854u: goto label_3c7854;
        case 0x3c7858u: goto label_3c7858;
        case 0x3c785cu: goto label_3c785c;
        case 0x3c7860u: goto label_3c7860;
        case 0x3c7864u: goto label_3c7864;
        case 0x3c7868u: goto label_3c7868;
        case 0x3c786cu: goto label_3c786c;
        case 0x3c7870u: goto label_3c7870;
        case 0x3c7874u: goto label_3c7874;
        case 0x3c7878u: goto label_3c7878;
        case 0x3c787cu: goto label_3c787c;
        case 0x3c7880u: goto label_3c7880;
        case 0x3c7884u: goto label_3c7884;
        case 0x3c7888u: goto label_3c7888;
        case 0x3c788cu: goto label_3c788c;
        case 0x3c7890u: goto label_3c7890;
        case 0x3c7894u: goto label_3c7894;
        case 0x3c7898u: goto label_3c7898;
        case 0x3c789cu: goto label_3c789c;
        case 0x3c78a0u: goto label_3c78a0;
        case 0x3c78a4u: goto label_3c78a4;
        case 0x3c78a8u: goto label_3c78a8;
        case 0x3c78acu: goto label_3c78ac;
        case 0x3c78b0u: goto label_3c78b0;
        case 0x3c78b4u: goto label_3c78b4;
        case 0x3c78b8u: goto label_3c78b8;
        case 0x3c78bcu: goto label_3c78bc;
        case 0x3c78c0u: goto label_3c78c0;
        case 0x3c78c4u: goto label_3c78c4;
        case 0x3c78c8u: goto label_3c78c8;
        case 0x3c78ccu: goto label_3c78cc;
        case 0x3c78d0u: goto label_3c78d0;
        case 0x3c78d4u: goto label_3c78d4;
        case 0x3c78d8u: goto label_3c78d8;
        case 0x3c78dcu: goto label_3c78dc;
        case 0x3c78e0u: goto label_3c78e0;
        case 0x3c78e4u: goto label_3c78e4;
        case 0x3c78e8u: goto label_3c78e8;
        case 0x3c78ecu: goto label_3c78ec;
        case 0x3c78f0u: goto label_3c78f0;
        case 0x3c78f4u: goto label_3c78f4;
        case 0x3c78f8u: goto label_3c78f8;
        case 0x3c78fcu: goto label_3c78fc;
        case 0x3c7900u: goto label_3c7900;
        case 0x3c7904u: goto label_3c7904;
        case 0x3c7908u: goto label_3c7908;
        case 0x3c790cu: goto label_3c790c;
        case 0x3c7910u: goto label_3c7910;
        case 0x3c7914u: goto label_3c7914;
        case 0x3c7918u: goto label_3c7918;
        case 0x3c791cu: goto label_3c791c;
        case 0x3c7920u: goto label_3c7920;
        case 0x3c7924u: goto label_3c7924;
        case 0x3c7928u: goto label_3c7928;
        case 0x3c792cu: goto label_3c792c;
        case 0x3c7930u: goto label_3c7930;
        case 0x3c7934u: goto label_3c7934;
        case 0x3c7938u: goto label_3c7938;
        case 0x3c793cu: goto label_3c793c;
        case 0x3c7940u: goto label_3c7940;
        case 0x3c7944u: goto label_3c7944;
        case 0x3c7948u: goto label_3c7948;
        case 0x3c794cu: goto label_3c794c;
        case 0x3c7950u: goto label_3c7950;
        case 0x3c7954u: goto label_3c7954;
        case 0x3c7958u: goto label_3c7958;
        case 0x3c795cu: goto label_3c795c;
        case 0x3c7960u: goto label_3c7960;
        case 0x3c7964u: goto label_3c7964;
        case 0x3c7968u: goto label_3c7968;
        case 0x3c796cu: goto label_3c796c;
        case 0x3c7970u: goto label_3c7970;
        case 0x3c7974u: goto label_3c7974;
        case 0x3c7978u: goto label_3c7978;
        case 0x3c797cu: goto label_3c797c;
        case 0x3c7980u: goto label_3c7980;
        case 0x3c7984u: goto label_3c7984;
        case 0x3c7988u: goto label_3c7988;
        case 0x3c798cu: goto label_3c798c;
        case 0x3c7990u: goto label_3c7990;
        case 0x3c7994u: goto label_3c7994;
        case 0x3c7998u: goto label_3c7998;
        case 0x3c799cu: goto label_3c799c;
        case 0x3c79a0u: goto label_3c79a0;
        case 0x3c79a4u: goto label_3c79a4;
        case 0x3c79a8u: goto label_3c79a8;
        case 0x3c79acu: goto label_3c79ac;
        case 0x3c79b0u: goto label_3c79b0;
        case 0x3c79b4u: goto label_3c79b4;
        case 0x3c79b8u: goto label_3c79b8;
        case 0x3c79bcu: goto label_3c79bc;
        case 0x3c79c0u: goto label_3c79c0;
        case 0x3c79c4u: goto label_3c79c4;
        case 0x3c79c8u: goto label_3c79c8;
        case 0x3c79ccu: goto label_3c79cc;
        case 0x3c79d0u: goto label_3c79d0;
        case 0x3c79d4u: goto label_3c79d4;
        case 0x3c79d8u: goto label_3c79d8;
        case 0x3c79dcu: goto label_3c79dc;
        case 0x3c79e0u: goto label_3c79e0;
        case 0x3c79e4u: goto label_3c79e4;
        case 0x3c79e8u: goto label_3c79e8;
        case 0x3c79ecu: goto label_3c79ec;
        case 0x3c79f0u: goto label_3c79f0;
        case 0x3c79f4u: goto label_3c79f4;
        case 0x3c79f8u: goto label_3c79f8;
        case 0x3c79fcu: goto label_3c79fc;
        case 0x3c7a00u: goto label_3c7a00;
        case 0x3c7a04u: goto label_3c7a04;
        case 0x3c7a08u: goto label_3c7a08;
        case 0x3c7a0cu: goto label_3c7a0c;
        case 0x3c7a10u: goto label_3c7a10;
        case 0x3c7a14u: goto label_3c7a14;
        case 0x3c7a18u: goto label_3c7a18;
        case 0x3c7a1cu: goto label_3c7a1c;
        case 0x3c7a20u: goto label_3c7a20;
        case 0x3c7a24u: goto label_3c7a24;
        case 0x3c7a28u: goto label_3c7a28;
        case 0x3c7a2cu: goto label_3c7a2c;
        case 0x3c7a30u: goto label_3c7a30;
        case 0x3c7a34u: goto label_3c7a34;
        case 0x3c7a38u: goto label_3c7a38;
        case 0x3c7a3cu: goto label_3c7a3c;
        case 0x3c7a40u: goto label_3c7a40;
        case 0x3c7a44u: goto label_3c7a44;
        case 0x3c7a48u: goto label_3c7a48;
        case 0x3c7a4cu: goto label_3c7a4c;
        case 0x3c7a50u: goto label_3c7a50;
        case 0x3c7a54u: goto label_3c7a54;
        case 0x3c7a58u: goto label_3c7a58;
        case 0x3c7a5cu: goto label_3c7a5c;
        case 0x3c7a60u: goto label_3c7a60;
        case 0x3c7a64u: goto label_3c7a64;
        case 0x3c7a68u: goto label_3c7a68;
        case 0x3c7a6cu: goto label_3c7a6c;
        case 0x3c7a70u: goto label_3c7a70;
        case 0x3c7a74u: goto label_3c7a74;
        case 0x3c7a78u: goto label_3c7a78;
        case 0x3c7a7cu: goto label_3c7a7c;
        case 0x3c7a80u: goto label_3c7a80;
        case 0x3c7a84u: goto label_3c7a84;
        case 0x3c7a88u: goto label_3c7a88;
        case 0x3c7a8cu: goto label_3c7a8c;
        case 0x3c7a90u: goto label_3c7a90;
        case 0x3c7a94u: goto label_3c7a94;
        case 0x3c7a98u: goto label_3c7a98;
        case 0x3c7a9cu: goto label_3c7a9c;
        case 0x3c7aa0u: goto label_3c7aa0;
        case 0x3c7aa4u: goto label_3c7aa4;
        case 0x3c7aa8u: goto label_3c7aa8;
        case 0x3c7aacu: goto label_3c7aac;
        case 0x3c7ab0u: goto label_3c7ab0;
        case 0x3c7ab4u: goto label_3c7ab4;
        case 0x3c7ab8u: goto label_3c7ab8;
        case 0x3c7abcu: goto label_3c7abc;
        default: break;
    }

    ctx->pc = 0x3c7728u;

label_3c7728:
    // 0x3c7728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c7728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c772c:
    // 0x3c772c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3c772cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3c7730:
    // 0x3c7730: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c7730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c7734:
    // 0x3c7734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c7734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c7738:
    // 0x3c7738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c7738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c773c:
    // 0x3c773c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c773cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7740:
    // 0x3c7740: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c7740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c7744:
    // 0x3c7744: 0x24722480  addiu       $s2, $v1, 0x2480
    ctx->pc = 0x3c7744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 9344));
label_3c7748:
    // 0x3c7748: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
label_3c774c:
    if (ctx->pc == 0x3C774Cu) {
        ctx->pc = 0x3C774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7748u;
        // 0x3c774c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7750u;
        goto label_3c7750;
    }
    ctx->pc = 0x3C7748u;
    {
        const bool branch_taken_0x3c7748 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7748u;
        // 0x3c774c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7748) {
            ctx->pc = 0x3C7790u;
            goto label_3c7790;
        }
    }
    ctx->pc = 0x3C7750u;
label_3c7750:
    // 0x3c7750: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_3c7754:
    if (ctx->pc == 0x3C7754u) {
        ctx->pc = 0x3C7754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7750u;
        // 0x3c7754: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7758u;
        goto label_3c7758;
    }
    ctx->pc = 0x3C7750u;
    {
        const bool branch_taken_0x3c7750 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7750u;
        // 0x3c7754: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7750) {
            ctx->pc = 0x3C7768u;
            goto label_3c7768;
        }
    }
    ctx->pc = 0x3C7758u;
label_3c7758:
    // 0x3c7758: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
label_3c775c:
    if (ctx->pc == 0x3C775Cu) {
        ctx->pc = 0x3C775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7758u;
        // 0x3c775c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7760u;
        goto label_3c7760;
    }
    ctx->pc = 0x3C7758u;
    {
        const bool branch_taken_0x3c7758 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7758u;
        // 0x3c775c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7758) {
            ctx->pc = 0x3C77A4u;
            goto label_3c77a4;
        }
    }
    ctx->pc = 0x3C7760u;
label_3c7760:
    // 0x3c7760: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3c7764:
    if (ctx->pc == 0x3C7764u) {
        ctx->pc = 0x3C7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7760u;
        // 0x3c7764: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7768u;
        goto label_3c7768;
    }
    ctx->pc = 0x3C7760u;
    {
        const bool branch_taken_0x3c7760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7760u;
        // 0x3c7764: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7760) {
            ctx->pc = 0x3C77D4u;
            goto label_3c77d4;
        }
    }
    ctx->pc = 0x3C7768u;
label_3c7768:
    // 0x3c7768: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c7768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c776c:
    // 0x3c776c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c776cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c7770:
    // 0x3c7770: 0xc0f3264  jal         func_3CC990
label_3c7774:
    if (ctx->pc == 0x3C7774u) {
        ctx->pc = 0x3C7774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7770u;
        // 0x3c7774: 0x26260018  addiu       $a2, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7778u;
        goto label_3c7778;
    }
    ctx->pc = 0x3C7770u;
    SET_GPR_U32(ctx, 31, 0x3C7778u);
    ctx->pc = 0x3C7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7770u;
    // 0x3c7774: 0x26260018  addiu       $a2, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC990u, 0x3C7770u, 0x3C7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7778u;
label_3c7778:
    // 0x3c7778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c7778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c777c:
    // 0x3c777c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3c777cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3c7780:
    // 0x3c7780: 0xc115d5a  jal         func_457568
label_3c7784:
    if (ctx->pc == 0x3C7784u) {
        ctx->pc = 0x3C7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7780u;
        // 0x3c7784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7788u;
        goto label_3c7788;
    }
    ctx->pc = 0x3C7780u;
    SET_GPR_U32(ctx, 31, 0x3C7788u);
    ctx->pc = 0x3C7784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7780u;
    // 0x3c7784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7780u, 0x3C7788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7788u;
label_3c7788:
    // 0x3c7788: 0x10000010  b           . + 4 + (0x10 << 2)
label_3c778c:
    if (ctx->pc == 0x3C778Cu) {
        ctx->pc = 0x3C778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7788u;
        // 0x3c778c: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7790u;
        goto label_3c7790;
    }
    ctx->pc = 0x3C7788u;
    {
        const bool branch_taken_0x3c7788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7788u;
        // 0x3c778c: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7788) {
            ctx->pc = 0x3C77CCu;
            goto label_3c77cc;
        }
    }
    ctx->pc = 0x3C7790u;
label_3c7790:
    // 0x3c7790: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c7790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c7794:
    // 0x3c7794: 0xc0f33fc  jal         func_3CCFF0
label_3c7798:
    if (ctx->pc == 0x3C7798u) {
        ctx->pc = 0x3C7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7794u;
        // 0x3c7798: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C779Cu;
        goto label_3c779c;
    }
    ctx->pc = 0x3C7794u;
    SET_GPR_U32(ctx, 31, 0x3C779Cu);
    ctx->pc = 0x3C7798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7794u;
    // 0x3c7798: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCFF0u, 0x3C7794u, 0x3C779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C779Cu;
label_3c779c:
    // 0x3c779c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3c77a0:
    if (ctx->pc == 0x3C77A0u) {
        ctx->pc = 0x3C77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C779Cu;
        // 0x3c77a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C77A4u;
        goto label_3c77a4;
    }
    ctx->pc = 0x3C779Cu;
    {
        const bool branch_taken_0x3c779c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C779Cu;
        // 0x3c77a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c779c) {
            ctx->pc = 0x3C77CCu;
            goto label_3c77cc;
        }
    }
    ctx->pc = 0x3C77A4u;
label_3c77a4:
    // 0x3c77a4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c77a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c77a8:
    // 0x3c77a8: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c77a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c77ac:
    // 0x3c77ac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3c77acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c77b0:
    // 0x3c77b0: 0xc0f33ce  jal         func_3CCF38
label_3c77b4:
    if (ctx->pc == 0x3C77B4u) {
        ctx->pc = 0x3C77B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C77B0u;
        // 0x3c77b4: 0x2627001c  addiu       $a3, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C77B8u;
        goto label_3c77b8;
    }
    ctx->pc = 0x3C77B0u;
    SET_GPR_U32(ctx, 31, 0x3C77B8u);
    ctx->pc = 0x3C77B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C77B0u;
    // 0x3c77b4: 0x2627001c  addiu       $a3, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCF38u, 0x3C77B0u, 0x3C77B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C77B8u;
label_3c77b8:
    // 0x3c77b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c77b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c77bc:
    // 0x3c77bc: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3c77bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3c77c0:
    // 0x3c77c0: 0xc115d5a  jal         func_457568
label_3c77c4:
    if (ctx->pc == 0x3C77C4u) {
        ctx->pc = 0x3C77C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C77C0u;
        // 0x3c77c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C77C8u;
        goto label_3c77c8;
    }
    ctx->pc = 0x3C77C0u;
    SET_GPR_U32(ctx, 31, 0x3C77C8u);
    ctx->pc = 0x3C77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C77C0u;
    // 0x3c77c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C77C0u, 0x3C77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C77C8u;
label_3c77c8:
    // 0x3c77c8: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3c77c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_3c77cc:
    // 0x3c77cc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3c77ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c77d0:
    // 0x3c77d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c77d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c77d4:
    // 0x3c77d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c77d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c77d8:
    // 0x3c77d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c77d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c77dc:
    // 0x3c77dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c77dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c77e0:
    // 0x3c77e0: 0x3e00008  jr          $ra
label_3c77e4:
    if (ctx->pc == 0x3C77E4u) {
        ctx->pc = 0x3C77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C77E0u;
        // 0x3c77e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C77E8u;
        goto label_3c77e8;
    }
    ctx->pc = 0x3C77E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C77E0u;
        // 0x3c77e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C77E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C77E8u;
label_3c77e8:
    // 0x3c77e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c77e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c77ec:
    // 0x3c77ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c77f0:
    // 0x3c77f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c77f4:
    // 0x3c77f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c77f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c77f8:
    // 0x3c77f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c77f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c77fc:
    // 0x3c77fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c77fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7800:
    // 0x3c7800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7804:
    // 0x3c7804: 0xc115d5a  jal         func_457568
label_3c7808:
    if (ctx->pc == 0x3C7808u) {
        ctx->pc = 0x3C7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7804u;
        // 0x3c7808: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C780Cu;
        goto label_3c780c;
    }
    ctx->pc = 0x3C7804u;
    SET_GPR_U32(ctx, 31, 0x3C780Cu);
    ctx->pc = 0x3C7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7804u;
    // 0x3c7808: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7804u, 0x3C780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C780Cu;
label_3c780c:
    // 0x3c780c: 0xc115ad6  jal         func_456B58
label_3c7810:
    if (ctx->pc == 0x3C7810u) {
        ctx->pc = 0x3C7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C780Cu;
        // 0x3c7810: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7814u;
        goto label_3c7814;
    }
    ctx->pc = 0x3C780Cu;
    SET_GPR_U32(ctx, 31, 0x3C7814u);
    ctx->pc = 0x3C7810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C780Cu;
    // 0x3c7810: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C780Cu, 0x3C7814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7814u;
label_3c7814:
    // 0x3c7814: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c7814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c7818:
    // 0x3c7818: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c7818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c781c:
    // 0x3c781c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c781cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c7820:
    // 0x3c7820: 0xa0f809  jalr        $a1
label_3c7824:
    if (ctx->pc == 0x3C7824u) {
        ctx->pc = 0x3C7824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7820u;
        // 0x3c7824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7828u;
        goto label_3c7828;
    }
    ctx->pc = 0x3C7820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C7828u);
        ctx->pc = 0x3C7824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7820u;
        // 0x3c7824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7820u, 0x3C7828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7828u;
label_3c7828:
    // 0x3c7828: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c7828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c782c:
    // 0x3c782c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3c782cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3c7830:
    // 0x3c7830: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3c7830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3c7834:
    // 0x3c7834: 0xa0f809  jalr        $a1
label_3c7838:
    if (ctx->pc == 0x3C7838u) {
        ctx->pc = 0x3C7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7834u;
        // 0x3c7838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C783Cu;
        goto label_3c783c;
    }
    ctx->pc = 0x3C7834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C783Cu);
        ctx->pc = 0x3C7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7834u;
        // 0x3c7838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7834u, 0x3C783Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C783Cu;
label_3c783c:
    // 0x3c783c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c783cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3c7840:
    // 0x3c7840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c7840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7844:
    // 0x3c7844: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x3c7844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_3c7848:
    // 0x3c7848: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_3c784c:
    if (ctx->pc == 0x3C784Cu) {
        ctx->pc = 0x3C784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7848u;
        // 0x3c784c: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7850u;
        goto label_3c7850;
    }
    ctx->pc = 0x3C7848u;
    {
        const bool branch_taken_0x3c7848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7848u;
        // 0x3c784c: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7848) {
            ctx->pc = 0x3C7928u;
            goto label_3c7928;
        }
    }
    ctx->pc = 0x3C7850u;
label_3c7850:
    // 0x3c7850: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c7850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c7854:
    // 0x3c7854: 0x2442a920  addiu       $v0, $v0, -0x56E0
    ctx->pc = 0x3c7854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945056));
label_3c7858:
    // 0x3c7858: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c7858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c785c:
    // 0x3c785c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c785cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c7860:
    // 0x3c7860: 0x800008  jr          $a0
label_3c7864:
    if (ctx->pc == 0x3C7864u) {
        ctx->pc = 0x3C7868u;
        goto label_3c7868;
    }
    ctx->pc = 0x3C7860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C7868u: goto label_3c7868;
            case 0x3C78B8u: goto label_3c78b8;
            case 0x3C78E0u: goto label_3c78e0;
            case 0x3C78F4u: goto label_3c78f4;
            case 0x3C7908u: goto label_3c7908;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7860u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C7868u;
label_3c7868:
    // 0x3c7868: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c7868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c786c:
    // 0x3c786c: 0xc0f32aa  jal         func_3CCAA8
label_3c7870:
    if (ctx->pc == 0x3C7870u) {
        ctx->pc = 0x3C7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C786Cu;
        // 0x3c7870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7874u;
        goto label_3c7874;
    }
    ctx->pc = 0x3C786Cu;
    SET_GPR_U32(ctx, 31, 0x3C7874u);
    ctx->pc = 0x3C7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C786Cu;
    // 0x3c7870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3C786Cu, 0x3C7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7874u;
label_3c7874:
    // 0x3c7874: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3c7874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c7878:
    // 0x3c7878: 0x84440168  lh          $a0, 0x168($v0)
    ctx->pc = 0x3c7878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 360)));
label_3c787c:
    // 0x3c787c: 0x8c43016c  lw          $v1, 0x16C($v0)
    ctx->pc = 0x3c787cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
label_3c7880:
    // 0x3c7880: 0x60f809  jalr        $v1
label_3c7884:
    if (ctx->pc == 0x3C7884u) {
        ctx->pc = 0x3C7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7880u;
        // 0x3c7884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7888u;
        goto label_3c7888;
    }
    ctx->pc = 0x3C7880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7888u);
        ctx->pc = 0x3C7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7880u;
        // 0x3c7884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7880u, 0x3C7888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7888u;
label_3c7888:
    // 0x3c7888: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c7888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c788c:
    // 0x3c788c: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x3c788cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3c7890:
    // 0x3c7890: 0x84c40158  lh          $a0, 0x158($a2)
    ctx->pc = 0x3c7890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 344)));
label_3c7894:
    // 0x3c7894: 0x8cc2015c  lw          $v0, 0x15C($a2)
    ctx->pc = 0x3c7894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 348)));
label_3c7898:
    // 0x3c7898: 0x40f809  jalr        $v0
label_3c789c:
    if (ctx->pc == 0x3C789Cu) {
        ctx->pc = 0x3C789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7898u;
        // 0x3c789c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78A0u;
        goto label_3c78a0;
    }
    ctx->pc = 0x3C7898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C78A0u);
        ctx->pc = 0x3C789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7898u;
        // 0x3c789c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7898u, 0x3C78A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C78A0u;
label_3c78a0:
    // 0x3c78a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c78a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c78a4:
    // 0x3c78a4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3c78a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3c78a8:
    // 0x3c78a8: 0xc115d5a  jal         func_457568
label_3c78ac:
    if (ctx->pc == 0x3C78ACu) {
        ctx->pc = 0x3C78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78A8u;
        // 0x3c78ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78B0u;
        goto label_3c78b0;
    }
    ctx->pc = 0x3C78A8u;
    SET_GPR_U32(ctx, 31, 0x3C78B0u);
    ctx->pc = 0x3C78ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C78A8u;
    // 0x3c78ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C78A8u, 0x3C78B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C78B0u;
label_3c78b0:
    // 0x3c78b0: 0x10000023  b           . + 4 + (0x23 << 2)
label_3c78b4:
    if (ctx->pc == 0x3C78B4u) {
        ctx->pc = 0x3C78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78B0u;
        // 0x3c78b4: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78B8u;
        goto label_3c78b8;
    }
    ctx->pc = 0x3C78B0u;
    {
        const bool branch_taken_0x3c78b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78B0u;
        // 0x3c78b4: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c78b0) {
            ctx->pc = 0x3C7940u;
            goto label_3c7940;
        }
    }
    ctx->pc = 0x3C78B8u;
label_3c78b8:
    // 0x3c78b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c78b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c78bc:
    // 0x3c78bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c78bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c78c0:
    // 0x3c78c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c78c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c78c4:
    // 0x3c78c4: 0x24a52488  addiu       $a1, $a1, 0x2488
    ctx->pc = 0x3c78c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9352));
label_3c78c8:
    // 0x3c78c8: 0xc0e3cea  jal         func_38F3A8
label_3c78cc:
    if (ctx->pc == 0x3C78CCu) {
        ctx->pc = 0x3C78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78C8u;
        // 0x3c78cc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78D0u;
        goto label_3c78d0;
    }
    ctx->pc = 0x3C78C8u;
    SET_GPR_U32(ctx, 31, 0x3C78D0u);
    ctx->pc = 0x3C78CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C78C8u;
    // 0x3c78cc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C78C8u, 0x3C78D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C78D0u;
label_3c78d0:
    // 0x3c78d0: 0xc0f32ac  jal         func_3CCAB0
label_3c78d4:
    if (ctx->pc == 0x3C78D4u) {
        ctx->pc = 0x3C78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78D0u;
        // 0x3c78d4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78D8u;
        goto label_3c78d8;
    }
    ctx->pc = 0x3C78D0u;
    SET_GPR_U32(ctx, 31, 0x3C78D8u);
    ctx->pc = 0x3C78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C78D0u;
    // 0x3c78d4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAB0u, 0x3C78D0u, 0x3C78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C78D8u;
label_3c78d8:
    // 0x3c78d8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3c78dc:
    if (ctx->pc == 0x3C78DCu) {
        ctx->pc = 0x3C78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78D8u;
        // 0x3c78dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78E0u;
        goto label_3c78e0;
    }
    ctx->pc = 0x3C78D8u;
    {
        const bool branch_taken_0x3c78d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78D8u;
        // 0x3c78dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c78d8) {
            ctx->pc = 0x3C7944u;
            goto label_3c7944;
        }
    }
    ctx->pc = 0x3C78E0u;
label_3c78e0:
    // 0x3c78e0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c78e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c78e4:
    // 0x3c78e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c78e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c78e8:
    // 0x3c78e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c78e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c78ec:
    // 0x3c78ec: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c78f0:
    if (ctx->pc == 0x3C78F0u) {
        ctx->pc = 0x3C78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78ECu;
        // 0x3c78f0: 0x24a5a8e0  addiu       $a1, $a1, -0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78F4u;
        goto label_3c78f4;
    }
    ctx->pc = 0x3C78ECu;
    {
        const bool branch_taken_0x3c78ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78ECu;
        // 0x3c78f0: 0x24a5a8e0  addiu       $a1, $a1, -0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c78ec) {
            ctx->pc = 0x3C7918u;
            goto label_3c7918;
        }
    }
    ctx->pc = 0x3C78F4u;
label_3c78f4:
    // 0x3c78f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c78f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c78f8:
    // 0x3c78f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c78f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c78fc:
    // 0x3c78fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c78fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7900:
    // 0x3c7900: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c7904:
    if (ctx->pc == 0x3C7904u) {
        ctx->pc = 0x3C7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7900u;
        // 0x3c7904: 0x24a5a8f0  addiu       $a1, $a1, -0x5710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7908u;
        goto label_3c7908;
    }
    ctx->pc = 0x3C7900u;
    {
        const bool branch_taken_0x3c7900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7900u;
        // 0x3c7904: 0x24a5a8f0  addiu       $a1, $a1, -0x5710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7900) {
            ctx->pc = 0x3C7918u;
            goto label_3c7918;
        }
    }
    ctx->pc = 0x3C7908u;
label_3c7908:
    // 0x3c7908: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c790c:
    // 0x3c790c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c790cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7910:
    // 0x3c7910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7914:
    // 0x3c7914: 0x24a5a900  addiu       $a1, $a1, -0x5700
    ctx->pc = 0x3c7914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945024));
label_3c7918:
    // 0x3c7918: 0xc0e3cea  jal         func_38F3A8
label_3c791c:
    if (ctx->pc == 0x3C791Cu) {
        ctx->pc = 0x3C791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7918u;
        // 0x3c791c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7920u;
        goto label_3c7920;
    }
    ctx->pc = 0x3C7918u;
    SET_GPR_U32(ctx, 31, 0x3C7920u);
    ctx->pc = 0x3C791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7918u;
    // 0x3c791c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7918u, 0x3C7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7920u;
label_3c7920:
    // 0x3c7920: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c7924:
    if (ctx->pc == 0x3C7924u) {
        ctx->pc = 0x3C7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7920u;
        // 0x3c7924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7928u;
        goto label_3c7928;
    }
    ctx->pc = 0x3C7920u;
    {
        const bool branch_taken_0x3c7920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7920u;
        // 0x3c7924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7920) {
            ctx->pc = 0x3C7944u;
            goto label_3c7944;
        }
    }
    ctx->pc = 0x3C7928u;
label_3c7928:
    // 0x3c7928: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c792c:
    // 0x3c792c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c792cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7930:
    // 0x3c7930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7934:
    // 0x3c7934: 0x24a5a910  addiu       $a1, $a1, -0x56F0
    ctx->pc = 0x3c7934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945040));
label_3c7938:
    // 0x3c7938: 0xc0e3cea  jal         func_38F3A8
label_3c793c:
    if (ctx->pc == 0x3C793Cu) {
        ctx->pc = 0x3C793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7938u;
        // 0x3c793c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7940u;
        goto label_3c7940;
    }
    ctx->pc = 0x3C7938u;
    SET_GPR_U32(ctx, 31, 0x3C7940u);
    ctx->pc = 0x3C793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7938u;
    // 0x3c793c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7938u, 0x3C7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7940u;
label_3c7940:
    // 0x3c7940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7944:
    // 0x3c7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7948:
    // 0x3c7948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c794c:
    // 0x3c794c: 0x3e00008  jr          $ra
label_3c7950:
    if (ctx->pc == 0x3C7950u) {
        ctx->pc = 0x3C7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C794Cu;
        // 0x3c7950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7954u;
        goto label_3c7954;
    }
    ctx->pc = 0x3C794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C794Cu;
        // 0x3c7950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7954u;
label_3c7954:
    // 0x3c7954: 0x0  nop
    ctx->pc = 0x3c7954u;
    // NOP
label_3c7958:
    // 0x3c7958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c795c:
    // 0x3c795c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c7960:
    // 0x3c7960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c7964:
    // 0x3c7964: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c7964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c7968:
    // 0x3c7968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c796c:
    // 0x3c796c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c796cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7970:
    // 0x3c7970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7974:
    // 0x3c7974: 0xc115d5a  jal         func_457568
label_3c7978:
    if (ctx->pc == 0x3C7978u) {
        ctx->pc = 0x3C7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7974u;
        // 0x3c7978: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C797Cu;
        goto label_3c797c;
    }
    ctx->pc = 0x3C7974u;
    SET_GPR_U32(ctx, 31, 0x3C797Cu);
    ctx->pc = 0x3C7978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7974u;
    // 0x3c7978: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7974u, 0x3C797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C797Cu;
label_3c797c:
    // 0x3c797c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c7980:
    // 0x3c7980: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
label_3c7984:
    if (ctx->pc == 0x3C7984u) {
        ctx->pc = 0x3C7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7980u;
        // 0x3c7984: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7988u;
        goto label_3c7988;
    }
    ctx->pc = 0x3C7980u;
    {
        const bool branch_taken_0x3c7980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7980u;
        // 0x3c7984: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7980) {
            ctx->pc = 0x3C79C8u;
            goto label_3c79c8;
        }
    }
    ctx->pc = 0x3C7988u;
label_3c7988:
    // 0x3c7988: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c7988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_3c798c:
    // 0x3c798c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c7990:
    if (ctx->pc == 0x3C7990u) {
        ctx->pc = 0x3C7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C798Cu;
        // 0x3c7990: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7994u;
        goto label_3c7994;
    }
    ctx->pc = 0x3C798Cu;
    {
        const bool branch_taken_0x3c798c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C798Cu;
        // 0x3c7990: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c798c) {
            ctx->pc = 0x3C79A4u;
            goto label_3c79a4;
        }
    }
    ctx->pc = 0x3C7994u;
label_3c7994:
    // 0x3c7994: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_3c7998:
    if (ctx->pc == 0x3C7998u) {
        ctx->pc = 0x3C7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7994u;
        // 0x3c7998: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C799Cu;
        goto label_3c799c;
    }
    ctx->pc = 0x3C7994u;
    {
        const bool branch_taken_0x3c7994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7994u;
        // 0x3c7998: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7994) {
            ctx->pc = 0x3C79B8u;
            goto label_3c79b8;
        }
    }
    ctx->pc = 0x3C799Cu;
label_3c799c:
    // 0x3c799c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3c79a0:
    if (ctx->pc == 0x3C79A0u) {
        ctx->pc = 0x3C79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C799Cu;
        // 0x3c79a0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79A4u;
        goto label_3c79a4;
    }
    ctx->pc = 0x3C799Cu;
    {
        const bool branch_taken_0x3c799c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C799Cu;
        // 0x3c79a0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c799c) {
            ctx->pc = 0x3C7A10u;
            goto label_3c7a10;
        }
    }
    ctx->pc = 0x3C79A4u;
label_3c79a4:
    // 0x3c79a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c79a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c79a8:
    // 0x3c79a8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
label_3c79ac:
    if (ctx->pc == 0x3C79ACu) {
        ctx->pc = 0x3C79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79A8u;
        // 0x3c79ac: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79B0u;
        goto label_3c79b0;
    }
    ctx->pc = 0x3C79A8u;
    {
        const bool branch_taken_0x3c79a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79A8u;
        // 0x3c79ac: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79a8) {
            ctx->pc = 0x3C79F0u;
            goto label_3c79f0;
        }
    }
    ctx->pc = 0x3C79B0u;
label_3c79b0:
    // 0x3c79b0: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c79b4:
    if (ctx->pc == 0x3C79B4u) {
        ctx->pc = 0x3C79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79B0u;
        // 0x3c79b4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79B8u;
        goto label_3c79b8;
    }
    ctx->pc = 0x3C79B0u;
    {
        const bool branch_taken_0x3c79b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79B0u;
        // 0x3c79b4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79b0) {
            ctx->pc = 0x3C7A14u;
            goto label_3c7a14;
        }
    }
    ctx->pc = 0x3C79B8u;
label_3c79b8:
    // 0x3c79b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c79b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c79bc:
    // 0x3c79bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c79bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c79c0:
    // 0x3c79c0: 0x1000000f  b           . + 4 + (0xF << 2)
label_3c79c4:
    if (ctx->pc == 0x3C79C4u) {
        ctx->pc = 0x3C79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79C0u;
        // 0x3c79c4: 0x24a5a938  addiu       $a1, $a1, -0x56C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79C8u;
        goto label_3c79c8;
    }
    ctx->pc = 0x3C79C0u;
    {
        const bool branch_taken_0x3c79c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79C0u;
        // 0x3c79c4: 0x24a5a938  addiu       $a1, $a1, -0x56C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79c0) {
            ctx->pc = 0x3C7A00u;
            goto label_3c7a00;
        }
    }
    ctx->pc = 0x3C79C8u;
label_3c79c8:
    // 0x3c79c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c79c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c79cc:
    // 0x3c79cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c79ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c79d0:
    // 0x3c79d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c79d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c79d4:
    // 0x3c79d4: 0x24a52490  addiu       $a1, $a1, 0x2490
    ctx->pc = 0x3c79d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9360));
label_3c79d8:
    // 0x3c79d8: 0xc0e3cea  jal         func_38F3A8
label_3c79dc:
    if (ctx->pc == 0x3C79DCu) {
        ctx->pc = 0x3C79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79D8u;
        // 0x3c79dc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79E0u;
        goto label_3c79e0;
    }
    ctx->pc = 0x3C79D8u;
    SET_GPR_U32(ctx, 31, 0x3C79E0u);
    ctx->pc = 0x3C79DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C79D8u;
    // 0x3c79dc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C79D8u, 0x3C79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C79E0u;
label_3c79e0:
    // 0x3c79e0: 0xc0f32ac  jal         func_3CCAB0
label_3c79e4:
    if (ctx->pc == 0x3C79E4u) {
        ctx->pc = 0x3C79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79E0u;
        // 0x3c79e4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79E8u;
        goto label_3c79e8;
    }
    ctx->pc = 0x3C79E0u;
    SET_GPR_U32(ctx, 31, 0x3C79E8u);
    ctx->pc = 0x3C79E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C79E0u;
    // 0x3c79e4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAB0u, 0x3C79E0u, 0x3C79E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C79E8u;
label_3c79e8:
    // 0x3c79e8: 0x1000000f  b           . + 4 + (0xF << 2)
label_3c79ec:
    if (ctx->pc == 0x3C79ECu) {
        ctx->pc = 0x3C79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79E8u;
        // 0x3c79ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C79F0u;
        goto label_3c79f0;
    }
    ctx->pc = 0x3C79E8u;
    {
        const bool branch_taken_0x3c79e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79E8u;
        // 0x3c79ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79e8) {
            ctx->pc = 0x3C7A28u;
            goto label_3c7a28;
        }
    }
    ctx->pc = 0x3C79F0u;
label_3c79f0:
    // 0x3c79f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c79f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c79f4:
    // 0x3c79f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c79f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c79f8:
    // 0x3c79f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c79f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c79fc:
    // 0x3c79fc: 0x24a5a948  addiu       $a1, $a1, -0x56B8
    ctx->pc = 0x3c79fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945096));
label_3c7a00:
    // 0x3c7a00: 0xc0e3cea  jal         func_38F3A8
label_3c7a04:
    if (ctx->pc == 0x3C7A04u) {
        ctx->pc = 0x3C7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A00u;
        // 0x3c7a04: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A08u;
        goto label_3c7a08;
    }
    ctx->pc = 0x3C7A00u;
    SET_GPR_U32(ctx, 31, 0x3C7A08u);
    ctx->pc = 0x3C7A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A00u;
    // 0x3c7a04: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7A00u, 0x3C7A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A08u;
label_3c7a08:
    // 0x3c7a08: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c7a0c:
    if (ctx->pc == 0x3C7A0Cu) {
        ctx->pc = 0x3C7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A08u;
        // 0x3c7a0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A10u;
        goto label_3c7a10;
    }
    ctx->pc = 0x3C7A08u;
    {
        const bool branch_taken_0x3c7a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A08u;
        // 0x3c7a0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7a08) {
            ctx->pc = 0x3C7A28u;
            goto label_3c7a28;
        }
    }
    ctx->pc = 0x3C7A10u;
label_3c7a10:
    // 0x3c7a10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c7a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7a14:
    // 0x3c7a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7a18:
    // 0x3c7a18: 0x24a5a958  addiu       $a1, $a1, -0x56A8
    ctx->pc = 0x3c7a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945112));
label_3c7a1c:
    // 0x3c7a1c: 0xc0e3cea  jal         func_38F3A8
label_3c7a20:
    if (ctx->pc == 0x3C7A20u) {
        ctx->pc = 0x3C7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A1Cu;
        // 0x3c7a20: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A24u;
        goto label_3c7a24;
    }
    ctx->pc = 0x3C7A1Cu;
    SET_GPR_U32(ctx, 31, 0x3C7A24u);
    ctx->pc = 0x3C7A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A1Cu;
    // 0x3c7a20: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7A1Cu, 0x3C7A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A24u;
label_3c7a24:
    // 0x3c7a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7a28:
    // 0x3c7a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7a2c:
    // 0x3c7a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7a30:
    // 0x3c7a30: 0x3e00008  jr          $ra
label_3c7a34:
    if (ctx->pc == 0x3C7A34u) {
        ctx->pc = 0x3C7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A30u;
        // 0x3c7a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A38u;
        goto label_3c7a38;
    }
    ctx->pc = 0x3C7A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A30u;
        // 0x3c7a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7A38u;
label_3c7a38:
    // 0x3c7a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c7a3c:
    // 0x3c7a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7a40:
    // 0x3c7a40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c7a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c7a44:
    // 0x3c7a44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c7a48:
    // 0x3c7a48: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c7a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c7a4c:
    // 0x3c7a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c7a50:
    // 0x3c7a50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c7a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7a54:
    // 0x3c7a54: 0xc115d5a  jal         func_457568
label_3c7a58:
    if (ctx->pc == 0x3C7A58u) {
        ctx->pc = 0x3C7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A54u;
        // 0x3c7a58: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A5Cu;
        goto label_3c7a5c;
    }
    ctx->pc = 0x3C7A54u;
    SET_GPR_U32(ctx, 31, 0x3C7A5Cu);
    ctx->pc = 0x3C7A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A54u;
    // 0x3c7a58: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7A54u, 0x3C7A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A5Cu;
label_3c7a5c:
    // 0x3c7a5c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3c7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3c7a60:
    // 0x3c7a60: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
label_3c7a64:
    if (ctx->pc == 0x3C7A64u) {
        ctx->pc = 0x3C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A60u;
        // 0x3c7a64: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A68u;
        goto label_3c7a68;
    }
    ctx->pc = 0x3C7A60u;
    {
        const bool branch_taken_0x3c7a60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A60u;
        // 0x3c7a64: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7a60) {
            ctx->pc = 0x3C7A94u;
            goto label_3c7a94;
        }
    }
    ctx->pc = 0x3C7A68u;
label_3c7a68:
    // 0x3c7a68: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c7a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c7a6c:
    // 0x3c7a6c: 0xc0f2f4a  jal         func_3CBD28
label_3c7a70:
    if (ctx->pc == 0x3C7A70u) {
        ctx->pc = 0x3C7A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A6Cu;
        // 0x3c7a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A74u;
        goto label_3c7a74;
    }
    ctx->pc = 0x3C7A6Cu;
    SET_GPR_U32(ctx, 31, 0x3C7A74u);
    ctx->pc = 0x3C7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A6Cu;
    // 0x3c7a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD28u, 0x3C7A6Cu, 0x3C7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A74u;
label_3c7a74:
    // 0x3c7a74: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c7a78:
    // 0x3c7a78: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c7a78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7a7c:
    // 0x3c7a7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7a80:
    // 0x3c7a80: 0x24a5a968  addiu       $a1, $a1, -0x5698
    ctx->pc = 0x3c7a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945128));
label_3c7a84:
    // 0x3c7a84: 0xc0e3cea  jal         func_38F3A8
label_3c7a88:
    if (ctx->pc == 0x3C7A88u) {
        ctx->pc = 0x3C7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A84u;
        // 0x3c7a88: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A8Cu;
        goto label_3c7a8c;
    }
    ctx->pc = 0x3C7A84u;
    SET_GPR_U32(ctx, 31, 0x3C7A8Cu);
    ctx->pc = 0x3C7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A84u;
    // 0x3c7a88: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7A84u, 0x3C7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A8Cu;
label_3c7a8c:
    // 0x3c7a8c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c7a90:
    if (ctx->pc == 0x3C7A90u) {
        ctx->pc = 0x3C7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A8Cu;
        // 0x3c7a90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7A94u;
        goto label_3c7a94;
    }
    ctx->pc = 0x3C7A8Cu;
    {
        const bool branch_taken_0x3c7a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A8Cu;
        // 0x3c7a90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7a8c) {
            ctx->pc = 0x3C7AB0u;
            goto label_3c7ab0;
        }
    }
    ctx->pc = 0x3C7A94u;
label_3c7a94:
    // 0x3c7a94: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c7a98:
    // 0x3c7a98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c7a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7a9c:
    // 0x3c7a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7aa0:
    // 0x3c7aa0: 0x24a5a978  addiu       $a1, $a1, -0x5688
    ctx->pc = 0x3c7aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945144));
label_3c7aa4:
    // 0x3c7aa4: 0xc0e3cea  jal         func_38F3A8
label_3c7aa8:
    if (ctx->pc == 0x3C7AA8u) {
        ctx->pc = 0x3C7AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7AA4u;
        // 0x3c7aa8: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7AACu;
        goto label_3c7aac;
    }
    ctx->pc = 0x3C7AA4u;
    SET_GPR_U32(ctx, 31, 0x3C7AACu);
    ctx->pc = 0x3C7AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7AA4u;
    // 0x3c7aa8: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7AA4u, 0x3C7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7AACu;
label_3c7aac:
    // 0x3c7aac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7ab0:
    // 0x3c7ab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7ab4:
    // 0x3c7ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7ab8:
    // 0x3c7ab8: 0x3e00008  jr          $ra
label_3c7abc:
    if (ctx->pc == 0x3C7ABCu) {
        ctx->pc = 0x3C7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7AB8u;
        // 0x3c7abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7AC0u;
        goto label_fallthrough_0x3c7ab8;
    }
    ctx->pc = 0x3C7AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7AB8u;
        // 0x3c7abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c7ab8:
    ctx->pc = 0x3C7AC0u;
}
