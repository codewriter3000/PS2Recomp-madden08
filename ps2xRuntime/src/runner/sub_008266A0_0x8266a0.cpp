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

// Function: sub_008266A0
// Address: 0x8266a0 - 0x826a20
void sub_008266A0_0x8266a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008266A0_0x8266a0");
#endif

    switch (ctx->pc) {
        case 0x8266a0u: goto label_8266a0;
        case 0x8266a4u: goto label_8266a4;
        case 0x8266a8u: goto label_8266a8;
        case 0x8266acu: goto label_8266ac;
        case 0x8266b0u: goto label_8266b0;
        case 0x8266b4u: goto label_8266b4;
        case 0x8266b8u: goto label_8266b8;
        case 0x8266bcu: goto label_8266bc;
        case 0x8266c0u: goto label_8266c0;
        case 0x8266c4u: goto label_8266c4;
        case 0x8266c8u: goto label_8266c8;
        case 0x8266ccu: goto label_8266cc;
        case 0x8266d0u: goto label_8266d0;
        case 0x8266d4u: goto label_8266d4;
        case 0x8266d8u: goto label_8266d8;
        case 0x8266dcu: goto label_8266dc;
        case 0x8266e0u: goto label_8266e0;
        case 0x8266e4u: goto label_8266e4;
        case 0x8266e8u: goto label_8266e8;
        case 0x8266ecu: goto label_8266ec;
        case 0x8266f0u: goto label_8266f0;
        case 0x8266f4u: goto label_8266f4;
        case 0x8266f8u: goto label_8266f8;
        case 0x8266fcu: goto label_8266fc;
        case 0x826700u: goto label_826700;
        case 0x826704u: goto label_826704;
        case 0x826708u: goto label_826708;
        case 0x82670cu: goto label_82670c;
        case 0x826710u: goto label_826710;
        case 0x826714u: goto label_826714;
        case 0x826718u: goto label_826718;
        case 0x82671cu: goto label_82671c;
        case 0x826720u: goto label_826720;
        case 0x826724u: goto label_826724;
        case 0x826728u: goto label_826728;
        case 0x82672cu: goto label_82672c;
        case 0x826730u: goto label_826730;
        case 0x826734u: goto label_826734;
        case 0x826738u: goto label_826738;
        case 0x82673cu: goto label_82673c;
        case 0x826740u: goto label_826740;
        case 0x826744u: goto label_826744;
        case 0x826748u: goto label_826748;
        case 0x82674cu: goto label_82674c;
        case 0x826750u: goto label_826750;
        case 0x826754u: goto label_826754;
        case 0x826758u: goto label_826758;
        case 0x82675cu: goto label_82675c;
        case 0x826760u: goto label_826760;
        case 0x826764u: goto label_826764;
        case 0x826768u: goto label_826768;
        case 0x82676cu: goto label_82676c;
        case 0x826770u: goto label_826770;
        case 0x826774u: goto label_826774;
        case 0x826778u: goto label_826778;
        case 0x82677cu: goto label_82677c;
        case 0x826780u: goto label_826780;
        case 0x826784u: goto label_826784;
        case 0x826788u: goto label_826788;
        case 0x82678cu: goto label_82678c;
        case 0x826790u: goto label_826790;
        case 0x826794u: goto label_826794;
        case 0x826798u: goto label_826798;
        case 0x82679cu: goto label_82679c;
        case 0x8267a0u: goto label_8267a0;
        case 0x8267a4u: goto label_8267a4;
        case 0x8267a8u: goto label_8267a8;
        case 0x8267acu: goto label_8267ac;
        case 0x8267b0u: goto label_8267b0;
        case 0x8267b4u: goto label_8267b4;
        case 0x8267b8u: goto label_8267b8;
        case 0x8267bcu: goto label_8267bc;
        case 0x8267c0u: goto label_8267c0;
        case 0x8267c4u: goto label_8267c4;
        case 0x8267c8u: goto label_8267c8;
        case 0x8267ccu: goto label_8267cc;
        case 0x8267d0u: goto label_8267d0;
        case 0x8267d4u: goto label_8267d4;
        case 0x8267d8u: goto label_8267d8;
        case 0x8267dcu: goto label_8267dc;
        case 0x8267e0u: goto label_8267e0;
        case 0x8267e4u: goto label_8267e4;
        case 0x8267e8u: goto label_8267e8;
        case 0x8267ecu: goto label_8267ec;
        case 0x8267f0u: goto label_8267f0;
        case 0x8267f4u: goto label_8267f4;
        case 0x8267f8u: goto label_8267f8;
        case 0x8267fcu: goto label_8267fc;
        case 0x826800u: goto label_826800;
        case 0x826804u: goto label_826804;
        case 0x826808u: goto label_826808;
        case 0x82680cu: goto label_82680c;
        case 0x826810u: goto label_826810;
        case 0x826814u: goto label_826814;
        case 0x826818u: goto label_826818;
        case 0x82681cu: goto label_82681c;
        case 0x826820u: goto label_826820;
        case 0x826824u: goto label_826824;
        case 0x826828u: goto label_826828;
        case 0x82682cu: goto label_82682c;
        case 0x826830u: goto label_826830;
        case 0x826834u: goto label_826834;
        case 0x826838u: goto label_826838;
        case 0x82683cu: goto label_82683c;
        case 0x826840u: goto label_826840;
        case 0x826844u: goto label_826844;
        case 0x826848u: goto label_826848;
        case 0x82684cu: goto label_82684c;
        case 0x826850u: goto label_826850;
        case 0x826854u: goto label_826854;
        case 0x826858u: goto label_826858;
        case 0x82685cu: goto label_82685c;
        case 0x826860u: goto label_826860;
        case 0x826864u: goto label_826864;
        case 0x826868u: goto label_826868;
        case 0x82686cu: goto label_82686c;
        case 0x826870u: goto label_826870;
        case 0x826874u: goto label_826874;
        case 0x826878u: goto label_826878;
        case 0x82687cu: goto label_82687c;
        case 0x826880u: goto label_826880;
        case 0x826884u: goto label_826884;
        case 0x826888u: goto label_826888;
        case 0x82688cu: goto label_82688c;
        case 0x826890u: goto label_826890;
        case 0x826894u: goto label_826894;
        case 0x826898u: goto label_826898;
        case 0x82689cu: goto label_82689c;
        case 0x8268a0u: goto label_8268a0;
        case 0x8268a4u: goto label_8268a4;
        case 0x8268a8u: goto label_8268a8;
        case 0x8268acu: goto label_8268ac;
        case 0x8268b0u: goto label_8268b0;
        case 0x8268b4u: goto label_8268b4;
        case 0x8268b8u: goto label_8268b8;
        case 0x8268bcu: goto label_8268bc;
        case 0x8268c0u: goto label_8268c0;
        case 0x8268c4u: goto label_8268c4;
        case 0x8268c8u: goto label_8268c8;
        case 0x8268ccu: goto label_8268cc;
        case 0x8268d0u: goto label_8268d0;
        case 0x8268d4u: goto label_8268d4;
        case 0x8268d8u: goto label_8268d8;
        case 0x8268dcu: goto label_8268dc;
        case 0x8268e0u: goto label_8268e0;
        case 0x8268e4u: goto label_8268e4;
        case 0x8268e8u: goto label_8268e8;
        case 0x8268ecu: goto label_8268ec;
        case 0x8268f0u: goto label_8268f0;
        case 0x8268f4u: goto label_8268f4;
        case 0x8268f8u: goto label_8268f8;
        case 0x8268fcu: goto label_8268fc;
        case 0x826900u: goto label_826900;
        case 0x826904u: goto label_826904;
        case 0x826908u: goto label_826908;
        case 0x82690cu: goto label_82690c;
        case 0x826910u: goto label_826910;
        case 0x826914u: goto label_826914;
        case 0x826918u: goto label_826918;
        case 0x82691cu: goto label_82691c;
        case 0x826920u: goto label_826920;
        case 0x826924u: goto label_826924;
        case 0x826928u: goto label_826928;
        case 0x82692cu: goto label_82692c;
        case 0x826930u: goto label_826930;
        case 0x826934u: goto label_826934;
        case 0x826938u: goto label_826938;
        case 0x82693cu: goto label_82693c;
        case 0x826940u: goto label_826940;
        case 0x826944u: goto label_826944;
        case 0x826948u: goto label_826948;
        case 0x82694cu: goto label_82694c;
        case 0x826950u: goto label_826950;
        case 0x826954u: goto label_826954;
        case 0x826958u: goto label_826958;
        case 0x82695cu: goto label_82695c;
        case 0x826960u: goto label_826960;
        case 0x826964u: goto label_826964;
        case 0x826968u: goto label_826968;
        case 0x82696cu: goto label_82696c;
        case 0x826970u: goto label_826970;
        case 0x826974u: goto label_826974;
        case 0x826978u: goto label_826978;
        case 0x82697cu: goto label_82697c;
        case 0x826980u: goto label_826980;
        case 0x826984u: goto label_826984;
        case 0x826988u: goto label_826988;
        case 0x82698cu: goto label_82698c;
        case 0x826990u: goto label_826990;
        case 0x826994u: goto label_826994;
        case 0x826998u: goto label_826998;
        case 0x82699cu: goto label_82699c;
        case 0x8269a0u: goto label_8269a0;
        case 0x8269a4u: goto label_8269a4;
        case 0x8269a8u: goto label_8269a8;
        case 0x8269acu: goto label_8269ac;
        case 0x8269b0u: goto label_8269b0;
        case 0x8269b4u: goto label_8269b4;
        case 0x8269b8u: goto label_8269b8;
        case 0x8269bcu: goto label_8269bc;
        case 0x8269c0u: goto label_8269c0;
        case 0x8269c4u: goto label_8269c4;
        case 0x8269c8u: goto label_8269c8;
        case 0x8269ccu: goto label_8269cc;
        case 0x8269d0u: goto label_8269d0;
        case 0x8269d4u: goto label_8269d4;
        case 0x8269d8u: goto label_8269d8;
        case 0x8269dcu: goto label_8269dc;
        case 0x8269e0u: goto label_8269e0;
        case 0x8269e4u: goto label_8269e4;
        case 0x8269e8u: goto label_8269e8;
        case 0x8269ecu: goto label_8269ec;
        case 0x8269f0u: goto label_8269f0;
        case 0x8269f4u: goto label_8269f4;
        case 0x8269f8u: goto label_8269f8;
        case 0x8269fcu: goto label_8269fc;
        case 0x826a00u: goto label_826a00;
        case 0x826a04u: goto label_826a04;
        case 0x826a08u: goto label_826a08;
        case 0x826a0cu: goto label_826a0c;
        case 0x826a10u: goto label_826a10;
        case 0x826a14u: goto label_826a14;
        case 0x826a18u: goto label_826a18;
        case 0x826a1cu: goto label_826a1c;
        default: break;
    }

    ctx->pc = 0x8266a0u;

