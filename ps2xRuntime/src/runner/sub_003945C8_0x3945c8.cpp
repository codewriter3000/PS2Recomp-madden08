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

// Function: sub_003945C8
// Address: 0x3945c8 - 0x394aa8
void sub_003945C8_0x3945c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003945C8_0x3945c8");
#endif

    switch (ctx->pc) {
        case 0x3945c8u: goto label_3945c8;
        case 0x3945ccu: goto label_3945cc;
        case 0x3945d0u: goto label_3945d0;
        case 0x3945d4u: goto label_3945d4;
        case 0x3945d8u: goto label_3945d8;
        case 0x3945dcu: goto label_3945dc;
        case 0x3945e0u: goto label_3945e0;
        case 0x3945e4u: goto label_3945e4;
        case 0x3945e8u: goto label_3945e8;
        case 0x3945ecu: goto label_3945ec;
        case 0x3945f0u: goto label_3945f0;
        case 0x3945f4u: goto label_3945f4;
        case 0x3945f8u: goto label_3945f8;
        case 0x3945fcu: goto label_3945fc;
        case 0x394600u: goto label_394600;
        case 0x394604u: goto label_394604;
        case 0x394608u: goto label_394608;
        case 0x39460cu: goto label_39460c;
        case 0x394610u: goto label_394610;
        case 0x394614u: goto label_394614;
        case 0x394618u: goto label_394618;
        case 0x39461cu: goto label_39461c;
        case 0x394620u: goto label_394620;
        case 0x394624u: goto label_394624;
        case 0x394628u: goto label_394628;
        case 0x39462cu: goto label_39462c;
        case 0x394630u: goto label_394630;
        case 0x394634u: goto label_394634;
        case 0x394638u: goto label_394638;
        case 0x39463cu: goto label_39463c;
        case 0x394640u: goto label_394640;
        case 0x394644u: goto label_394644;
        case 0x394648u: goto label_394648;
        case 0x39464cu: goto label_39464c;
        case 0x394650u: goto label_394650;
        case 0x394654u: goto label_394654;
        case 0x394658u: goto label_394658;
        case 0x39465cu: goto label_39465c;
        case 0x394660u: goto label_394660;
        case 0x394664u: goto label_394664;
        case 0x394668u: goto label_394668;
        case 0x39466cu: goto label_39466c;
        case 0x394670u: goto label_394670;
        case 0x394674u: goto label_394674;
        case 0x394678u: goto label_394678;
        case 0x39467cu: goto label_39467c;
        case 0x394680u: goto label_394680;
        case 0x394684u: goto label_394684;
        case 0x394688u: goto label_394688;
        case 0x39468cu: goto label_39468c;
        case 0x394690u: goto label_394690;
        case 0x394694u: goto label_394694;
        case 0x394698u: goto label_394698;
        case 0x39469cu: goto label_39469c;
        case 0x3946a0u: goto label_3946a0;
        case 0x3946a4u: goto label_3946a4;
        case 0x3946a8u: goto label_3946a8;
        case 0x3946acu: goto label_3946ac;
        case 0x3946b0u: goto label_3946b0;
        case 0x3946b4u: goto label_3946b4;
        case 0x3946b8u: goto label_3946b8;
        case 0x3946bcu: goto label_3946bc;
        case 0x3946c0u: goto label_3946c0;
        case 0x3946c4u: goto label_3946c4;
        case 0x3946c8u: goto label_3946c8;
        case 0x3946ccu: goto label_3946cc;
        case 0x3946d0u: goto label_3946d0;
        case 0x3946d4u: goto label_3946d4;
        case 0x3946d8u: goto label_3946d8;
        case 0x3946dcu: goto label_3946dc;
        case 0x3946e0u: goto label_3946e0;
        case 0x3946e4u: goto label_3946e4;
        case 0x3946e8u: goto label_3946e8;
        case 0x3946ecu: goto label_3946ec;
        case 0x3946f0u: goto label_3946f0;
        case 0x3946f4u: goto label_3946f4;
        case 0x3946f8u: goto label_3946f8;
        case 0x3946fcu: goto label_3946fc;
        case 0x394700u: goto label_394700;
        case 0x394704u: goto label_394704;
        case 0x394708u: goto label_394708;
        case 0x39470cu: goto label_39470c;
        case 0x394710u: goto label_394710;
        case 0x394714u: goto label_394714;
        case 0x394718u: goto label_394718;
        case 0x39471cu: goto label_39471c;
        case 0x394720u: goto label_394720;
        case 0x394724u: goto label_394724;
        case 0x394728u: goto label_394728;
        case 0x39472cu: goto label_39472c;
        case 0x394730u: goto label_394730;
        case 0x394734u: goto label_394734;
        case 0x394738u: goto label_394738;
        case 0x39473cu: goto label_39473c;
        case 0x394740u: goto label_394740;
        case 0x394744u: goto label_394744;
        case 0x394748u: goto label_394748;
        case 0x39474cu: goto label_39474c;
        case 0x394750u: goto label_394750;
        case 0x394754u: goto label_394754;
        case 0x394758u: goto label_394758;
        case 0x39475cu: goto label_39475c;
        case 0x394760u: goto label_394760;
        case 0x394764u: goto label_394764;
        case 0x394768u: goto label_394768;
        case 0x39476cu: goto label_39476c;
        case 0x394770u: goto label_394770;
        case 0x394774u: goto label_394774;
        case 0x394778u: goto label_394778;
        case 0x39477cu: goto label_39477c;
        case 0x394780u: goto label_394780;
        case 0x394784u: goto label_394784;
        case 0x394788u: goto label_394788;
        case 0x39478cu: goto label_39478c;
        case 0x394790u: goto label_394790;
        case 0x394794u: goto label_394794;
        case 0x394798u: goto label_394798;
        case 0x39479cu: goto label_39479c;
        case 0x3947a0u: goto label_3947a0;
        case 0x3947a4u: goto label_3947a4;
        case 0x3947a8u: goto label_3947a8;
        case 0x3947acu: goto label_3947ac;
        case 0x3947b0u: goto label_3947b0;
        case 0x3947b4u: goto label_3947b4;
        case 0x3947b8u: goto label_3947b8;
        case 0x3947bcu: goto label_3947bc;
        case 0x3947c0u: goto label_3947c0;
        case 0x3947c4u: goto label_3947c4;
        case 0x3947c8u: goto label_3947c8;
        case 0x3947ccu: goto label_3947cc;
        case 0x3947d0u: goto label_3947d0;
        case 0x3947d4u: goto label_3947d4;
        case 0x3947d8u: goto label_3947d8;
        case 0x3947dcu: goto label_3947dc;
        case 0x3947e0u: goto label_3947e0;
        case 0x3947e4u: goto label_3947e4;
        case 0x3947e8u: goto label_3947e8;
        case 0x3947ecu: goto label_3947ec;
        case 0x3947f0u: goto label_3947f0;
        case 0x3947f4u: goto label_3947f4;
        case 0x3947f8u: goto label_3947f8;
        case 0x3947fcu: goto label_3947fc;
        case 0x394800u: goto label_394800;
        case 0x394804u: goto label_394804;
        case 0x394808u: goto label_394808;
        case 0x39480cu: goto label_39480c;
        case 0x394810u: goto label_394810;
        case 0x394814u: goto label_394814;
        case 0x394818u: goto label_394818;
        case 0x39481cu: goto label_39481c;
        case 0x394820u: goto label_394820;
        case 0x394824u: goto label_394824;
        case 0x394828u: goto label_394828;
        case 0x39482cu: goto label_39482c;
        case 0x394830u: goto label_394830;
        case 0x394834u: goto label_394834;
        case 0x394838u: goto label_394838;
        case 0x39483cu: goto label_39483c;
        case 0x394840u: goto label_394840;
        case 0x394844u: goto label_394844;
        case 0x394848u: goto label_394848;
        case 0x39484cu: goto label_39484c;
        case 0x394850u: goto label_394850;
        case 0x394854u: goto label_394854;
        case 0x394858u: goto label_394858;
        case 0x39485cu: goto label_39485c;
        case 0x394860u: goto label_394860;
        case 0x394864u: goto label_394864;
        case 0x394868u: goto label_394868;
        case 0x39486cu: goto label_39486c;
        case 0x394870u: goto label_394870;
        case 0x394874u: goto label_394874;
        case 0x394878u: goto label_394878;
        case 0x39487cu: goto label_39487c;
        case 0x394880u: goto label_394880;
        case 0x394884u: goto label_394884;
        case 0x394888u: goto label_394888;
        case 0x39488cu: goto label_39488c;
        case 0x394890u: goto label_394890;
        case 0x394894u: goto label_394894;
        case 0x394898u: goto label_394898;
        case 0x39489cu: goto label_39489c;
        case 0x3948a0u: goto label_3948a0;
        case 0x3948a4u: goto label_3948a4;
        case 0x3948a8u: goto label_3948a8;
        case 0x3948acu: goto label_3948ac;
        case 0x3948b0u: goto label_3948b0;
        case 0x3948b4u: goto label_3948b4;
        case 0x3948b8u: goto label_3948b8;
        case 0x3948bcu: goto label_3948bc;
        case 0x3948c0u: goto label_3948c0;
        case 0x3948c4u: goto label_3948c4;
        case 0x3948c8u: goto label_3948c8;
        case 0x3948ccu: goto label_3948cc;
        case 0x3948d0u: goto label_3948d0;
        case 0x3948d4u: goto label_3948d4;
        case 0x3948d8u: goto label_3948d8;
        case 0x3948dcu: goto label_3948dc;
        case 0x3948e0u: goto label_3948e0;
        case 0x3948e4u: goto label_3948e4;
        case 0x3948e8u: goto label_3948e8;
        case 0x3948ecu: goto label_3948ec;
        case 0x3948f0u: goto label_3948f0;
        case 0x3948f4u: goto label_3948f4;
        case 0x3948f8u: goto label_3948f8;
        case 0x3948fcu: goto label_3948fc;
        case 0x394900u: goto label_394900;
        case 0x394904u: goto label_394904;
        case 0x394908u: goto label_394908;
        case 0x39490cu: goto label_39490c;
        case 0x394910u: goto label_394910;
        case 0x394914u: goto label_394914;
        case 0x394918u: goto label_394918;
        case 0x39491cu: goto label_39491c;
        case 0x394920u: goto label_394920;
        case 0x394924u: goto label_394924;
        case 0x394928u: goto label_394928;
        case 0x39492cu: goto label_39492c;
        case 0x394930u: goto label_394930;
        case 0x394934u: goto label_394934;
        case 0x394938u: goto label_394938;
        case 0x39493cu: goto label_39493c;
        case 0x394940u: goto label_394940;
        case 0x394944u: goto label_394944;
        case 0x394948u: goto label_394948;
        case 0x39494cu: goto label_39494c;
        case 0x394950u: goto label_394950;
        case 0x394954u: goto label_394954;
        case 0x394958u: goto label_394958;
        case 0x39495cu: goto label_39495c;
        case 0x394960u: goto label_394960;
        case 0x394964u: goto label_394964;
        case 0x394968u: goto label_394968;
        case 0x39496cu: goto label_39496c;
        case 0x394970u: goto label_394970;
        case 0x394974u: goto label_394974;
        case 0x394978u: goto label_394978;
        case 0x39497cu: goto label_39497c;
        case 0x394980u: goto label_394980;
        case 0x394984u: goto label_394984;
        case 0x394988u: goto label_394988;
        case 0x39498cu: goto label_39498c;
        case 0x394990u: goto label_394990;
        case 0x394994u: goto label_394994;
        case 0x394998u: goto label_394998;
        case 0x39499cu: goto label_39499c;
        case 0x3949a0u: goto label_3949a0;
        case 0x3949a4u: goto label_3949a4;
        case 0x3949a8u: goto label_3949a8;
        case 0x3949acu: goto label_3949ac;
        case 0x3949b0u: goto label_3949b0;
        case 0x3949b4u: goto label_3949b4;
        case 0x3949b8u: goto label_3949b8;
        case 0x3949bcu: goto label_3949bc;
        case 0x3949c0u: goto label_3949c0;
        case 0x3949c4u: goto label_3949c4;
        case 0x3949c8u: goto label_3949c8;
        case 0x3949ccu: goto label_3949cc;
        case 0x3949d0u: goto label_3949d0;
        case 0x3949d4u: goto label_3949d4;
        case 0x3949d8u: goto label_3949d8;
        case 0x3949dcu: goto label_3949dc;
        case 0x3949e0u: goto label_3949e0;
        case 0x3949e4u: goto label_3949e4;
        case 0x3949e8u: goto label_3949e8;
        case 0x3949ecu: goto label_3949ec;
        case 0x3949f0u: goto label_3949f0;
        case 0x3949f4u: goto label_3949f4;
        case 0x3949f8u: goto label_3949f8;
        case 0x3949fcu: goto label_3949fc;
        case 0x394a00u: goto label_394a00;
        case 0x394a04u: goto label_394a04;
        case 0x394a08u: goto label_394a08;
        case 0x394a0cu: goto label_394a0c;
        case 0x394a10u: goto label_394a10;
        case 0x394a14u: goto label_394a14;
        case 0x394a18u: goto label_394a18;
        case 0x394a1cu: goto label_394a1c;
        case 0x394a20u: goto label_394a20;
        case 0x394a24u: goto label_394a24;
        case 0x394a28u: goto label_394a28;
        case 0x394a2cu: goto label_394a2c;
        case 0x394a30u: goto label_394a30;
        case 0x394a34u: goto label_394a34;
        case 0x394a38u: goto label_394a38;
        case 0x394a3cu: goto label_394a3c;
        case 0x394a40u: goto label_394a40;
        case 0x394a44u: goto label_394a44;
        case 0x394a48u: goto label_394a48;
        case 0x394a4cu: goto label_394a4c;
        case 0x394a50u: goto label_394a50;
        case 0x394a54u: goto label_394a54;
        case 0x394a58u: goto label_394a58;
        case 0x394a5cu: goto label_394a5c;
        case 0x394a60u: goto label_394a60;
        case 0x394a64u: goto label_394a64;
        case 0x394a68u: goto label_394a68;
        case 0x394a6cu: goto label_394a6c;
        case 0x394a70u: goto label_394a70;
        case 0x394a74u: goto label_394a74;
        case 0x394a78u: goto label_394a78;
        case 0x394a7cu: goto label_394a7c;
        case 0x394a80u: goto label_394a80;
        case 0x394a84u: goto label_394a84;
        case 0x394a88u: goto label_394a88;
        case 0x394a8cu: goto label_394a8c;
        case 0x394a90u: goto label_394a90;
        case 0x394a94u: goto label_394a94;
        case 0x394a98u: goto label_394a98;
        case 0x394a9cu: goto label_394a9c;
        case 0x394aa0u: goto label_394aa0;
        case 0x394aa4u: goto label_394aa4;
        default: break;
    }

    ctx->pc = 0x3945c8u;

