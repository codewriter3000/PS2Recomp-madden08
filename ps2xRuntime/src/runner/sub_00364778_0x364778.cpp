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

// Function: sub_00364778
// Address: 0x364778 - 0x364af0
void sub_00364778_0x364778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00364778_0x364778");
#endif

    switch (ctx->pc) {
        case 0x364778u: goto label_364778;
        case 0x36477cu: goto label_36477c;
        case 0x364780u: goto label_364780;
        case 0x364784u: goto label_364784;
        case 0x364788u: goto label_364788;
        case 0x36478cu: goto label_36478c;
        case 0x364790u: goto label_364790;
        case 0x364794u: goto label_364794;
        case 0x364798u: goto label_364798;
        case 0x36479cu: goto label_36479c;
        case 0x3647a0u: goto label_3647a0;
        case 0x3647a4u: goto label_3647a4;
        case 0x3647a8u: goto label_3647a8;
        case 0x3647acu: goto label_3647ac;
        case 0x3647b0u: goto label_3647b0;
        case 0x3647b4u: goto label_3647b4;
        case 0x3647b8u: goto label_3647b8;
        case 0x3647bcu: goto label_3647bc;
        case 0x3647c0u: goto label_3647c0;
        case 0x3647c4u: goto label_3647c4;
        case 0x3647c8u: goto label_3647c8;
        case 0x3647ccu: goto label_3647cc;
        case 0x3647d0u: goto label_3647d0;
        case 0x3647d4u: goto label_3647d4;
        case 0x3647d8u: goto label_3647d8;
        case 0x3647dcu: goto label_3647dc;
        case 0x3647e0u: goto label_3647e0;
        case 0x3647e4u: goto label_3647e4;
        case 0x3647e8u: goto label_3647e8;
        case 0x3647ecu: goto label_3647ec;
        case 0x3647f0u: goto label_3647f0;
        case 0x3647f4u: goto label_3647f4;
        case 0x3647f8u: goto label_3647f8;
        case 0x3647fcu: goto label_3647fc;
        case 0x364800u: goto label_364800;
        case 0x364804u: goto label_364804;
        case 0x364808u: goto label_364808;
        case 0x36480cu: goto label_36480c;
        case 0x364810u: goto label_364810;
        case 0x364814u: goto label_364814;
        case 0x364818u: goto label_364818;
        case 0x36481cu: goto label_36481c;
        case 0x364820u: goto label_364820;
        case 0x364824u: goto label_364824;
        case 0x364828u: goto label_364828;
        case 0x36482cu: goto label_36482c;
        case 0x364830u: goto label_364830;
        case 0x364834u: goto label_364834;
        case 0x364838u: goto label_364838;
        case 0x36483cu: goto label_36483c;
        case 0x364840u: goto label_364840;
        case 0x364844u: goto label_364844;
        case 0x364848u: goto label_364848;
        case 0x36484cu: goto label_36484c;
        case 0x364850u: goto label_364850;
        case 0x364854u: goto label_364854;
        case 0x364858u: goto label_364858;
        case 0x36485cu: goto label_36485c;
        case 0x364860u: goto label_364860;
        case 0x364864u: goto label_364864;
        case 0x364868u: goto label_364868;
        case 0x36486cu: goto label_36486c;
        case 0x364870u: goto label_364870;
        case 0x364874u: goto label_364874;
        case 0x364878u: goto label_364878;
        case 0x36487cu: goto label_36487c;
        case 0x364880u: goto label_364880;
        case 0x364884u: goto label_364884;
        case 0x364888u: goto label_364888;
        case 0x36488cu: goto label_36488c;
        case 0x364890u: goto label_364890;
        case 0x364894u: goto label_364894;
        case 0x364898u: goto label_364898;
        case 0x36489cu: goto label_36489c;
        case 0x3648a0u: goto label_3648a0;
        case 0x3648a4u: goto label_3648a4;
        case 0x3648a8u: goto label_3648a8;
        case 0x3648acu: goto label_3648ac;
        case 0x3648b0u: goto label_3648b0;
        case 0x3648b4u: goto label_3648b4;
        case 0x3648b8u: goto label_3648b8;
        case 0x3648bcu: goto label_3648bc;
        case 0x3648c0u: goto label_3648c0;
        case 0x3648c4u: goto label_3648c4;
        case 0x3648c8u: goto label_3648c8;
        case 0x3648ccu: goto label_3648cc;
        case 0x3648d0u: goto label_3648d0;
        case 0x3648d4u: goto label_3648d4;
        case 0x3648d8u: goto label_3648d8;
        case 0x3648dcu: goto label_3648dc;
        case 0x3648e0u: goto label_3648e0;
        case 0x3648e4u: goto label_3648e4;
        case 0x3648e8u: goto label_3648e8;
        case 0x3648ecu: goto label_3648ec;
        case 0x3648f0u: goto label_3648f0;
        case 0x3648f4u: goto label_3648f4;
        case 0x3648f8u: goto label_3648f8;
        case 0x3648fcu: goto label_3648fc;
        case 0x364900u: goto label_364900;
        case 0x364904u: goto label_364904;
        case 0x364908u: goto label_364908;
        case 0x36490cu: goto label_36490c;
        case 0x364910u: goto label_364910;
        case 0x364914u: goto label_364914;
        case 0x364918u: goto label_364918;
        case 0x36491cu: goto label_36491c;
        case 0x364920u: goto label_364920;
        case 0x364924u: goto label_364924;
        case 0x364928u: goto label_364928;
        case 0x36492cu: goto label_36492c;
        case 0x364930u: goto label_364930;
        case 0x364934u: goto label_364934;
        case 0x364938u: goto label_364938;
        case 0x36493cu: goto label_36493c;
        case 0x364940u: goto label_364940;
        case 0x364944u: goto label_364944;
        case 0x364948u: goto label_364948;
        case 0x36494cu: goto label_36494c;
        case 0x364950u: goto label_364950;
        case 0x364954u: goto label_364954;
        case 0x364958u: goto label_364958;
        case 0x36495cu: goto label_36495c;
        case 0x364960u: goto label_364960;
        case 0x364964u: goto label_364964;
        case 0x364968u: goto label_364968;
        case 0x36496cu: goto label_36496c;
        case 0x364970u: goto label_364970;
        case 0x364974u: goto label_364974;
        case 0x364978u: goto label_364978;
        case 0x36497cu: goto label_36497c;
        case 0x364980u: goto label_364980;
        case 0x364984u: goto label_364984;
        case 0x364988u: goto label_364988;
        case 0x36498cu: goto label_36498c;
        case 0x364990u: goto label_364990;
        case 0x364994u: goto label_364994;
        case 0x364998u: goto label_364998;
        case 0x36499cu: goto label_36499c;
        case 0x3649a0u: goto label_3649a0;
        case 0x3649a4u: goto label_3649a4;
        case 0x3649a8u: goto label_3649a8;
        case 0x3649acu: goto label_3649ac;
        case 0x3649b0u: goto label_3649b0;
        case 0x3649b4u: goto label_3649b4;
        case 0x3649b8u: goto label_3649b8;
        case 0x3649bcu: goto label_3649bc;
        case 0x3649c0u: goto label_3649c0;
        case 0x3649c4u: goto label_3649c4;
        case 0x3649c8u: goto label_3649c8;
        case 0x3649ccu: goto label_3649cc;
        case 0x3649d0u: goto label_3649d0;
        case 0x3649d4u: goto label_3649d4;
        case 0x3649d8u: goto label_3649d8;
        case 0x3649dcu: goto label_3649dc;
        case 0x3649e0u: goto label_3649e0;
        case 0x3649e4u: goto label_3649e4;
        case 0x3649e8u: goto label_3649e8;
        case 0x3649ecu: goto label_3649ec;
        case 0x3649f0u: goto label_3649f0;
        case 0x3649f4u: goto label_3649f4;
        case 0x3649f8u: goto label_3649f8;
        case 0x3649fcu: goto label_3649fc;
        case 0x364a00u: goto label_364a00;
        case 0x364a04u: goto label_364a04;
        case 0x364a08u: goto label_364a08;
        case 0x364a0cu: goto label_364a0c;
        case 0x364a10u: goto label_364a10;
        case 0x364a14u: goto label_364a14;
        case 0x364a18u: goto label_364a18;
        case 0x364a1cu: goto label_364a1c;
        case 0x364a20u: goto label_364a20;
        case 0x364a24u: goto label_364a24;
        case 0x364a28u: goto label_364a28;
        case 0x364a2cu: goto label_364a2c;
        case 0x364a30u: goto label_364a30;
        case 0x364a34u: goto label_364a34;
        case 0x364a38u: goto label_364a38;
        case 0x364a3cu: goto label_364a3c;
        case 0x364a40u: goto label_364a40;
        case 0x364a44u: goto label_364a44;
        case 0x364a48u: goto label_364a48;
        case 0x364a4cu: goto label_364a4c;
        case 0x364a50u: goto label_364a50;
        case 0x364a54u: goto label_364a54;
        case 0x364a58u: goto label_364a58;
        case 0x364a5cu: goto label_364a5c;
        case 0x364a60u: goto label_364a60;
        case 0x364a64u: goto label_364a64;
        case 0x364a68u: goto label_364a68;
        case 0x364a6cu: goto label_364a6c;
        case 0x364a70u: goto label_364a70;
        case 0x364a74u: goto label_364a74;
        case 0x364a78u: goto label_364a78;
        case 0x364a7cu: goto label_364a7c;
        case 0x364a80u: goto label_364a80;
        case 0x364a84u: goto label_364a84;
        case 0x364a88u: goto label_364a88;
        case 0x364a8cu: goto label_364a8c;
        case 0x364a90u: goto label_364a90;
        case 0x364a94u: goto label_364a94;
        case 0x364a98u: goto label_364a98;
        case 0x364a9cu: goto label_364a9c;
        case 0x364aa0u: goto label_364aa0;
        case 0x364aa4u: goto label_364aa4;
        case 0x364aa8u: goto label_364aa8;
        case 0x364aacu: goto label_364aac;
        case 0x364ab0u: goto label_364ab0;
        case 0x364ab4u: goto label_364ab4;
        case 0x364ab8u: goto label_364ab8;
        case 0x364abcu: goto label_364abc;
        case 0x364ac0u: goto label_364ac0;
        case 0x364ac4u: goto label_364ac4;
        case 0x364ac8u: goto label_364ac8;
        case 0x364accu: goto label_364acc;
        case 0x364ad0u: goto label_364ad0;
        case 0x364ad4u: goto label_364ad4;
        case 0x364ad8u: goto label_364ad8;
        case 0x364adcu: goto label_364adc;
        case 0x364ae0u: goto label_364ae0;
        case 0x364ae4u: goto label_364ae4;
        case 0x364ae8u: goto label_364ae8;
        case 0x364aecu: goto label_364aec;
        default: break;
    }

    ctx->pc = 0x364778u;