label_8266a0:
    // 0x8266a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8266a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_8266a4:
    // 0x8266a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8266a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_8266a8:
    // 0x8266a8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8266a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_8266ac:
    // 0x8266ac: 0x24842a18  addiu       $a0, $a0, 0x2A18
    ctx->pc = 0x8266acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10776));
label_8266b0:
    // 0x8266b0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8266b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_8266b4:
    // 0x8266b4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x8266b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_8266b8:
    // 0x8266b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8266b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_8266bc:
    // 0x8266bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8266bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_8266c0:
    // 0x8266c0: 0x26501308  addiu       $s0, $s2, 0x1308
    ctx->pc = 0x8266c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4872));
label_8266c4:
    // 0x8266c4: 0x8e451308  lw          $a1, 0x1308($s2)
    ctx->pc = 0x8266c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4872)));
label_8266c8:
    // 0x8266c8: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x8266c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8266cc:
    // 0x8266cc: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x8266ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8266d0:
    // 0x8266d0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8266d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8266d4:
    // 0x8266d4: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x8266d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_8266d8:
    // 0x8266d8: 0xe94821  addu        $t1, $a3, $t1
    ctx->pc = 0x8266d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_8266dc:
    // 0x8266dc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x8266dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_8266e0:
    // 0x8266e0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8266e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_8266e4:
    // 0x8266e4: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x8266e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_8266e8:
    // 0x8266e8: 0xc1eb5e4  jal         func_7AD790