label_3945c8:
    // 0x3945c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3945c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3945cc:
    // 0x3945cc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3945ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3945d0:
    // 0x3945d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3945d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3945d4:
    // 0x3945d4: 0x24c61388  addiu       $a2, $a2, 0x1388
    ctx->pc = 0x3945d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5000));
label_3945d8:
    // 0x3945d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3945d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3945dc:
    // 0x3945dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3945dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3945e0:
    // 0x3945e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3945e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3945e4:
    // 0x3945e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3945e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3945e8:
    // 0x3945e8: 0xc0e3caa  jal         func_38F2A8
label_3945ec:
    if (ctx->pc == 0x3945ECu) {
        ctx->pc = 0x3945ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945E8u;
        // 0x3945ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3945F0u;
        goto label_3945f0;
    }
    ctx->pc = 0x3945E8u;
    SET_GPR_U32(ctx, 31, 0x3945F0u);
    ctx->pc = 0x3945ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3945E8u;
    // 0x3945ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3945E8u, 0x3945F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3945F0u;
label_3945f0:
    // 0x3945f0: 0x26120024  addiu       $s2, $s0, 0x24
    ctx->pc = 0x3945f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_3945f4:
    // 0x3945f4: 0xc0de51c  jal         func_379470
label_3945f8:
    if (ctx->pc == 0x3945F8u) {
        ctx->pc = 0x3945F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945F4u;
        // 0x3945f8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3945FCu;
        goto label_3945fc;
    }
    ctx->pc = 0x3945F4u;
    SET_GPR_U32(ctx, 31, 0x3945FCu);
    ctx->pc = 0x3945F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3945F4u;
    // 0x3945f8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379470u, 0x3945F4u, 0x3945FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3945FCu;