label_364778:
    // 0x364778: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x364778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36477c:
    // 0x36477c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_364780:
    // 0x364780: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x364780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364784:
    // 0x364784: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x364784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_364788:
    // 0x364788: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x364788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36478c:
    // 0x36478c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36478cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_364790:
    // 0x364790: 0x26320024  addiu       $s2, $s1, 0x24
    ctx->pc = 0x364790u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_364794:
    // 0x364794: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x364794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_364798:
    // 0x364798: 0x26300148  addiu       $s0, $s1, 0x148
    ctx->pc = 0x364798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
label_36479c:
    // 0x36479c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x36479cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3647a0:
    // 0x3647a0: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x3647a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_3647a4:
    // 0x3647a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3647a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3647a8:
    // 0x3647a8: 0xc0dd8b6  jal         func_3762D8
label_3647ac:
    if (ctx->pc == 0x3647ACu) {
        ctx->pc = 0x3647ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3647A8u;
        // 0x3647ac: 0x24140020  addiu       $s4, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3647B0u;
        goto label_3647b0;
    }
    ctx->pc = 0x3647A8u;
    SET_GPR_U32(ctx, 31, 0x3647B0u);
    ctx->pc = 0x3647ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3647A8u;
    // 0x3647ac: 0x24140020  addiu       $s4, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3762D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3762D8u, 0x3647A8u, 0x3647B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3647B0u;