label_8266ec:
    if (ctx->pc == 0x8266ECu) {
        ctx->pc = 0x8266ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8266E8u;
        // 0x8266ec: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8266F0u;
        goto label_8266f0;
    }
    ctx->pc = 0x8266E8u;
    SET_GPR_U32(ctx, 31, 0x8266F0u);
    ctx->pc = 0x8266ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8266E8u;
    // 0x8266ec: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x8266E8u, 0x8266F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8266F0u;
label_8266f0:
    // 0x8266f0: 0x40803000  mtc0        $zero, Wired
    ctx->pc = 0x8266f0u;
    ctx->cop0_wired = GPR_U32(ctx, 0) & 0x3F; ctx->cop0_random = 47;
label_8266f4:
    // 0x8266f4: 0x40f  sync.p
    ctx->pc = 0x8266f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8266f8:
    // 0x8266f8: 0x8e511308  lw          $s1, 0x1308($s2)
    ctx->pc = 0x8266f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4872)));
label_8266fc:
    // 0x8266fc: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x8266fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
label_826700:
    // 0x826700: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_826704:
    if (ctx->pc == 0x826704u) {
        ctx->pc = 0x826704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826700u;
        // 0x826704: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826708u;
        goto label_826708;
    }
    ctx->pc = 0x826700u;
    {
        const bool branch_taken_0x826700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x826704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826700u;
        // 0x826704: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826700) {
            ctx->pc = 0x82671Cu;
            goto label_82671c;
        }
    }
    ctx->pc = 0x826708u;
label_826708:
    // 0x826708: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x826708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_82670c:
    // 0x82670c: 0xc1eb5e4  jal         func_7AD790
label_826710:
    if (ctx->pc == 0x826710u) {
        ctx->pc = 0x826710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82670Cu;
        // 0x826710: 0x24842a50  addiu       $a0, $a0, 0x2A50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826714u;
        goto label_826714;
    }
    ctx->pc = 0x82670Cu;
    SET_GPR_U32(ctx, 31, 0x826714u);
    ctx->pc = 0x826710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82670Cu;
    // 0x826710: 0x24842a50  addiu       $a0, $a0, 0x2A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x82670Cu, 0x826714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826714u;
label_826714:
    // 0x826714: 0xc209462  jal         func_825188
label_826718:
    if (ctx->pc == 0x826718u) {
        ctx->pc = 0x826718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826714u;
        // 0x826718: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82671Cu;
        goto label_82671c;
    }
    ctx->pc = 0x826714u;
    SET_GPR_U32(ctx, 31, 0x82671Cu);
    ctx->pc = 0x826718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826714u;
    // 0x826718: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825188u, 0x826714u, 0x82671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82671Cu;
label_82671c:
    // 0x82671c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x82671cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_826720:
    // 0x826720: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_826724:
    if (ctx->pc == 0x826724u) {
        ctx->pc = 0x826724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826720u;
        // 0x826724: 0x8e100010  lw          $s0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826728u;
        goto label_826728;
    }
    ctx->pc = 0x826720u;
    {
        const bool branch_taken_0x826720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x826724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826720u;
        // 0x826724: 0x8e100010  lw          $s0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826720) {
            ctx->pc = 0x826758u;
            goto label_826758;
        }
    }
    ctx->pc = 0x826728u;
label_826728:
    // 0x826728: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x826728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_82672c:
    // 0x82672c: 0x0  nop
    ctx->pc = 0x82672cu;
    // NOP
label_826730:
    // 0x826730: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x826730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_826734:
    // 0x826734: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x826734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_826738:
    // 0x826738: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x826738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_82673c:
    // 0x82673c: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x82673cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_826740:
    // 0x826740: 0xc209994  jal         func_826650