label_3945fc:
    // 0x3945fc: 0xc0de540  jal         func_379500
label_394600:
    if (ctx->pc == 0x394600u) {
        ctx->pc = 0x394600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945FCu;
        // 0x394600: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394604u;
        goto label_394604;
    }
    ctx->pc = 0x3945FCu;
    SET_GPR_U32(ctx, 31, 0x394604u);
    ctx->pc = 0x394600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3945FCu;
    // 0x394600: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379500u, 0x3945FCu, 0x394604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394604u;
label_394604:
    // 0x394604: 0xc0de52e  jal         func_3794B8
label_394608:
    if (ctx->pc == 0x394608u) {
        ctx->pc = 0x394608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394604u;
        // 0x394608: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39460Cu;
        goto label_39460c;
    }
    ctx->pc = 0x394604u;
    SET_GPR_U32(ctx, 31, 0x39460Cu);
    ctx->pc = 0x394608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394604u;
    // 0x394608: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794B8u, 0x394604u, 0x39460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39460Cu;
label_39460c:
    // 0x39460c: 0xc0de552  jal         func_379548
label_394610:
    if (ctx->pc == 0x394610u) {
        ctx->pc = 0x394610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39460Cu;
        // 0x394610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394614u;
        goto label_394614;
    }
    ctx->pc = 0x39460Cu;
    SET_GPR_U32(ctx, 31, 0x394614u);
    ctx->pc = 0x394610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39460Cu;
    // 0x394610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379548u, 0x39460Cu, 0x394614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394614u;
label_394614:
    // 0x394614: 0xc0de714  jal         func_379C50
label_394618:
    if (ctx->pc == 0x394618u) {
        ctx->pc = 0x394618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394614u;
        // 0x394618: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39461Cu;
        goto label_39461c;
    }
    ctx->pc = 0x394614u;
    SET_GPR_U32(ctx, 31, 0x39461Cu);
    ctx->pc = 0x394618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394614u;
    // 0x394618: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C50u, 0x394614u, 0x39461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39461Cu;
label_39461c:
    // 0x39461c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39461cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_394620:
    // 0x394620: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x394620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_394624:
    // 0x394624: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x394624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_394628:
    // 0x394628: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x394628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_39462c:
    // 0x39462c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x39462cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_394630:
    // 0x394630: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x394630u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_394634:
    // 0x394634: 0x24c6e6d0  addiu       $a2, $a2, -0x1930
    ctx->pc = 0x394634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960848));
label_394638:
    // 0x394638: 0x24e7e6b0  addiu       $a3, $a3, -0x1950
    ctx->pc = 0x394638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960816));
label_39463c:
    // 0x39463c: 0x2508e758  addiu       $t0, $t0, -0x18A8
    ctx->pc = 0x39463cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960984));
label_394640:
    // 0x394640: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x394640u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_394644:
    // 0x394644: 0x2463e738  addiu       $v1, $v1, -0x18C8
    ctx->pc = 0x394644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960952));
label_394648:
    // 0x394648: 0x2442e718  addiu       $v0, $v0, -0x18E8
    ctx->pc = 0x394648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960920));
label_39464c:
    // 0x39464c: 0x24a5e6f8  addiu       $a1, $a1, -0x1908
    ctx->pc = 0x39464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960888));
label_394650:
    // 0x394650: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x394650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_394654:
    // 0x394654: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x394654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_394658:
    // 0x394658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x394658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39465c:
    // 0x39465c: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x39465cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
label_394660:
    // 0x394660: 0xae09002c  sw          $t1, 0x2C($s0)
    ctx->pc = 0x394660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 9));
label_394664:
    // 0x394664: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x394664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_394668:
    // 0x394668: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x394668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_39466c:
    // 0x39466c: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x39466cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_394670:
    // 0x394670: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x394670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_394674:
    // 0x394674: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x394674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_394678:
    // 0x394678: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x394678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_39467c:
    // 0x39467c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x39467cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_394680:
    // 0x394680: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x394680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_394684:
    // 0x394684: 0x8f915ac0  lw          $s1, 0x5AC0($gp)
    ctx->pc = 0x394684u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23232)));
label_394688:
    // 0x394688: 0xc115d5a  jal         func_457568