label_3647b0:
    // 0x3647b0: 0x26350028  addiu       $s5, $s1, 0x28
    ctx->pc = 0x3647b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_3647b4:
    // 0x3647b4: 0xc0d89e6  jal         func_362798
label_3647b8:
    if (ctx->pc == 0x3647B8u) {
        ctx->pc = 0x3647B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3647B4u;
        // 0x3647b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3647BCu;
        goto label_3647bc;
    }
    ctx->pc = 0x3647B4u;
    SET_GPR_U32(ctx, 31, 0x3647BCu);
    ctx->pc = 0x3647B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3647B4u;
    // 0x3647b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x3647B4u, 0x3647BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3647BCu;
label_3647bc:
    // 0x3647bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3647bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3647c0:
    // 0x3647c0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3647c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3647c4:
    // 0x3647c4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3647c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3647c8:
    // 0x3647c8: 0x2463a790  addiu       $v1, $v1, -0x5870
    ctx->pc = 0x3647c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944656));
label_3647cc:
    // 0x3647cc: 0x24a5a7e0  addiu       $a1, $a1, -0x5820
    ctx->pc = 0x3647ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944736));
label_3647d0:
    // 0x3647d0: 0x2442a7c0  addiu       $v0, $v0, -0x5840
    ctx->pc = 0x3647d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944704));
label_3647d4:
    // 0x3647d4: 0xae200144  sw          $zero, 0x144($s1)
    ctx->pc = 0x3647d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 0));
label_3647d8:
    // 0x3647d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3647d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3647dc:
    // 0x3647dc: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x3647dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
label_3647e0:
    // 0x3647e0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x3647e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_3647e4:
    // 0x3647e4: 0xc115cd0  jal         func_457340
label_3647e8:
    if (ctx->pc == 0x3647E8u) {
        ctx->pc = 0x3647E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3647E4u;
        // 0x3647e8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3647ECu;
        goto label_3647ec;
    }
    ctx->pc = 0x3647E4u;
    SET_GPR_U32(ctx, 31, 0x3647ECu);
    ctx->pc = 0x3647E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3647E4u;
    // 0x3647e8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3647E4u, 0x3647ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3647ECu;
label_3647ec:
    // 0x3647ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3647ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3647f0:
    // 0x3647f0: 0x24635b58  addiu       $v1, $v1, 0x5B58
    ctx->pc = 0x3647f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23384));
label_3647f4:
    // 0x3647f4: 0xc117170  jal         func_45C5C0
label_3647f8:
    if (ctx->pc == 0x3647F8u) {
        ctx->pc = 0x3647F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3647F4u;
        // 0x3647f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3647FCu;
        goto label_3647fc;
    }
    ctx->pc = 0x3647F4u;
    SET_GPR_U32(ctx, 31, 0x3647FCu);
    ctx->pc = 0x3647F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3647F4u;
    // 0x3647f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3647F4u, 0x3647FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3647FCu;
label_3647fc:
    // 0x3647fc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3647fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_364800:
    // 0x364800: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x364800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364804:
    // 0x364804: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x364804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_364808:
    // 0x364808: 0xc116ece  jal         func_45BB38