label_826744:
    if (ctx->pc == 0x826744u) {
        ctx->pc = 0x826744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826740u;
        // 0x826744: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826748u;
        goto label_826748;
    }
    ctx->pc = 0x826740u;
    SET_GPR_U32(ctx, 31, 0x826748u);
    ctx->pc = 0x826744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826740u;
    // 0x826744: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826650u, 0x826740u, 0x826748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826748u;
label_826748:
    // 0x826748: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x826748u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
label_82674c:
    // 0x82674c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x82674cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_826750:
    // 0x826750: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_826754:
    if (ctx->pc == 0x826754u) {
        ctx->pc = 0x826754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826750u;
        // 0x826754: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826758u;
        goto label_826758;
    }
    ctx->pc = 0x826750u;
    {
        const bool branch_taken_0x826750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x826750) {
            ctx->pc = 0x826754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x826750u;
            // 0x826754: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x826730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_826730;
        }
    }
    ctx->pc = 0x826758u;
label_826758:
    // 0x826758: 0x26501308  addiu       $s0, $s2, 0x1308
    ctx->pc = 0x826758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4872));
label_82675c:
    // 0x82675c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x82675cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_826760:
    // 0x826760: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x826760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_826764:
    // 0x826764: 0x2a230031  slti        $v1, $s1, 0x31
    ctx->pc = 0x826764u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
label_826768:
    // 0x826768: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_82676c:
    if (ctx->pc == 0x82676Cu) {
        ctx->pc = 0x82676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826768u;
        // 0x82676c: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x826770u;
        goto label_826770;
    }
    ctx->pc = 0x826768u;
    {
        const bool branch_taken_0x826768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826768u;
        // 0x82676c: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x826768) {
            ctx->pc = 0x826788u;
            goto label_826788;
        }
    }
    ctx->pc = 0x826770u;
label_826770:
    // 0x826770: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x826770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_826774:
    // 0x826774: 0xc1eb5e4  jal         func_7AD790
label_826778:
    if (ctx->pc == 0x826778u) {
        ctx->pc = 0x826778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826774u;
        // 0x826778: 0x24842a68  addiu       $a0, $a0, 0x2A68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82677Cu;
        goto label_82677c;
    }
    ctx->pc = 0x826774u;
    SET_GPR_U32(ctx, 31, 0x82677Cu);
    ctx->pc = 0x826778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826774u;
    // 0x826778: 0x24842a68  addiu       $a0, $a0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x826774u, 0x82677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82677Cu;
label_82677c:
    // 0x82677c: 0xc209462  jal         func_825188
label_826780:
    if (ctx->pc == 0x826780u) {
        ctx->pc = 0x826780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82677Cu;
        // 0x826780: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826784u;
        goto label_826784;
    }
    ctx->pc = 0x82677Cu;
    SET_GPR_U32(ctx, 31, 0x826784u);
    ctx->pc = 0x826780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82677Cu;
    // 0x826780: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825188u, 0x82677Cu, 0x826784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826784u;
label_826784:
    // 0x826784: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x826784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_826788:
    // 0x826788: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_82678c:
    if (ctx->pc == 0x82678Cu) {
        ctx->pc = 0x82678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826788u;
        // 0x82678c: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826790u;
        goto label_826790;
    }
    ctx->pc = 0x826788u;
    {
        const bool branch_taken_0x826788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826788u;
        // 0x82678c: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826788) {
            ctx->pc = 0x8267C0u;
            goto label_8267c0;
        }
    }
    ctx->pc = 0x826790u;
label_826790:
    // 0x826790: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x826790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_826794:
    // 0x826794: 0x0  nop
    ctx->pc = 0x826794u;
    // NOP
label_826798:
    // 0x826798: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x826798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_82679c:
    // 0x82679c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x82679cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8267a0:
    // 0x8267a0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x8267a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8267a4:
    // 0x8267a4: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x8267a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_8267a8:
    // 0x8267a8: 0xc209994  jal         func_826650
label_8267ac:
    if (ctx->pc == 0x8267ACu) {
        ctx->pc = 0x8267ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267A8u;
        // 0x8267ac: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8267B0u;
        goto label_8267b0;
    }
    ctx->pc = 0x8267A8u;
    SET_GPR_U32(ctx, 31, 0x8267B0u);
    ctx->pc = 0x8267ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8267A8u;
    // 0x8267ac: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826650u, 0x8267A8u, 0x8267B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8267B0u;
label_8267b0:
    // 0x8267b0: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x8267b0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
label_8267b4:
    // 0x8267b4: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x8267b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_8267b8:
    // 0x8267b8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_8267bc:
    if (ctx->pc == 0x8267BCu) {
        ctx->pc = 0x8267BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267B8u;
        // 0x8267bc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8267C0u;
        goto label_8267c0;
    }
    ctx->pc = 0x8267B8u;
    {
        const bool branch_taken_0x8267b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8267b8) {
            ctx->pc = 0x8267BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8267B8u;
            // 0x8267bc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x826798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_826798;
        }
    }
    ctx->pc = 0x8267C0u;
label_8267c0:
    // 0x8267c0: 0x26501308  addiu       $s0, $s2, 0x1308
    ctx->pc = 0x8267c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4872));
label_8267c4:
    // 0x8267c4: 0xae19000c  sw          $t9, 0xC($s0)
    ctx->pc = 0x8267c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 25));
label_8267c8:
    // 0x8267c8: 0x40993000  mtc0        $t9, Wired
    ctx->pc = 0x8267c8u;
    ctx->cop0_wired = GPR_U32(ctx, 25) & 0x3F; ctx->cop0_random = 47;