label_39468c:
    if (ctx->pc == 0x39468Cu) {
        ctx->pc = 0x39468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394688u;
        // 0x39468c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394690u;
        goto label_394690;
    }
    ctx->pc = 0x394688u;
    SET_GPR_U32(ctx, 31, 0x394690u);
    ctx->pc = 0x39468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394688u;
    // 0x39468c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394688u, 0x394690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394690u;
label_394690:
    // 0x394690: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x394690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
label_394694:
    // 0x394694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394698:
    // 0x394698: 0xc115d5a  jal         func_457568
label_39469c:
    if (ctx->pc == 0x39469Cu) {
        ctx->pc = 0x39469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394698u;
        // 0x39469c: 0x8f845ac0  lw          $a0, 0x5AC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3946A0u;
        goto label_3946a0;
    }
    ctx->pc = 0x394698u;
    SET_GPR_U32(ctx, 31, 0x3946A0u);
    ctx->pc = 0x39469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394698u;
    // 0x39469c: 0x8f845ac0  lw          $a0, 0x5AC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394698u, 0x3946A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3946A0u;
label_3946a0:
    // 0x3946a0: 0xc115ad6  jal         func_456B58
label_3946a4:
    if (ctx->pc == 0x3946A4u) {
        ctx->pc = 0x3946A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3946A0u;
        // 0x3946a4: 0xaf805ac0  sw          $zero, 0x5AC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3946A8u;
        goto label_3946a8;
    }
    ctx->pc = 0x3946A0u;
    SET_GPR_U32(ctx, 31, 0x3946A8u);
    ctx->pc = 0x3946A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3946A0u;
    // 0x3946a4: 0xaf805ac0  sw          $zero, 0x5AC0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3946A0u, 0x3946A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3946A8u;
label_3946a8:
    // 0x3946a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3946a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3946ac:
    // 0x3946ac: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x3946acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_3946b0:
    // 0x3946b0: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x3946b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_3946b4:
    // 0x3946b4: 0xa0f809  jalr        $a1
label_3946b8:
    if (ctx->pc == 0x3946B8u) {
        ctx->pc = 0x3946B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3946B4u;
        // 0x3946b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3946BCu;
        goto label_3946bc;
    }
    ctx->pc = 0x3946B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3946BCu);
        ctx->pc = 0x3946B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3946B4u;
        // 0x3946b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3946B4u, 0x3946BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3946BCu;
label_3946bc:
    // 0x3946bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3946bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3946c0:
    // 0x3946c0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3946c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3946c4:
    // 0x3946c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3946c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3946c8:
    // 0x3946c8: 0xc117028  jal         func_45C0A0
label_3946cc:
    if (ctx->pc == 0x3946CCu) {
        ctx->pc = 0x3946CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3946C8u;
        // 0x3946cc: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3946D0u;
        goto label_3946d0;
    }
    ctx->pc = 0x3946C8u;
    SET_GPR_U32(ctx, 31, 0x3946D0u);
    ctx->pc = 0x3946CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3946C8u;
    // 0x3946cc: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3946C8u, 0x3946D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3946D0u;
label_3946d0:
    // 0x3946d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3946d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3946d4:
    // 0x3946d4: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3946d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_3946d8:
    // 0x3946d8: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3946d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_3946dc:
    // 0x3946dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3946dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3946e0:
    // 0x3946e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3946e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3946e4:
    // 0x3946e4: 0x40f809  jalr        $v0
label_3946e8:
    if (ctx->pc == 0x3946E8u) {
        ctx->pc = 0x3946E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3946E4u;
        // 0x3946e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3946ECu;
        goto label_3946ec;
    }
    ctx->pc = 0x3946E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3946ECu);
        ctx->pc = 0x3946E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3946E4u;
        // 0x3946e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3946E4u, 0x3946ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3946ECu;
label_3946ec:
    // 0x3946ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3946ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3946f0:
    // 0x3946f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3946f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3946f4:
    // 0x3946f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3946f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3946f8:
    // 0x3946f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3946f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3946fc:
    // 0x3946fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3946fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_394700:
    // 0x394700: 0x3e00008  jr          $ra
label_394704:
    if (ctx->pc == 0x394704u) {
        ctx->pc = 0x394704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394700u;
        // 0x394704: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394708u;
        goto label_394708;
    }
    ctx->pc = 0x394700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394700u;
        // 0x394704: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394708u;
label_394708:
    // 0x394708: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x394708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39470c:
    // 0x39470c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39470cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_394710:
    // 0x394710: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x394710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_394714:
    // 0x394714: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x394714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_394718:
    // 0x394718: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x394718u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_39471c:
    // 0x39471c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x39471cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_394720:
    // 0x394720: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x394720u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_394724:
    // 0x394724: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x394724u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_394728:
    // 0x394728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x394728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39472c:
    // 0x39472c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x39472cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_394730:
    // 0x394730: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x394730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_394734:
    // 0x394734: 0x24c6e6f8  addiu       $a2, $a2, -0x1908
    ctx->pc = 0x394734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960888));
label_394738:
    // 0x394738: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x394738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39473c:
    // 0x39473c: 0x24e7e6d0  addiu       $a3, $a3, -0x1930
    ctx->pc = 0x39473cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960848));
label_394740:
    // 0x394740: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x394740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_394744:
    // 0x394744: 0x2508e6b0  addiu       $t0, $t0, -0x1950
    ctx->pc = 0x394744u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960816));
label_394748:
    // 0x394748: 0x2529e758  addiu       $t1, $t1, -0x18A8
    ctx->pc = 0x394748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960984));
label_39474c:
    // 0x39474c: 0x2463e718  addiu       $v1, $v1, -0x18E8
    ctx->pc = 0x39474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960920));
label_394750:
    // 0x394750: 0x2442e738  addiu       $v0, $v0, -0x18C8
    ctx->pc = 0x394750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960952));
label_394754:
    // 0x394754: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x394754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394758:
    // 0x394758: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x394758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_39475c:
    // 0x39475c: 0x26120024  addiu       $s2, $s0, 0x24
    ctx->pc = 0x39475cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_394760:
    // 0x394760: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x394760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_394764:
    // 0x394764: 0xae080028  sw          $t0, 0x28($s0)
    ctx->pc = 0x394764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 8));
label_394768:
    // 0x394768: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x394768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
label_39476c:
    // 0x39476c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x39476cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_394770:
    // 0x394770: 0xc115ad6  jal         func_456B58
label_394774:
    if (ctx->pc == 0x394774u) {
        ctx->pc = 0x394774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394770u;
        // 0x394774: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394778u;
        goto label_394778;
    }
    ctx->pc = 0x394770u;
    SET_GPR_U32(ctx, 31, 0x394778u);
    ctx->pc = 0x394774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394770u;
    // 0x394774: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394770u, 0x394778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394778u;
label_394778:
    // 0x394778: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39477c:
    // 0x39477c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x39477cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_394780:
    // 0x394780: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x394780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_394784:
    // 0x394784: 0xa0f809  jalr        $a1
label_394788:
    if (ctx->pc == 0x394788u) {
        ctx->pc = 0x394788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394784u;
        // 0x394788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39478Cu;
        goto label_39478c;
    }
    ctx->pc = 0x394784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39478Cu);
        ctx->pc = 0x394788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394784u;
        // 0x394788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394784u, 0x39478Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39478Cu;