label_36480c:
    if (ctx->pc == 0x36480Cu) {
        ctx->pc = 0x36480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364808u;
        // 0x36480c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364810u;
        goto label_364810;
    }
    ctx->pc = 0x364808u;
    SET_GPR_U32(ctx, 31, 0x364810u);
    ctx->pc = 0x36480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364808u;
    // 0x36480c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x364808u, 0x364810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364810u;
label_364810:
    // 0x364810: 0xae200170  sw          $zero, 0x170($s1)
    ctx->pc = 0x364810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 0));
label_364814:
    // 0x364814: 0xae20017c  sw          $zero, 0x17C($s1)
    ctx->pc = 0x364814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 380), GPR_U32(ctx, 0));
label_364818:
    // 0x364818: 0xae200180  sw          $zero, 0x180($s1)
    ctx->pc = 0x364818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 384), GPR_U32(ctx, 0));
label_36481c:
    // 0x36481c: 0xae200184  sw          $zero, 0x184($s1)
    ctx->pc = 0x36481cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 0));
label_364820:
    // 0x364820: 0xc1171f4  jal         func_45C7D0
label_364824:
    if (ctx->pc == 0x364824u) {
        ctx->pc = 0x364824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364820u;
        // 0x364824: 0xae200188  sw          $zero, 0x188($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364828u;
        goto label_364828;
    }
    ctx->pc = 0x364820u;
    SET_GPR_U32(ctx, 31, 0x364828u);
    ctx->pc = 0x364824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364820u;
    // 0x364824: 0xae200188  sw          $zero, 0x188($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7D0u, 0x364820u, 0x364828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364828u;
label_364828:
    // 0x364828: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x364828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36482c:
    // 0x36482c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x36482cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_364830:
    // 0x364830: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x364830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_364834:
    // 0x364834: 0xa0f809  jalr        $a1
label_364838:
    if (ctx->pc == 0x364838u) {
        ctx->pc = 0x364838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364834u;
        // 0x364838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36483Cu;
        goto label_36483c;
    }
    ctx->pc = 0x364834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36483Cu);
        ctx->pc = 0x364838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364834u;
        // 0x364838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364834u, 0x36483Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36483Cu;
label_36483c:
    // 0x36483c: 0xc0fd564  jal         func_3F5590
label_364840:
    if (ctx->pc == 0x364840u) {
        ctx->pc = 0x364840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36483Cu;
        // 0x364840: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364844u;
        goto label_364844;
    }
    ctx->pc = 0x36483Cu;
    SET_GPR_U32(ctx, 31, 0x364844u);
    ctx->pc = 0x364840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36483Cu;
    // 0x364840: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5590u, 0x36483Cu, 0x364844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364844u;
label_364844:
    // 0x364844: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x364844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_364848:
    // 0x364848: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x364848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36484c:
    // 0x36484c: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x36484cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_364850:
    // 0x364850: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x364850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_364854:
    // 0x364854: 0x8f8528c4  lw          $a1, 0x28C4($gp)
    ctx->pc = 0x364854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_364858:
    // 0x364858: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x364858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_36485c:
    // 0x36485c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x36485cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_364860:
    // 0x364860: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x364860u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_364864:
    // 0x364864: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x364864u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_364868:
    // 0x364868: 0xc0d7ea4  jal         func_35FA90
label_36486c:
    if (ctx->pc == 0x36486Cu) {
        ctx->pc = 0x36486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364868u;
        // 0x36486c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364870u;
        goto label_364870;
    }
    ctx->pc = 0x364868u;
    SET_GPR_U32(ctx, 31, 0x364870u);
    ctx->pc = 0x36486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364868u;
    // 0x36486c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x364868u, 0x364870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364870u;
label_364870:
    // 0x364870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x364870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364874:
    // 0x364874: 0x8e240184  lw          $a0, 0x184($s1)
    ctx->pc = 0x364874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_364878:
    // 0x364878: 0xc115d5a  jal         func_457568
label_36487c:
    if (ctx->pc == 0x36487Cu) {
        ctx->pc = 0x36487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364878u;
        // 0x36487c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364880u;
        goto label_364880;
    }
    ctx->pc = 0x364878u;
    SET_GPR_U32(ctx, 31, 0x364880u);
    ctx->pc = 0x36487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364878u;
    // 0x36487c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x364878u, 0x364880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364880u;
label_364880:
    // 0x364880: 0xae300184  sw          $s0, 0x184($s1)
    ctx->pc = 0x364880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 16));
label_364884:
    // 0x364884: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x364884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_364888:
    // 0x364888: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x364888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_36488c:
    // 0x36488c: 0xc117028  jal         func_45C0A0
label_364890:
    if (ctx->pc == 0x364890u) {
        ctx->pc = 0x364890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36488Cu;
        // 0x364890: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364894u;
        goto label_364894;
    }
    ctx->pc = 0x36488Cu;
    SET_GPR_U32(ctx, 31, 0x364894u);
    ctx->pc = 0x364890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36488Cu;
    // 0x364890: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x36488Cu, 0x364894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364894u;