label_8267cc:
    // 0x8267cc: 0x40f  sync.p
    ctx->pc = 0x8267ccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8267d0:
    // 0x8267d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8267d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8267d4:
    // 0x8267d4: 0x58400019  blezl       $v0, . + 4 + (0x19 << 2)
label_8267d8:
    if (ctx->pc == 0x8267D8u) {
        ctx->pc = 0x8267D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267D4u;
        // 0x8267d8: 0x320802d  daddu       $s0, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8267DCu;
        goto label_8267dc;
    }
    ctx->pc = 0x8267D4u;
    {
        const bool branch_taken_0x8267d4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x8267d4) {
            ctx->pc = 0x8267D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8267D4u;
            // 0x8267d8: 0x320802d  daddu       $s0, $t9, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82683Cu;
            goto label_82683c;
        }
    }
    ctx->pc = 0x8267DCu;
label_8267dc:
    // 0x8267dc: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x8267dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_8267e0:
    // 0x8267e0: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x8267e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
label_8267e4:
    // 0x8267e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_8267e8:
    if (ctx->pc == 0x8267E8u) {
        ctx->pc = 0x8267E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267E4u;
        // 0x8267e8: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8267ECu;
        goto label_8267ec;
    }
    ctx->pc = 0x8267E4u;
    {
        const bool branch_taken_0x8267e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8267E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267E4u;
        // 0x8267e8: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8267e4) {
            ctx->pc = 0x826804u;
            goto label_826804;
        }
    }
    ctx->pc = 0x8267ECu;
label_8267ec:
    // 0x8267ec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8267ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_8267f0:
    // 0x8267f0: 0xc1eb5e4  jal         func_7AD790
label_8267f4:
    if (ctx->pc == 0x8267F4u) {
        ctx->pc = 0x8267F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267F0u;
        // 0x8267f4: 0x24842a80  addiu       $a0, $a0, 0x2A80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8267F8u;
        goto label_8267f8;
    }
    ctx->pc = 0x8267F0u;
    SET_GPR_U32(ctx, 31, 0x8267F8u);
    ctx->pc = 0x8267F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8267F0u;
    // 0x8267f4: 0x24842a80  addiu       $a0, $a0, 0x2A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x8267F0u, 0x8267F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8267F8u;
label_8267f8:
    // 0x8267f8: 0xc209462  jal         func_825188
label_8267fc:
    if (ctx->pc == 0x8267FCu) {
        ctx->pc = 0x8267FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8267F8u;
        // 0x8267fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826800u;
        goto label_826800;
    }
    ctx->pc = 0x8267F8u;
    SET_GPR_U32(ctx, 31, 0x826800u);
    ctx->pc = 0x8267FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8267F8u;
    // 0x8267fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825188u, 0x8267F8u, 0x826800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826800u;
label_826800:
    // 0x826800: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x826800u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_826804:
    // 0x826804: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_826808:
    if (ctx->pc == 0x826808u) {
        ctx->pc = 0x826808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826804u;
        // 0x826808: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82680Cu;
        goto label_82680c;
    }
    ctx->pc = 0x826804u;
    {
        const bool branch_taken_0x826804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x826808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826804u;
        // 0x826808: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826804) {
            ctx->pc = 0x826838u;
            goto label_826838;
        }
    }
    ctx->pc = 0x82680Cu;
label_82680c:
    // 0x82680c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x82680cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_826810:
    // 0x826810: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x826810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_826814:
    // 0x826814: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x826814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_826818:
    // 0x826818: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x826818u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_82681c:
    // 0x82681c: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x82681cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_826820:
    // 0x826820: 0xc209994  jal         func_826650
label_826824:
    if (ctx->pc == 0x826824u) {
        ctx->pc = 0x826824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826820u;
        // 0x826824: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826828u;
        goto label_826828;
    }
    ctx->pc = 0x826820u;
    SET_GPR_U32(ctx, 31, 0x826828u);
    ctx->pc = 0x826824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826820u;
    // 0x826824: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826650u, 0x826820u, 0x826828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826828u;
label_826828:
    // 0x826828: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x826828u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
label_82682c:
    // 0x82682c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x82682cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_826830:
    // 0x826830: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_826834:
    if (ctx->pc == 0x826834u) {
        ctx->pc = 0x826834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826830u;
        // 0x826834: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826838u;
        goto label_826838;
    }
    ctx->pc = 0x826830u;
    {
        const bool branch_taken_0x826830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x826830) {
            ctx->pc = 0x826834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x826830u;
            // 0x826834: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x826810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_826810;
        }
    }
    ctx->pc = 0x826838u;
label_826838:
    // 0x826838: 0x320802d  daddu       $s0, $t9, $zero
    ctx->pc = 0x826838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_82683c:
    // 0x82683c: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x82683cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
label_826840:
    // 0x826840: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_826844:
    if (ctx->pc == 0x826844u) {
        ctx->pc = 0x826844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826840u;
        // 0x826844: 0x19cb40  sll         $t9, $t9, 13 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826848u;
        goto label_826848;
    }
    ctx->pc = 0x826840u;
    {
        const bool branch_taken_0x826840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x826844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826840u;
        // 0x826844: 0x19cb40  sll         $t9, $t9, 13 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826840) {
            ctx->pc = 0x826878u;
            goto label_826878;
        }
    }
    ctx->pc = 0x826848u;
label_826848:
    // 0x826848: 0x3c02e000  lui         $v0, 0xE000
    ctx->pc = 0x826848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57344 << 16));