label_39478c:
    // 0x39478c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39478cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394790:
    // 0x394790: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x394790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_394794:
    // 0x394794: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x394794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_394798:
    // 0x394798: 0xc11703a  jal         func_45C0E8
label_39479c:
    if (ctx->pc == 0x39479Cu) {
        ctx->pc = 0x39479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394798u;
        // 0x39479c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947A0u;
        goto label_3947a0;
    }
    ctx->pc = 0x394798u;
    SET_GPR_U32(ctx, 31, 0x3947A0u);
    ctx->pc = 0x39479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394798u;
    // 0x39479c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x394798u, 0x3947A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3947A0u;
label_3947a0:
    // 0x3947a0: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3947a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3947a4:
    // 0x3947a4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3947a8:
    if (ctx->pc == 0x3947A8u) {
        ctx->pc = 0x3947A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947A4u;
        // 0x3947a8: 0x8e050038  lw          $a1, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947ACu;
        goto label_3947ac;
    }
    ctx->pc = 0x3947A4u;
    {
        const bool branch_taken_0x3947a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3947a4) {
            ctx->pc = 0x3947A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3947A4u;
            // 0x3947a8: 0x8e050038  lw          $a1, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3947D4u;
            goto label_3947d4;
        }
    }
    ctx->pc = 0x3947ACu;
label_3947ac:
    // 0x3947ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3947acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3947b0:
    // 0x3947b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3947b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3947b4:
    // 0x3947b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3947b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3947b8:
    // 0x3947b8: 0x60f809  jalr        $v1
label_3947bc:
    if (ctx->pc == 0x3947BCu) {
        ctx->pc = 0x3947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947B8u;
        // 0x3947bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947C0u;
        goto label_3947c0;
    }
    ctx->pc = 0x3947B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3947C0u);
        ctx->pc = 0x3947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947B8u;
        // 0x3947bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3947B8u, 0x3947C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3947C0u;
label_3947c0:
    // 0x3947c0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3947c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3947c4:
    // 0x3947c4: 0xc115d5a  jal         func_457568
label_3947c8:
    if (ctx->pc == 0x3947C8u) {
        ctx->pc = 0x3947C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947C4u;
        // 0x3947c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947CCu;
        goto label_3947cc;
    }
    ctx->pc = 0x3947C4u;
    SET_GPR_U32(ctx, 31, 0x3947CCu);
    ctx->pc = 0x3947C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3947C4u;
    // 0x3947c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3947C4u, 0x3947CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3947CCu;
label_3947cc:
    // 0x3947cc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3947ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3947d0:
    // 0x3947d0: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x3947d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3947d4:
    // 0x3947d4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3947d8:
    if (ctx->pc == 0x3947D8u) {
        ctx->pc = 0x3947D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947D4u;
        // 0x3947d8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947DCu;
        goto label_3947dc;
    }
    ctx->pc = 0x3947D4u;
    {
        const bool branch_taken_0x3947d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3947d4) {
            ctx->pc = 0x3947D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3947D4u;
            // 0x3947d8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394804u;
            goto label_394804;
        }
    }
    ctx->pc = 0x3947DCu;
label_3947dc:
    // 0x3947dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3947dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3947e0:
    // 0x3947e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3947e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3947e4:
    // 0x3947e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3947e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3947e8:
    // 0x3947e8: 0x60f809  jalr        $v1
label_3947ec:
    if (ctx->pc == 0x3947ECu) {
        ctx->pc = 0x3947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947E8u;
        // 0x3947ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947F0u;
        goto label_3947f0;
    }
    ctx->pc = 0x3947E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3947F0u);
        ctx->pc = 0x3947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947E8u;
        // 0x3947ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3947E8u, 0x3947F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3947F0u;
label_3947f0:
    // 0x3947f0: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3947f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3947f4:
    // 0x3947f4: 0xc115d5a  jal         func_457568
label_3947f8:
    if (ctx->pc == 0x3947F8u) {
        ctx->pc = 0x3947F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947F4u;
        // 0x3947f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947FCu;
        goto label_3947fc;
    }
    ctx->pc = 0x3947F4u;
    SET_GPR_U32(ctx, 31, 0x3947FCu);
    ctx->pc = 0x3947F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3947F4u;
    // 0x3947f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3947F4u, 0x3947FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3947FCu;
label_3947fc:
    // 0x3947fc: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3947fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_394800:
    // 0x394800: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x394800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394804:
    // 0x394804: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_394808:
    if (ctx->pc == 0x394808u) {
        ctx->pc = 0x394808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394804u;
        // 0x394808: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39480Cu;
        goto label_39480c;
    }
    ctx->pc = 0x394804u;
    {
        const bool branch_taken_0x394804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x394804) {
            ctx->pc = 0x394808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394804u;
            // 0x394808: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394834u;
            goto label_394834;
        }
    }
    ctx->pc = 0x39480Cu;
label_39480c:
    // 0x39480c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394810:
    // 0x394810: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x394810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_394814:
    // 0x394814: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x394814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_394818:
    // 0x394818: 0x60f809  jalr        $v1
label_39481c:
    if (ctx->pc == 0x39481Cu) {
        ctx->pc = 0x39481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394818u;
        // 0x39481c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394820u;
        goto label_394820;
    }
    ctx->pc = 0x394818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x394820u);
        ctx->pc = 0x39481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394818u;
        // 0x39481c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394818u, 0x394820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394820u;
label_394820:
    // 0x394820: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x394820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394824:
    // 0x394824: 0xc115d5a  jal         func_457568
label_394828:
    if (ctx->pc == 0x394828u) {
        ctx->pc = 0x394828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394824u;
        // 0x394828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39482Cu;
        goto label_39482c;
    }
    ctx->pc = 0x394824u;
    SET_GPR_U32(ctx, 31, 0x39482Cu);
    ctx->pc = 0x394828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394824u;
    // 0x394828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394824u, 0x39482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39482Cu;
label_39482c:
    // 0x39482c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x39482cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_394830:
    // 0x394830: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x394830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_394834:
    // 0x394834: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x394834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_394838:
    // 0x394838: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x394838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_39483c:
    // 0x39483c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x39483cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_394840:
    // 0x394840: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x394840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_394844:
    // 0x394844: 0x60f809  jalr        $v1
label_394848:
    if (ctx->pc == 0x394848u) {
        ctx->pc = 0x394848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394844u;
        // 0x394848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39484Cu;
        goto label_39484c;
    }
    ctx->pc = 0x394844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39484Cu);
        ctx->pc = 0x394848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394844u;
        // 0x394848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394844u, 0x39484Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39484Cu;
label_39484c:
    // 0x39484c: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x39484cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394850:
    // 0x394850: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394854:
    if (ctx->pc == 0x394854u) {
        ctx->pc = 0x394854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394850u;
        // 0x394854: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394858u;
        goto label_394858;
    }
    ctx->pc = 0x394850u;
    {
        const bool branch_taken_0x394850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394850) {
            ctx->pc = 0x394854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394850u;
            // 0x394854: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394864u;
            goto label_394864;
        }
    }
    ctx->pc = 0x394858u;