label_364894:
    // 0x364894: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x364894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_364898:
    // 0x364898: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x364898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_36489c:
    // 0x36489c: 0x8f8528c8  lw          $a1, 0x28C8($gp)
    ctx->pc = 0x36489cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_3648a0:
    // 0x3648a0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3648a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3648a4:
    // 0x3648a4: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x3648a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_3648a8:
    // 0x3648a8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x3648a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3648ac:
    // 0x3648ac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x3648acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3648b0:
    // 0x3648b0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3648b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3648b4:
    // 0x3648b4: 0xc0d7ea4  jal         func_35FA90
label_3648b8:
    if (ctx->pc == 0x3648B8u) {
        ctx->pc = 0x3648B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3648B4u;
        // 0x3648b8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3648BCu;
        goto label_3648bc;
    }
    ctx->pc = 0x3648B4u;
    SET_GPR_U32(ctx, 31, 0x3648BCu);
    ctx->pc = 0x3648B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3648B4u;
    // 0x3648b8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3648B4u, 0x3648BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3648BCu;
label_3648bc:
    // 0x3648bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3648bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3648c0:
    // 0x3648c0: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x3648c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_3648c4:
    // 0x3648c4: 0xc115d5a  jal         func_457568
label_3648c8:
    if (ctx->pc == 0x3648C8u) {
        ctx->pc = 0x3648C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3648C4u;
        // 0x3648c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3648CCu;
        goto label_3648cc;
    }
    ctx->pc = 0x3648C4u;
    SET_GPR_U32(ctx, 31, 0x3648CCu);
    ctx->pc = 0x3648C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3648C4u;
    // 0x3648c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3648C4u, 0x3648CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3648CCu;
label_3648cc:
    // 0x3648cc: 0xae300188  sw          $s0, 0x188($s1)
    ctx->pc = 0x3648ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 16));
label_3648d0:
    // 0x3648d0: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x3648d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_3648d4:
    // 0x3648d4: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x3648d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
label_3648d8:
    // 0x3648d8: 0xc117028  jal         func_45C0A0
label_3648dc:
    if (ctx->pc == 0x3648DCu) {
        ctx->pc = 0x3648DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3648D8u;
        // 0x3648dc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3648E0u;
        goto label_3648e0;
    }
    ctx->pc = 0x3648D8u;
    SET_GPR_U32(ctx, 31, 0x3648E0u);
    ctx->pc = 0x3648DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3648D8u;
    // 0x3648dc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3648D8u, 0x3648E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3648E0u;
label_3648e0:
    // 0x3648e0: 0xc0fd8b2  jal         func_3F62C8
label_3648e4:
    if (ctx->pc == 0x3648E4u) {
        ctx->pc = 0x3648E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3648E0u;
        // 0x3648e4: 0x26240174  addiu       $a0, $s1, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3648E8u;
        goto label_3648e8;
    }
    ctx->pc = 0x3648E0u;
    SET_GPR_U32(ctx, 31, 0x3648E8u);
    ctx->pc = 0x3648E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3648E0u;
    // 0x3648e4: 0x26240174  addiu       $a0, $s1, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62C8u, 0x3648E0u, 0x3648E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3648E8u;
label_3648e8:
    // 0x3648e8: 0xc0d92bc  jal         func_364AF0
label_3648ec:
    if (ctx->pc == 0x3648ECu) {
        ctx->pc = 0x3648ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3648E8u;
        // 0x3648ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3648F0u;
        goto label_3648f0;
    }
    ctx->pc = 0x3648E8u;
    SET_GPR_U32(ctx, 31, 0x3648F0u);
    ctx->pc = 0x3648ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3648E8u;
    // 0x3648ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x364AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364AF0u, 0x3648E8u, 0x3648F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3648F0u;
label_3648f0:
    // 0x3648f0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3648f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3648f4:
    // 0x3648f4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3648f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3648f8:
    // 0x3648f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3648f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3648fc:
    // 0x3648fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3648fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364900:
    // 0x364900: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x364900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_364904:
    // 0x364904: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x364904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_364908:
    // 0x364908: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x364908u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_36490c:
    // 0x36490c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x36490cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_364910:
    // 0x364910: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x364910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_364914:
    // 0x364914: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x364914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_364918:
    // 0x364918: 0x40f809  jalr        $v0
label_36491c:
    if (ctx->pc == 0x36491Cu) {
        ctx->pc = 0x36491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364918u;
        // 0x36491c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364920u;
        goto label_364920;
    }
    ctx->pc = 0x364918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x364920u);
        ctx->pc = 0x36491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364918u;
        // 0x36491c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364918u, 0x364920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364920u;
label_364920:
    // 0x364920: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x364920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364924:
    // 0x364924: 0x8e240170  lw          $a0, 0x170($s1)
    ctx->pc = 0x364924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
label_364928:
    // 0x364928: 0xc115d5a  jal         func_457568
label_36492c:
    if (ctx->pc == 0x36492Cu) {
        ctx->pc = 0x36492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364928u;
        // 0x36492c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364930u;
        goto label_364930;
    }
    ctx->pc = 0x364928u;
    SET_GPR_U32(ctx, 31, 0x364930u);
    ctx->pc = 0x36492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364928u;
    // 0x36492c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x364928u, 0x364930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364930u;