label_82684c:
    // 0x82684c: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x82684cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_826850:
    // 0x826850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x826850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_826854:
    // 0x826854: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x826854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_826858:
    // 0x826858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x826858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82685c:
    // 0x82685c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82685cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_826860:
    // 0x826860: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x826860u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_826864:
    // 0x826864: 0xc209994  jal         func_826650
label_826868:
    if (ctx->pc == 0x826868u) {
        ctx->pc = 0x826868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826864u;
        // 0x826868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82686Cu;
        goto label_82686c;
    }
    ctx->pc = 0x826864u;
    SET_GPR_U32(ctx, 31, 0x82686Cu);
    ctx->pc = 0x826868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826864u;
    // 0x826868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826650u, 0x826864u, 0x82686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82686Cu;
label_82686c:
    // 0x82686c: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x82686cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
label_826870:
    // 0x826870: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_826874:
    if (ctx->pc == 0x826874u) {
        ctx->pc = 0x826874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826870u;
        // 0x826874: 0x26312000  addiu       $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826878u;
        goto label_826878;
    }
    ctx->pc = 0x826870u;
    {
        const bool branch_taken_0x826870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x826874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826870u;
        // 0x826874: 0x26312000  addiu       $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826870) {
            ctx->pc = 0x826850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_826850;
        }
    }
    ctx->pc = 0x826878u;
label_826878:
    // 0x826878: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x826878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_82687c:
    // 0x82687c: 0x320102d  daddu       $v0, $t9, $zero
    ctx->pc = 0x82687cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_826880:
    // 0x826880: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826880u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_826884:
    // 0x826884: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826884u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_826888:
    // 0x826888: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x826888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_82688c:
    // 0x82688c: 0x3e00008  jr          $ra
label_826890:
    if (ctx->pc == 0x826890u) {
        ctx->pc = 0x826890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82688Cu;
        // 0x826890: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826894u;
        goto label_826894;
    }
    ctx->pc = 0x82688Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82688Cu;
        // 0x826890: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82688Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826894u;
label_826894:
    // 0x826894: 0x0  nop
    ctx->pc = 0x826894u;
    // NOP
label_826898:
    // 0x826898: 0x0  nop
    ctx->pc = 0x826898u;
    // NOP
label_82689c:
    // 0x82689c: 0x0  nop
    ctx->pc = 0x82689cu;
    // NOP
label_8268a0:
    // 0x8268a0: 0x0  nop
    ctx->pc = 0x8268a0u;
    // NOP
label_8268a4:
    // 0x8268a4: 0x0  nop
    ctx->pc = 0x8268a4u;
    // NOP
label_8268a8:
    // 0x8268a8: 0x0  nop
    ctx->pc = 0x8268a8u;
    // NOP
label_8268ac:
    // 0x8268ac: 0x0  nop
    ctx->pc = 0x8268acu;
    // NOP
label_8268b0:
    // 0x8268b0: 0x0  nop
    ctx->pc = 0x8268b0u;
    // NOP
label_8268b4:
    // 0x8268b4: 0x0  nop
    ctx->pc = 0x8268b4u;
    // NOP
label_8268b8:
    // 0x8268b8: 0x0  nop
    ctx->pc = 0x8268b8u;
    // NOP
label_8268bc:
    // 0x8268bc: 0x0  nop
    ctx->pc = 0x8268bcu;
    // NOP
label_8268c0:
    // 0x8268c0: 0x3c010000  lui         $at, 0x0
    ctx->pc = 0x8268c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0 << 16));
label_8268c4:
    // 0x8268c4: 0x8c210000  lw          $at, 0x0($at)
    ctx->pc = 0x8268c4u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 0)));
label_8268c8:
    // 0x8268c8: 0x3c1d0000  lui         $sp, 0x0
    ctx->pc = 0x8268c8u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)0 << 16));
label_8268cc:
    // 0x8268cc: 0x20f809  jalr        $at
label_8268d0:
    if (ctx->pc == 0x8268D0u) {
        ctx->pc = 0x8268D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8268CCu;
        // 0x8268d0: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8268D4u;
        goto label_8268d4;
    }
    ctx->pc = 0x8268CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x8268D4u);
        ctx->pc = 0x8268D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8268CCu;
        // 0x8268d0: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8268CCu, 0x8268D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8268D4u;
label_8268d4:
    // 0x8268d4: 0x2403ffac  addiu       $v1, $zero, -0x54
    ctx->pc = 0x8268d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
label_8268d8:
    // 0x8268d8: 0xc  syscall     0
    ctx->pc = 0x8268d8u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
label_8268dc:
    // 0x8268dc: 0x0  nop
    ctx->pc = 0x8268dcu;
    // NOP
label_8268e0:
    // 0x8268e0: 0x0  nop
    ctx->pc = 0x8268e0u;
    // NOP
label_8268e4:
    // 0x8268e4: 0x0  nop
    ctx->pc = 0x8268e4u;
    // NOP
label_8268e8:
    // 0x8268e8: 0x0  nop
    ctx->pc = 0x8268e8u;
    // NOP
label_8268ec:
    // 0x8268ec: 0x0  nop
    ctx->pc = 0x8268ecu;
    // NOP
label_8268f0:
    // 0x8268f0: 0x0  nop
    ctx->pc = 0x8268f0u;
    // NOP
label_8268f4:
    // 0x8268f4: 0x0  nop
    ctx->pc = 0x8268f4u;
    // NOP