label_394858:
    // 0x394858: 0xc115d3c  jal         func_4574F0
label_39485c:
    if (ctx->pc == 0x39485Cu) {
        ctx->pc = 0x394860u;
        goto label_394860;
    }
    ctx->pc = 0x394858u;
    SET_GPR_U32(ctx, 31, 0x394860u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394858u, 0x394860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394860u;
label_394860:
    // 0x394860: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x394860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_394864:
    // 0x394864: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394868:
    if (ctx->pc == 0x394868u) {
        ctx->pc = 0x394868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394864u;
        // 0x394868: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39486Cu;
        goto label_39486c;
    }
    ctx->pc = 0x394864u;
    {
        const bool branch_taken_0x394864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394864) {
            ctx->pc = 0x394868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394864u;
            // 0x394868: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394878u;
            goto label_394878;
        }
    }
    ctx->pc = 0x39486Cu;
label_39486c:
    // 0x39486c: 0xc115d3c  jal         func_4574F0
label_394870:
    if (ctx->pc == 0x394870u) {
        ctx->pc = 0x394874u;
        goto label_394874;
    }
    ctx->pc = 0x39486Cu;
    SET_GPR_U32(ctx, 31, 0x394874u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39486Cu, 0x394874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394874u;
label_394874:
    // 0x394874: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x394874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_394878:
    // 0x394878: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_39487c:
    if (ctx->pc == 0x39487Cu) {
        ctx->pc = 0x39487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394878u;
        // 0x39487c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394880u;
        goto label_394880;
    }
    ctx->pc = 0x394878u;
    {
        const bool branch_taken_0x394878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394878) {
            ctx->pc = 0x39487Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394878u;
            // 0x39487c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39488Cu;
            goto label_39488c;
        }
    }
    ctx->pc = 0x394880u;
label_394880:
    // 0x394880: 0xc115d3c  jal         func_4574F0
label_394884:
    if (ctx->pc == 0x394884u) {
        ctx->pc = 0x394888u;
        goto label_394888;
    }
    ctx->pc = 0x394880u;
    SET_GPR_U32(ctx, 31, 0x394888u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394880u, 0x394888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394888u;
label_394888:
    // 0x394888: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x394888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_39488c:
    // 0x39488c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394890:
    if (ctx->pc == 0x394890u) {
        ctx->pc = 0x394890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39488Cu;
        // 0x394890: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394894u;
        goto label_394894;
    }
    ctx->pc = 0x39488Cu;
    {
        const bool branch_taken_0x39488c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39488c) {
            ctx->pc = 0x394890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39488Cu;
            // 0x394890: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3948A0u;
            goto label_3948a0;
        }
    }
    ctx->pc = 0x394894u;
label_394894:
    // 0x394894: 0xc115d3c  jal         func_4574F0
label_394898:
    if (ctx->pc == 0x394898u) {
        ctx->pc = 0x39489Cu;
        goto label_39489c;
    }
    ctx->pc = 0x394894u;
    SET_GPR_U32(ctx, 31, 0x39489Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394894u, 0x39489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39489Cu;
label_39489c:
    // 0x39489c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x39489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3948a0:
    // 0x3948a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3948a4:
    if (ctx->pc == 0x3948A4u) {
        ctx->pc = 0x3948A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948A0u;
        // 0x3948a4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948A8u;
        goto label_3948a8;
    }
    ctx->pc = 0x3948A0u;
    {
        const bool branch_taken_0x3948a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3948a0) {
            ctx->pc = 0x3948A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3948A0u;
            // 0x3948a4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3948B4u;
            goto label_3948b4;
        }
    }
    ctx->pc = 0x3948A8u;
label_3948a8:
    // 0x3948a8: 0xc115d3c  jal         func_4574F0
label_3948ac:
    if (ctx->pc == 0x3948ACu) {
        ctx->pc = 0x3948B0u;
        goto label_3948b0;
    }
    ctx->pc = 0x3948A8u;
    SET_GPR_U32(ctx, 31, 0x3948B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3948A8u, 0x3948B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948B0u;
label_3948b0:
    // 0x3948b0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3948b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3948b4:
    // 0x3948b4: 0xc0de71a  jal         func_379C68
label_3948b8:
    if (ctx->pc == 0x3948B8u) {
        ctx->pc = 0x3948B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948B4u;
        // 0x3948b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948BCu;
        goto label_3948bc;
    }
    ctx->pc = 0x3948B4u;
    SET_GPR_U32(ctx, 31, 0x3948BCu);
    ctx->pc = 0x3948B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948B4u;
    // 0x3948b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C68u, 0x3948B4u, 0x3948BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948BCu;
label_3948bc:
    // 0x3948bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3948bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3948c0:
    // 0x3948c0: 0xc0de558  jal         func_379560
label_3948c4:
    if (ctx->pc == 0x3948C4u) {
        ctx->pc = 0x3948C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948C0u;
        // 0x3948c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948C8u;
        goto label_3948c8;
    }
    ctx->pc = 0x3948C0u;
    SET_GPR_U32(ctx, 31, 0x3948C8u);
    ctx->pc = 0x3948C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948C0u;
    // 0x3948c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x3948C0u, 0x3948C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948C8u;
label_3948c8:
    // 0x3948c8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3948c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3948cc:
    // 0x3948cc: 0xc0de534  jal         func_3794D0
label_3948d0:
    if (ctx->pc == 0x3948D0u) {
        ctx->pc = 0x3948D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948CCu;
        // 0x3948d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948D4u;
        goto label_3948d4;
    }
    ctx->pc = 0x3948CCu;
    SET_GPR_U32(ctx, 31, 0x3948D4u);
    ctx->pc = 0x3948D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948CCu;
    // 0x3948d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794D0u, 0x3948CCu, 0x3948D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948D4u;
label_3948d4:
    // 0x3948d4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3948d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3948d8:
    // 0x3948d8: 0xc0de546  jal         func_379518
label_3948dc:
    if (ctx->pc == 0x3948DCu) {
        ctx->pc = 0x3948DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948D8u;
        // 0x3948dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948E0u;
        goto label_3948e0;
    }
    ctx->pc = 0x3948D8u;
    SET_GPR_U32(ctx, 31, 0x3948E0u);
    ctx->pc = 0x3948DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948D8u;
    // 0x3948dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379518u, 0x3948D8u, 0x3948E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948E0u;
label_3948e0:
    // 0x3948e0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3948e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3948e4:
    // 0x3948e4: 0xc0de522  jal         func_379488
label_3948e8:
    if (ctx->pc == 0x3948E8u) {
        ctx->pc = 0x3948E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948E4u;
        // 0x3948e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948ECu;
        goto label_3948ec;
    }
    ctx->pc = 0x3948E4u;
    SET_GPR_U32(ctx, 31, 0x3948ECu);
    ctx->pc = 0x3948E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948E4u;
    // 0x3948e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379488u, 0x3948E4u, 0x3948ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948ECu;
label_3948ec:
    // 0x3948ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3948ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3948f0:
    // 0x3948f0: 0xc0e3ccc  jal         func_38F330
label_3948f4:
    if (ctx->pc == 0x3948F4u) {
        ctx->pc = 0x3948F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948F0u;
        // 0x3948f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948F8u;
        goto label_3948f8;
    }
    ctx->pc = 0x3948F0u;
    SET_GPR_U32(ctx, 31, 0x3948F8u);
    ctx->pc = 0x3948F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948F0u;
    // 0x3948f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3948F0u, 0x3948F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948F8u;
label_3948f8:
    // 0x3948f8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x3948f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_3948fc:
    // 0x3948fc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_394900:
    if (ctx->pc == 0x394900u) {
        ctx->pc = 0x394900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948FCu;
        // 0x394900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394904u;
        goto label_394904;
    }
    ctx->pc = 0x3948FCu;
    {
        const bool branch_taken_0x3948fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3948fc) {
            ctx->pc = 0x394900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3948FCu;
            // 0x394900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394910u;
            goto label_394910;
        }
    }
    ctx->pc = 0x394904u;