label_364930:
    // 0x364930: 0xae300170  sw          $s0, 0x170($s1)
    ctx->pc = 0x364930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 16));
label_364934:
    // 0x364934: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x364934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364938:
    // 0x364938: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x364938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36493c:
    // 0x36493c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36493cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_364940:
    // 0x364940: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x364940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364944:
    // 0x364944: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x364944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364948:
    // 0x364948: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x364948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36494c:
    // 0x36494c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x36494cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364950:
    // 0x364950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x364950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_364954:
    // 0x364954: 0x3e00008  jr          $ra
label_364958:
    if (ctx->pc == 0x364958u) {
        ctx->pc = 0x364958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364954u;
        // 0x364958: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36495Cu;
        goto label_36495c;
    }
    ctx->pc = 0x364954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364954u;
        // 0x364958: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36495Cu;
label_36495c:
    // 0x36495c: 0x0  nop
    ctx->pc = 0x36495cu;
    // NOP
label_364960:
    // 0x364960: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x364960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_364964:
    // 0x364964: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x364964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_364968:
    // 0x364968: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x364968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36496c:
    // 0x36496c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36496cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_364970:
    // 0x364970: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x364970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_364974:
    // 0x364974: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x364974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_364978:
    // 0x364978: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x364978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36497c:
    // 0x36497c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36497cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364980:
    // 0x364980: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x364980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_364984:
    // 0x364984: 0x24c6a7e0  addiu       $a2, $a2, -0x5820
    ctx->pc = 0x364984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944736));
label_364988:
    // 0x364988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x364988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36498c:
    // 0x36498c: 0x2442a7c0  addiu       $v0, $v0, -0x5840
    ctx->pc = 0x36498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944704));
label_364990:
    // 0x364990: 0x2463a790  addiu       $v1, $v1, -0x5870
    ctx->pc = 0x364990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944656));
label_364994:
    // 0x364994: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x364994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
label_364998:
    // 0x364998: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x364998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_36499c:
    // 0x36499c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36499cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3649a0:
    // 0x3649a0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x3649a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_3649a4:
    // 0x3649a4: 0x26320024  addiu       $s2, $s1, 0x24
    ctx->pc = 0x3649a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3649a8:
    // 0x3649a8: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x3649a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
label_3649ac:
    // 0x3649ac: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3649acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3649b0:
    // 0x3649b0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3649b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3649b4:
    // 0x3649b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3649b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3649b8:
    // 0x3649b8: 0xc115f0c  jal         func_457C30
label_3649bc:
    if (ctx->pc == 0x3649BCu) {
        ctx->pc = 0x3649BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649B8u;
        // 0x3649bc: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3649C0u;
        goto label_3649c0;
    }
    ctx->pc = 0x3649B8u;
    SET_GPR_U32(ctx, 31, 0x3649C0u);
    ctx->pc = 0x3649BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3649B8u;
    // 0x3649bc: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3649B8u, 0x3649C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3649C0u;
label_3649c0:
    // 0x3649c0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3649c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3649c4:
    // 0x3649c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3649c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3649c8:
    // 0x3649c8: 0x8e240184  lw          $a0, 0x184($s1)
    ctx->pc = 0x3649c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_3649cc:
    // 0x3649cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3649ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3649d0:
    // 0x3649d0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3649d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3649d4:
    // 0x3649d4: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x3649d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3649d8:
    // 0x3649d8: 0xc11703a  jal         func_45C0E8
label_3649dc:
    if (ctx->pc == 0x3649DCu) {
        ctx->pc = 0x3649DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649D8u;
        // 0x3649dc: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3649E0u;
        goto label_3649e0;
    }
    ctx->pc = 0x3649D8u;
    SET_GPR_U32(ctx, 31, 0x3649E0u);
    ctx->pc = 0x3649DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3649D8u;
    // 0x3649dc: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3649D8u, 0x3649E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3649E0u;
label_3649e0:
    // 0x3649e0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3649e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3649e4:
    // 0x3649e4: 0x8f8628c4  lw          $a2, 0x28C4($gp)
    ctx->pc = 0x3649e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_3649e8:
    // 0x3649e8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3649e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3649ec:
    // 0x3649ec: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3649ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3649f0:
    // 0x3649f0: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x3649f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_3649f4:
    // 0x3649f4: 0x60f809  jalr        $v1
label_3649f8:
    if (ctx->pc == 0x3649F8u) {
        ctx->pc = 0x3649F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649F4u;
        // 0x3649f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3649FCu;
        goto label_3649fc;
    }
    ctx->pc = 0x3649F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3649FCu);
        ctx->pc = 0x3649F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649F4u;
        // 0x3649f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3649F4u, 0x3649FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3649FCu;
label_3649fc:
    // 0x3649fc: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x3649fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_364a00:
    // 0x364a00: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x364a00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_364a04:
    // 0x364a04: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x364a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_364a08:
    // 0x364a08: 0xc11703a  jal         func_45C0E8