label_8268f8:
    // 0x8268f8: 0x0  nop
    ctx->pc = 0x8268f8u;
    // NOP
label_8268fc:
    // 0x8268fc: 0x0  nop
    ctx->pc = 0x8268fcu;
    // NOP
label_826900:
    // 0x826900: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x826900u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_826904:
    // 0x826904: 0x241affe4  addiu       $k0, $zero, -0x1C
    ctx->pc = 0x826904u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
label_826908:
    // 0x826908: 0x3a0824  and         $at, $at, $k0
    ctx->pc = 0x826908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
label_82690c:
    // 0x82690c: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x82690cu;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_826910:
    // 0x826910: 0x40f  sync.p
    ctx->pc = 0x826910u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_826914:
    // 0x826914: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x826914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_826918:
    // 0x826918: 0x8c42cd28  lw          $v0, -0x32D8($v0)
    ctx->pc = 0x826918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954280)));
label_82691c:
    // 0x82691c: 0x40827000  mtc0        $v0, EPC
    ctx->pc = 0x82691cu;
    ctx->cop0_epc = GPR_U32(ctx, 2);
label_826920:
    // 0x826920: 0x40f  sync.p
    ctx->pc = 0x826920u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_826924:
    // 0x826924: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x826924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_826928:
    // 0x826928: 0xdc42cd00  ld          $v0, -0x3300($v0)
    ctx->pc = 0x826928u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294954240)));
label_82692c:
    // 0x82692c: 0x400011  mthi        $v0
    ctx->pc = 0x82692cu;
    ctx->hi = GPR_U64(ctx, 2);
label_826930:
    // 0x826930: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x826930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_826934:
    // 0x826934: 0xdc42cd08  ld          $v0, -0x32F8($v0)
    ctx->pc = 0x826934u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294954248)));
label_826938:
    // 0x826938: 0x70400011  mthi1       $v0
    ctx->pc = 0x826938u;
    ctx->hi1 = GPR_U64(ctx, 2);
label_82693c:
    // 0x82693c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x82693cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_826940:
    // 0x826940: 0xdc42cd10  ld          $v0, -0x32F0($v0)
    ctx->pc = 0x826940u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294954256)));
label_826944:
    // 0x826944: 0x400013  mtlo        $v0
    ctx->pc = 0x826944u;
    ctx->lo = GPR_U64(ctx, 2);
label_826948:
    // 0x826948: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x826948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_82694c:
    // 0x82694c: 0xdc42cd18  ld          $v0, -0x32E8($v0)
    ctx->pc = 0x82694cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294954264)));
label_826950:
    // 0x826950: 0x70400013  mtlo1       $v0
    ctx->pc = 0x826950u;
    ctx->lo1 = GPR_U64(ctx, 2);
label_826954:
    // 0x826954: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x826954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_826958:
    // 0x826958: 0xdc42cd20  ld          $v0, -0x32E0($v0)
    ctx->pc = 0x826958u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 4294954272)));
label_82695c:
    // 0x82695c: 0x400029  mtsa        $v0
    ctx->pc = 0x82695cu;
    ctx->sa = GPR_U32(ctx, 2) & 0x7F;
label_826960:
    // 0x826960: 0x40f  sync.p
    ctx->pc = 0x826960u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_826964:
    // 0x826964: 0x3c1a0097  lui         $k0, 0x97
    ctx->pc = 0x826964u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)151 << 16));
label_826968:
    // 0x826968: 0x275acb00  addiu       $k0, $k0, -0x3500
    ctx->pc = 0x826968u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 4294953728));
label_82696c:
    // 0x82696c: 0x7b410010  lq          $at, 0x10($k0)
    ctx->pc = 0x82696cu;
    SET_GPR_VEC(ctx, 1, READ128(ADD32(GPR_U32(ctx, 26), 16)));
label_826970:
    // 0x826970: 0x7b420020  lq          $v0, 0x20($k0)
    ctx->pc = 0x826970u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 26), 32)));
label_826974:
    // 0x826974: 0x7b430030  lq          $v1, 0x30($k0)
    ctx->pc = 0x826974u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 26), 48)));
label_826978:
    // 0x826978: 0x7b440040  lq          $a0, 0x40($k0)
    ctx->pc = 0x826978u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 26), 64)));
label_82697c:
    // 0x82697c: 0x7b450050  lq          $a1, 0x50($k0)
    ctx->pc = 0x82697cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 26), 80)));
label_826980:
    // 0x826980: 0x7b460060  lq          $a2, 0x60($k0)
    ctx->pc = 0x826980u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 26), 96)));
label_826984:
    // 0x826984: 0x7b470070  lq          $a3, 0x70($k0)
    ctx->pc = 0x826984u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 26), 112)));
label_826988:
    // 0x826988: 0x7b480080  lq          $t0, 0x80($k0)
    ctx->pc = 0x826988u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 26), 128)));
label_82698c:
    // 0x82698c: 0x7b490090  lq          $t1, 0x90($k0)
    ctx->pc = 0x82698cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 26), 144)));
label_826990:
    // 0x826990: 0x7b4a00a0  lq          $t2, 0xA0($k0)
    ctx->pc = 0x826990u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 26), 160)));
label_826994:
    // 0x826994: 0x7b4b00b0  lq          $t3, 0xB0($k0)
    ctx->pc = 0x826994u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 26), 176)));