label_394904:
    // 0x394904: 0xc115cfa  jal         func_4573E8
label_394908:
    if (ctx->pc == 0x394908u) {
        ctx->pc = 0x394908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394904u;
        // 0x394908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39490Cu;
        goto label_39490c;
    }
    ctx->pc = 0x394904u;
    SET_GPR_U32(ctx, 31, 0x39490Cu);
    ctx->pc = 0x394908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394904u;
    // 0x394908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x394904u, 0x39490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39490Cu;
label_39490c:
    // 0x39490c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x39490cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_394910:
    // 0x394910: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x394910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_394914:
    // 0x394914: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x394914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_394918:
    // 0x394918: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x394918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39491c:
    // 0x39491c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39491cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_394920:
    // 0x394920: 0x3e00008  jr          $ra
label_394924:
    if (ctx->pc == 0x394924u) {
        ctx->pc = 0x394924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394920u;
        // 0x394924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394928u;
        goto label_394928;
    }
    ctx->pc = 0x394920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394920u;
        // 0x394924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394928u;
label_394928:
    // 0x394928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39492c:
    // 0x39492c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39492cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394930:
    // 0x394930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394934:
    // 0x394934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x394934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394938:
    // 0x394938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39493c:
    // 0x39493c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x39493cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394940:
    // 0x394940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394944:
    // 0x394944: 0xc115d5a  jal         func_457568
label_394948:
    if (ctx->pc == 0x394948u) {
        ctx->pc = 0x394948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394944u;
        // 0x394948: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39494Cu;
        goto label_39494c;
    }
    ctx->pc = 0x394944u;
    SET_GPR_U32(ctx, 31, 0x39494Cu);
    ctx->pc = 0x394948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394944u;
    // 0x394948: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394944u, 0x39494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39494Cu;
label_39494c:
    // 0x39494c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x39494cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_394950:
    // 0x394950: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_394954:
    if (ctx->pc == 0x394954u) {
        ctx->pc = 0x394954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394950u;
        // 0x394954: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394958u;
        goto label_394958;
    }
    ctx->pc = 0x394950u;
    {
        const bool branch_taken_0x394950 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x394954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394950u;
        // 0x394954: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394950) {
            ctx->pc = 0x394978u;
            goto label_394978;
        }
    }
    ctx->pc = 0x394958u;
label_394958:
    // 0x394958: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39495c:
    // 0x39495c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39495cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394960:
    // 0x394960: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394964:
    // 0x394964: 0x24a513b0  addiu       $a1, $a1, 0x13B0
    ctx->pc = 0x394964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5040));
label_394968:
    // 0x394968: 0xc0e3cea  jal         func_38F3A8
label_39496c:
    if (ctx->pc == 0x39496Cu) {
        ctx->pc = 0x39496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394968u;
        // 0x39496c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394970u;
        goto label_394970;
    }
    ctx->pc = 0x394968u;
    SET_GPR_U32(ctx, 31, 0x394970u);
    ctx->pc = 0x39496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394968u;
    // 0x39496c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394968u, 0x394970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394970u;
label_394970:
    // 0x394970: 0x10000008  b           . + 4 + (0x8 << 2)
label_394974:
    if (ctx->pc == 0x394974u) {
        ctx->pc = 0x394974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394970u;
        // 0x394974: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394978u;
        goto label_394978;
    }
    ctx->pc = 0x394970u;
    {
        const bool branch_taken_0x394970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394970u;
        // 0x394974: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394970) {
            ctx->pc = 0x394994u;
            goto label_394994;
        }
    }
    ctx->pc = 0x394978u;
label_394978:
    // 0x394978: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39497c:
    // 0x39497c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39497cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394980:
    // 0x394980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394984:
    // 0x394984: 0x24a513d0  addiu       $a1, $a1, 0x13D0
    ctx->pc = 0x394984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
label_394988:
    // 0x394988: 0xc0e3cea  jal         func_38F3A8
label_39498c:
    if (ctx->pc == 0x39498Cu) {
        ctx->pc = 0x39498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394988u;
        // 0x39498c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394990u;
        goto label_394990;
    }
    ctx->pc = 0x394988u;
    SET_GPR_U32(ctx, 31, 0x394990u);
    ctx->pc = 0x39498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394988u;
    // 0x39498c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394988u, 0x394990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394990u;
label_394990:
    // 0x394990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394994:
    // 0x394994: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394998:
    // 0x394998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39499c:
    // 0x39499c: 0x3e00008  jr          $ra
label_3949a0:
    if (ctx->pc == 0x3949A0u) {
        ctx->pc = 0x3949A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39499Cu;
        // 0x3949a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3949A4u;
        goto label_3949a4;
    }
    ctx->pc = 0x39499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3949A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39499Cu;
        // 0x3949a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3949A4u;
label_3949a4:
    // 0x3949a4: 0x0  nop
    ctx->pc = 0x3949a4u;
    // NOP
label_3949a8:
    // 0x3949a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3949a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3949ac:
    // 0x3949ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3949acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3949b0:
    // 0x3949b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3949b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3949b4:
    // 0x3949b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3949b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3949b8:
    // 0x3949b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3949b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3949bc:
    // 0x3949bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3949bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3949c0:
    // 0x3949c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3949c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3949c4:
    // 0x3949c4: 0xc115d5a  jal         func_457568
label_3949c8:
    if (ctx->pc == 0x3949C8u) {
        ctx->pc = 0x3949C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949C4u;
        // 0x3949c8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3949CCu;
        goto label_3949cc;
    }
    ctx->pc = 0x3949C4u;
    SET_GPR_U32(ctx, 31, 0x3949CCu);
    ctx->pc = 0x3949C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3949C4u;
    // 0x3949c8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3949C4u, 0x3949CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3949CCu;