label_364a0c:
    if (ctx->pc == 0x364A0Cu) {
        ctx->pc = 0x364A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A08u;
        // 0x364a0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A10u;
        goto label_364a10;
    }
    ctx->pc = 0x364A08u;
    SET_GPR_U32(ctx, 31, 0x364A10u);
    ctx->pc = 0x364A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364A08u;
    // 0x364a0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x364A08u, 0x364A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A10u;
label_364a10:
    // 0x364a10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x364a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_364a14:
    // 0x364a14: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x364a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_364a18:
    // 0x364a18: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x364a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_364a1c:
    // 0x364a1c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x364a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_364a20:
    // 0x364a20: 0x8f8628c8  lw          $a2, 0x28C8($gp)
    ctx->pc = 0x364a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_364a24:
    // 0x364a24: 0x60f809  jalr        $v1
label_364a28:
    if (ctx->pc == 0x364A28u) {
        ctx->pc = 0x364A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A24u;
        // 0x364a28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A2Cu;
        goto label_364a2c;
    }
    ctx->pc = 0x364A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x364A2Cu);
        ctx->pc = 0x364A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A24u;
        // 0x364a28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364A24u, 0x364A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364A2Cu;
label_364a2c:
    // 0x364a2c: 0x8e220180  lw          $v0, 0x180($s1)
    ctx->pc = 0x364a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
label_364a30:
    // 0x364a30: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_364a34:
    if (ctx->pc == 0x364A34u) {
        ctx->pc = 0x364A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A30u;
        // 0x364a34: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A38u;
        goto label_364a38;
    }
    ctx->pc = 0x364A30u;
    {
        const bool branch_taken_0x364a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a30) {
            ctx->pc = 0x364A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A30u;
            // 0x364a34: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A44u;
            goto label_364a44;
        }
    }
    ctx->pc = 0x364A38u;
label_364a38:
    // 0x364a38: 0xc0fd694  jal         func_3F5A50
label_364a3c:
    if (ctx->pc == 0x364A3Cu) {
        ctx->pc = 0x364A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A38u;
        // 0x364a3c: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A40u;
        goto label_364a40;
    }
    ctx->pc = 0x364A38u;
    SET_GPR_U32(ctx, 31, 0x364A40u);
    ctx->pc = 0x364A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364A38u;
    // 0x364a3c: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5A50u, 0x364A38u, 0x364A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A40u;
label_364a40:
    // 0x364a40: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x364a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_364a44:
    // 0x364a44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a48:
    if (ctx->pc == 0x364A48u) {
        ctx->pc = 0x364A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A44u;
        // 0x364a48: 0x8e240188  lw          $a0, 0x188($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A4Cu;
        goto label_364a4c;
    }
    ctx->pc = 0x364A44u;
    {
        const bool branch_taken_0x364a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a44) {
            ctx->pc = 0x364A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A44u;
            // 0x364a48: 0x8e240188  lw          $a0, 0x188($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A58u;
            goto label_364a58;
        }
    }
    ctx->pc = 0x364A4Cu;
label_364a4c:
    // 0x364a4c: 0xc0fd5be  jal         func_3F56F8
label_364a50:
    if (ctx->pc == 0x364A50u) {
        ctx->pc = 0x364A54u;
        goto label_364a54;
    }
    ctx->pc = 0x364A4Cu;
    SET_GPR_U32(ctx, 31, 0x364A54u);
    ctx->pc = 0x3F56F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F56F8u, 0x364A4Cu, 0x364A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A54u;
label_364a54:
    // 0x364a54: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x364a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_364a58:
    // 0x364a58: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a5c:
    if (ctx->pc == 0x364A5Cu) {
        ctx->pc = 0x364A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A58u;
        // 0x364a5c: 0x8e240184  lw          $a0, 0x184($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A60u;
        goto label_364a60;
    }
    ctx->pc = 0x364A58u;
    {
        const bool branch_taken_0x364a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a58) {
            ctx->pc = 0x364A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A58u;
            // 0x364a5c: 0x8e240184  lw          $a0, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A6Cu;
            goto label_364a6c;
        }
    }
    ctx->pc = 0x364A60u;
label_364a60:
    // 0x364a60: 0xc115d3c  jal         func_4574F0
label_364a64:
    if (ctx->pc == 0x364A64u) {
        ctx->pc = 0x364A68u;
        goto label_364a68;
    }
    ctx->pc = 0x364A60u;
    SET_GPR_U32(ctx, 31, 0x364A68u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x364A60u, 0x364A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A68u;
label_364a68:
    // 0x364a68: 0x8e240184  lw          $a0, 0x184($s1)
    ctx->pc = 0x364a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_364a6c:
    // 0x364a6c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a70:
    if (ctx->pc == 0x364A70u) {
        ctx->pc = 0x364A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A6Cu;
        // 0x364a70: 0x8e240170  lw          $a0, 0x170($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A74u;
        goto label_364a74;
    }
    ctx->pc = 0x364A6Cu;
    {
        const bool branch_taken_0x364a6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a6c) {
            ctx->pc = 0x364A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A6Cu;
            // 0x364a70: 0x8e240170  lw          $a0, 0x170($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A80u;
            goto label_364a80;
        }
    }
    ctx->pc = 0x364A74u;
label_364a74:
    // 0x364a74: 0xc115d3c  jal         func_4574F0