label_826998:
    // 0x826998: 0x7b4c00c0  lq          $t4, 0xC0($k0)
    ctx->pc = 0x826998u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 26), 192)));
label_82699c:
    // 0x82699c: 0x7b4d00d0  lq          $t5, 0xD0($k0)
    ctx->pc = 0x82699cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 26), 208)));
label_8269a0:
    // 0x8269a0: 0x7b4e00e0  lq          $t6, 0xE0($k0)
    ctx->pc = 0x8269a0u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 26), 224)));
label_8269a4:
    // 0x8269a4: 0x7b4f00f0  lq          $t7, 0xF0($k0)
    ctx->pc = 0x8269a4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 26), 240)));
label_8269a8:
    // 0x8269a8: 0x7b500100  lq          $s0, 0x100($k0)
    ctx->pc = 0x8269a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 26), 256)));
label_8269ac:
    // 0x8269ac: 0x7b510110  lq          $s1, 0x110($k0)
    ctx->pc = 0x8269acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 26), 272)));
label_8269b0:
    // 0x8269b0: 0x7b520120  lq          $s2, 0x120($k0)
    ctx->pc = 0x8269b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 26), 288)));
label_8269b4:
    // 0x8269b4: 0x7b530130  lq          $s3, 0x130($k0)
    ctx->pc = 0x8269b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 26), 304)));
label_8269b8:
    // 0x8269b8: 0x7b540140  lq          $s4, 0x140($k0)
    ctx->pc = 0x8269b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 26), 320)));
label_8269bc:
    // 0x8269bc: 0x7b550150  lq          $s5, 0x150($k0)
    ctx->pc = 0x8269bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 26), 336)));
label_8269c0:
    // 0x8269c0: 0x7b560160  lq          $s6, 0x160($k0)
    ctx->pc = 0x8269c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 26), 352)));
label_8269c4:
    // 0x8269c4: 0x7b570170  lq          $s7, 0x170($k0)
    ctx->pc = 0x8269c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 26), 368)));
label_8269c8:
    // 0x8269c8: 0x7b580180  lq          $t8, 0x180($k0)
    ctx->pc = 0x8269c8u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 26), 384)));
label_8269cc:
    // 0x8269cc: 0x7b590190  lq          $t9, 0x190($k0)
    ctx->pc = 0x8269ccu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 26), 400)));
label_8269d0:
    // 0x8269d0: 0x7b5c01c0  lq          $gp, 0x1C0($k0)
    ctx->pc = 0x8269d0u;
    SET_GPR_VEC(ctx, 28, READ128(ADD32(GPR_U32(ctx, 26), 448)));
label_8269d4:
    // 0x8269d4: 0x7b5d01d0  lq          $sp, 0x1D0($k0)
    ctx->pc = 0x8269d4u;
    SET_GPR_VEC(ctx, 29, READ128(ADD32(GPR_U32(ctx, 26), 464)));
label_8269d8:
    // 0x8269d8: 0x7b5e01e0  lq          $fp, 0x1E0($k0)
    ctx->pc = 0x8269d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 26), 480)));
label_8269dc:
    // 0x8269dc: 0x7b5f01f0  lq          $ra, 0x1F0($k0)
    ctx->pc = 0x8269dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 26), 496)));
label_8269e0:
    // 0x8269e0: 0x401a6000  mfc0        $k0, Status
    ctx->pc = 0x8269e0u;
    SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
label_8269e4:
    // 0x8269e4: 0x375a0013  ori         $k0, $k0, 0x13
    ctx->pc = 0x8269e4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)19);
label_8269e8:
    // 0x8269e8: 0x409a6000  mtc0        $k0, Status
    ctx->pc = 0x8269e8u;
    ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_8269ec:
    // 0x8269ec: 0x40f  sync.p
    ctx->pc = 0x8269ecu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_8269f0:
    // 0x8269f0: 0x42000018  eret
    ctx->pc = 0x8269f0u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_8269f4:
    // 0x8269f4: 0x0  nop
    ctx->pc = 0x8269f4u;
    // NOP
label_8269f8:
    // 0x8269f8: 0x0  nop
    ctx->pc = 0x8269f8u;
    // NOP
label_8269fc:
    // 0x8269fc: 0x0  nop
    ctx->pc = 0x8269fcu;
    // NOP
label_826a00:
    // 0x826a00: 0x3c010000  lui         $at, 0x0
    ctx->pc = 0x826a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0 << 16));
label_826a04:
    // 0x826a04: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x826a04u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_826a08:
    // 0x826a08: 0x8c210000  lw          $at, 0x0($at)
    ctx->pc = 0x826a08u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 0)));
label_826a0c:
    // 0x826a0c: 0x3c1d0000  lui         $sp, 0x0
    ctx->pc = 0x826a0cu;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)0 << 16));
label_826a10:
    // 0x826a10: 0x20f809  jalr        $at
label_826a14:
    if (ctx->pc == 0x826A14u) {
        ctx->pc = 0x826A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826A10u;
        // 0x826a14: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826A18u;
        goto label_826a18;
    }
    ctx->pc = 0x826A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x826A18u);
        ctx->pc = 0x826A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826A10u;
        // 0x826a14: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826A10u, 0x826A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x826A18u;
label_826a18:
    // 0x826a18: 0x3ffffcd  break       1023, 1023
    ctx->pc = 0x826a18u;
    runtime->handleBreak(rdram, ctx);
label_826a1c:
    // 0x826a1c: 0x0  nop
    ctx->pc = 0x826a1cu;
    // NOP
}