label_3949cc:
    // 0x3949cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3949ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3949d0:
    // 0x3949d0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_3949d4:
    if (ctx->pc == 0x3949D4u) {
        ctx->pc = 0x3949D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949D0u;
        // 0x3949d4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3949D8u;
        goto label_3949d8;
    }
    ctx->pc = 0x3949D0u;
    {
        const bool branch_taken_0x3949d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3949D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949D0u;
        // 0x3949d4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3949d0) {
            ctx->pc = 0x3949F8u;
            goto label_3949f8;
        }
    }
    ctx->pc = 0x3949D8u;
label_3949d8:
    // 0x3949d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3949d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3949dc:
    // 0x3949dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3949dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3949e0:
    // 0x3949e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3949e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3949e4:
    // 0x3949e4: 0x24a513f0  addiu       $a1, $a1, 0x13F0
    ctx->pc = 0x3949e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5104));
label_3949e8:
    // 0x3949e8: 0xc0e3cea  jal         func_38F3A8
label_3949ec:
    if (ctx->pc == 0x3949ECu) {
        ctx->pc = 0x3949ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949E8u;
        // 0x3949ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3949F0u;
        goto label_3949f0;
    }
    ctx->pc = 0x3949E8u;
    SET_GPR_U32(ctx, 31, 0x3949F0u);
    ctx->pc = 0x3949ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3949E8u;
    // 0x3949ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3949E8u, 0x3949F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3949F0u;
label_3949f0:
    // 0x3949f0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3949f4:
    if (ctx->pc == 0x3949F4u) {
        ctx->pc = 0x3949F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949F0u;
        // 0x3949f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3949F8u;
        goto label_3949f8;
    }
    ctx->pc = 0x3949F0u;
    {
        const bool branch_taken_0x3949f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3949F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949F0u;
        // 0x3949f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3949f0) {
            ctx->pc = 0x394A14u;
            goto label_394a14;
        }
    }
    ctx->pc = 0x3949F8u;
label_3949f8:
    // 0x3949f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3949f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3949fc:
    // 0x3949fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3949fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394a00:
    // 0x394a00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394a04:
    // 0x394a04: 0x24a51410  addiu       $a1, $a1, 0x1410
    ctx->pc = 0x394a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5136));
label_394a08:
    // 0x394a08: 0xc0e3cea  jal         func_38F3A8
label_394a0c:
    if (ctx->pc == 0x394A0Cu) {
        ctx->pc = 0x394A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A08u;
        // 0x394a0c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A10u;
        goto label_394a10;
    }
    ctx->pc = 0x394A08u;
    SET_GPR_U32(ctx, 31, 0x394A10u);
    ctx->pc = 0x394A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A08u;
    // 0x394a0c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394A08u, 0x394A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A10u;
label_394a10:
    // 0x394a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394a14:
    // 0x394a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394a18:
    // 0x394a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394a1c:
    // 0x394a1c: 0x3e00008  jr          $ra
label_394a20:
    if (ctx->pc == 0x394A20u) {
        ctx->pc = 0x394A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A1Cu;
        // 0x394a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A24u;
        goto label_394a24;
    }
    ctx->pc = 0x394A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A1Cu;
        // 0x394a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394A24u;
label_394a24:
    // 0x394a24: 0x0  nop
    ctx->pc = 0x394a24u;
    // NOP
label_394a28:
    // 0x394a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394a2c:
    // 0x394a2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394a30:
    // 0x394a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394a34:
    // 0x394a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x394a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394a38:
    // 0x394a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394a3c:
    // 0x394a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394a40:
    // 0x394a40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394a44:
    // 0x394a44: 0xc115d5a  jal         func_457568
label_394a48:
    if (ctx->pc == 0x394A48u) {
        ctx->pc = 0x394A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A44u;
        // 0x394a48: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A4Cu;
        goto label_394a4c;
    }
    ctx->pc = 0x394A44u;
    SET_GPR_U32(ctx, 31, 0x394A4Cu);
    ctx->pc = 0x394A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A44u;
    // 0x394a48: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394A44u, 0x394A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A4Cu;
label_394a4c:
    // 0x394a4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x394a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_394a50:
    // 0x394a50: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_394a54:
    if (ctx->pc == 0x394A54u) {
        ctx->pc = 0x394A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A50u;
        // 0x394a54: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A58u;
        goto label_394a58;
    }
    ctx->pc = 0x394A50u;
    {
        const bool branch_taken_0x394a50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x394A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A50u;
        // 0x394a54: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394a50) {
            ctx->pc = 0x394A78u;
            goto label_394a78;
        }
    }
    ctx->pc = 0x394A58u;
label_394a58:
    // 0x394a58: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394a5c:
    // 0x394a5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394a60:
    // 0x394a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394a64:
    // 0x394a64: 0x24a51430  addiu       $a1, $a1, 0x1430
    ctx->pc = 0x394a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5168));
label_394a68:
    // 0x394a68: 0xc0e3cea  jal         func_38F3A8
label_394a6c:
    if (ctx->pc == 0x394A6Cu) {
        ctx->pc = 0x394A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A68u;
        // 0x394a6c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A70u;
        goto label_394a70;
    }
    ctx->pc = 0x394A68u;
    SET_GPR_U32(ctx, 31, 0x394A70u);
    ctx->pc = 0x394A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A68u;
    // 0x394a6c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394A68u, 0x394A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A70u;
label_394a70:
    // 0x394a70: 0x10000008  b           . + 4 + (0x8 << 2)
label_394a74:
    if (ctx->pc == 0x394A74u) {
        ctx->pc = 0x394A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A70u;
        // 0x394a74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A78u;
        goto label_394a78;
    }
    ctx->pc = 0x394A70u;
    {
        const bool branch_taken_0x394a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A70u;
        // 0x394a74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394a70) {
            ctx->pc = 0x394A94u;
            goto label_394a94;
        }
    }
    ctx->pc = 0x394A78u;
label_394a78:
    // 0x394a78: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394a7c:
    // 0x394a7c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394a80:
    // 0x394a80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394a84:
    // 0x394a84: 0x24a51450  addiu       $a1, $a1, 0x1450
    ctx->pc = 0x394a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5200));
label_394a88:
    // 0x394a88: 0xc0e3cea  jal         func_38F3A8
label_394a8c:
    if (ctx->pc == 0x394A8Cu) {
        ctx->pc = 0x394A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A88u;
        // 0x394a8c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394A90u;
        goto label_394a90;
    }
    ctx->pc = 0x394A88u;
    SET_GPR_U32(ctx, 31, 0x394A90u);
    ctx->pc = 0x394A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A88u;
    // 0x394a8c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394A88u, 0x394A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A90u;
label_394a90:
    // 0x394a90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394a94:
    // 0x394a94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394a98:
    // 0x394a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394a9c:
    // 0x394a9c: 0x3e00008  jr          $ra
label_394aa0:
    if (ctx->pc == 0x394AA0u) {
        ctx->pc = 0x394AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A9Cu;
        // 0x394aa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394AA4u;
        goto label_394aa4;
    }
    ctx->pc = 0x394A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A9Cu;
        // 0x394aa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394AA4u;
label_394aa4:
    // 0x394aa4: 0x0  nop
    ctx->pc = 0x394aa4u;
    // NOP
}