label_364a78:
    if (ctx->pc == 0x364A78u) {
        ctx->pc = 0x364A7Cu;
        goto label_364a7c;
    }
    ctx->pc = 0x364A74u;
    SET_GPR_U32(ctx, 31, 0x364A7Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x364A74u, 0x364A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A7Cu;
label_364a7c:
    // 0x364a7c: 0x8e240170  lw          $a0, 0x170($s1)
    ctx->pc = 0x364a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
label_364a80:
    // 0x364a80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a84:
    if (ctx->pc == 0x364A84u) {
        ctx->pc = 0x364A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A80u;
        // 0x364a84: 0x26240148  addiu       $a0, $s1, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A88u;
        goto label_364a88;
    }
    ctx->pc = 0x364A80u;
    {
        const bool branch_taken_0x364a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a80) {
            ctx->pc = 0x364A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A80u;
            // 0x364a84: 0x26240148  addiu       $a0, $s1, 0x148 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A94u;
            goto label_364a94;
        }
    }
    ctx->pc = 0x364A88u;
label_364a88:
    // 0x364a88: 0xc115d3c  jal         func_4574F0
label_364a8c:
    if (ctx->pc == 0x364A8Cu) {
        ctx->pc = 0x364A90u;
        goto label_364a90;
    }
    ctx->pc = 0x364A88u;
    SET_GPR_U32(ctx, 31, 0x364A90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x364A88u, 0x364A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A90u;
label_364a90:
    // 0x364a90: 0x26240148  addiu       $a0, $s1, 0x148
    ctx->pc = 0x364a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
label_364a94:
    // 0x364a94: 0xc119e4c  jal         func_467930
label_364a98:
    if (ctx->pc == 0x364A98u) {
        ctx->pc = 0x364A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A94u;
        // 0x364a98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A9Cu;
        goto label_364a9c;
    }
    ctx->pc = 0x364A94u;
    SET_GPR_U32(ctx, 31, 0x364A9Cu);
    ctx->pc = 0x364A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364A94u;
    // 0x364a98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467930u, 0x364A94u, 0x364A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A9Cu;
label_364a9c:
    // 0x364a9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x364a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_364aa0:
    // 0x364aa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x364aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364aa4:
    // 0x364aa4: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x364aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_364aa8:
    // 0x364aa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x364aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364aac:
    // 0x364aac: 0xc0d89ec  jal         func_3627B0
label_364ab0:
    if (ctx->pc == 0x364AB0u) {
        ctx->pc = 0x364AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AACu;
        // 0x364ab0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AB4u;
        goto label_364ab4;
    }
    ctx->pc = 0x364AACu;
    SET_GPR_U32(ctx, 31, 0x364AB4u);
    ctx->pc = 0x364AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364AACu;
    // 0x364ab0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x364AACu, 0x364AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364AB4u;
label_364ab4:
    // 0x364ab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x364ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364ab8:
    // 0x364ab8: 0xc0dd8d0  jal         func_376340
label_364abc:
    if (ctx->pc == 0x364ABCu) {
        ctx->pc = 0x364ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AB8u;
        // 0x364abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AC0u;
        goto label_364ac0;
    }
    ctx->pc = 0x364AB8u;
    SET_GPR_U32(ctx, 31, 0x364AC0u);
    ctx->pc = 0x364ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364AB8u;
    // 0x364abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376340u, 0x364AB8u, 0x364AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364AC0u;
label_364ac0:
    // 0x364ac0: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x364ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_364ac4:
    // 0x364ac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_364ac8:
    if (ctx->pc == 0x364AC8u) {
        ctx->pc = 0x364AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AC4u;
        // 0x364ac8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364ACCu;
        goto label_364acc;
    }
    ctx->pc = 0x364AC4u;
    {
        const bool branch_taken_0x364ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AC4u;
        // 0x364ac8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364ac4) {
            ctx->pc = 0x364AD8u;
            goto label_364ad8;
        }
    }
    ctx->pc = 0x364ACCu;
label_364acc:
    // 0x364acc: 0xc115cfa  jal         func_4573E8
label_364ad0:
    if (ctx->pc == 0x364AD0u) {
        ctx->pc = 0x364AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364ACCu;
        // 0x364ad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AD4u;
        goto label_364ad4;
    }
    ctx->pc = 0x364ACCu;
    SET_GPR_U32(ctx, 31, 0x364AD4u);
    ctx->pc = 0x364AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364ACCu;
    // 0x364ad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x364ACCu, 0x364AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364AD4u;
label_364ad4:
    // 0x364ad4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x364ad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364ad8:
    // 0x364ad8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x364ad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364adc:
    // 0x364adc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x364adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364ae0:
    // 0x364ae0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x364ae0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364ae4:
    // 0x364ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x364ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_364ae8:
    // 0x364ae8: 0x3e00008  jr          $ra
label_364aec:
    if (ctx->pc == 0x364AECu) {
        ctx->pc = 0x364AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AE8u;
        // 0x364aec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AF0u;
        goto label_fallthrough_0x364ae8;
    }
    ctx->pc = 0x364AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AE8u;
        // 0x364aec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364ae8:
    ctx->pc = 0x364AF0u;
}
