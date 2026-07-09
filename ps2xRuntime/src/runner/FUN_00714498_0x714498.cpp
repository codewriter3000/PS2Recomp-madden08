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

// Function: FUN_00714498
// Address: 0x714498 - 0x7148b8
void FUN_00714498_0x714498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00714498_0x714498");
#endif

    switch (ctx->pc) {
        case 0x714498u: goto label_714498;
        case 0x71449cu: goto label_71449c;
        case 0x7144a0u: goto label_7144a0;
        case 0x7144a4u: goto label_7144a4;
        case 0x7144a8u: goto label_7144a8;
        case 0x7144acu: goto label_7144ac;
        case 0x7144b0u: goto label_7144b0;
        case 0x7144b4u: goto label_7144b4;
        case 0x7144b8u: goto label_7144b8;
        case 0x7144bcu: goto label_7144bc;
        case 0x7144c0u: goto label_7144c0;
        case 0x7144c4u: goto label_7144c4;
        case 0x7144c8u: goto label_7144c8;
        case 0x7144ccu: goto label_7144cc;
        case 0x7144d0u: goto label_7144d0;
        case 0x7144d4u: goto label_7144d4;
        case 0x7144d8u: goto label_7144d8;
        case 0x7144dcu: goto label_7144dc;
        case 0x7144e0u: goto label_7144e0;
        case 0x7144e4u: goto label_7144e4;
        case 0x7144e8u: goto label_7144e8;
        case 0x7144ecu: goto label_7144ec;
        case 0x7144f0u: goto label_7144f0;
        case 0x7144f4u: goto label_7144f4;
        case 0x7144f8u: goto label_7144f8;
        case 0x7144fcu: goto label_7144fc;
        case 0x714500u: goto label_714500;
        case 0x714504u: goto label_714504;
        case 0x714508u: goto label_714508;
        case 0x71450cu: goto label_71450c;
        case 0x714510u: goto label_714510;
        case 0x714514u: goto label_714514;
        case 0x714518u: goto label_714518;
        case 0x71451cu: goto label_71451c;
        case 0x714520u: goto label_714520;
        case 0x714524u: goto label_714524;
        case 0x714528u: goto label_714528;
        case 0x71452cu: goto label_71452c;
        case 0x714530u: goto label_714530;
        case 0x714534u: goto label_714534;
        case 0x714538u: goto label_714538;
        case 0x71453cu: goto label_71453c;
        case 0x714540u: goto label_714540;
        case 0x714544u: goto label_714544;
        case 0x714548u: goto label_714548;
        case 0x71454cu: goto label_71454c;
        case 0x714550u: goto label_714550;
        case 0x714554u: goto label_714554;
        case 0x714558u: goto label_714558;
        case 0x71455cu: goto label_71455c;
        case 0x714560u: goto label_714560;
        case 0x714564u: goto label_714564;
        case 0x714568u: goto label_714568;
        case 0x71456cu: goto label_71456c;
        case 0x714570u: goto label_714570;
        case 0x714574u: goto label_714574;
        case 0x714578u: goto label_714578;
        case 0x71457cu: goto label_71457c;
        case 0x714580u: goto label_714580;
        case 0x714584u: goto label_714584;
        case 0x714588u: goto label_714588;
        case 0x71458cu: goto label_71458c;
        case 0x714590u: goto label_714590;
        case 0x714594u: goto label_714594;
        case 0x714598u: goto label_714598;
        case 0x71459cu: goto label_71459c;
        case 0x7145a0u: goto label_7145a0;
        case 0x7145a4u: goto label_7145a4;
        case 0x7145a8u: goto label_7145a8;
        case 0x7145acu: goto label_7145ac;
        case 0x7145b0u: goto label_7145b0;
        case 0x7145b4u: goto label_7145b4;
        case 0x7145b8u: goto label_7145b8;
        case 0x7145bcu: goto label_7145bc;
        case 0x7145c0u: goto label_7145c0;
        case 0x7145c4u: goto label_7145c4;
        case 0x7145c8u: goto label_7145c8;
        case 0x7145ccu: goto label_7145cc;
        case 0x7145d0u: goto label_7145d0;
        case 0x7145d4u: goto label_7145d4;
        case 0x7145d8u: goto label_7145d8;
        case 0x7145dcu: goto label_7145dc;
        case 0x7145e0u: goto label_7145e0;
        case 0x7145e4u: goto label_7145e4;
        case 0x7145e8u: goto label_7145e8;
        case 0x7145ecu: goto label_7145ec;
        case 0x7145f0u: goto label_7145f0;
        case 0x7145f4u: goto label_7145f4;
        case 0x7145f8u: goto label_7145f8;
        case 0x7145fcu: goto label_7145fc;
        case 0x714600u: goto label_714600;
        case 0x714604u: goto label_714604;
        case 0x714608u: goto label_714608;
        case 0x71460cu: goto label_71460c;
        case 0x714610u: goto label_714610;
        case 0x714614u: goto label_714614;
        case 0x714618u: goto label_714618;
        case 0x71461cu: goto label_71461c;
        case 0x714620u: goto label_714620;
        case 0x714624u: goto label_714624;
        case 0x714628u: goto label_714628;
        case 0x71462cu: goto label_71462c;
        case 0x714630u: goto label_714630;
        case 0x714634u: goto label_714634;
        case 0x714638u: goto label_714638;
        case 0x71463cu: goto label_71463c;
        case 0x714640u: goto label_714640;
        case 0x714644u: goto label_714644;
        case 0x714648u: goto label_714648;
        case 0x71464cu: goto label_71464c;
        case 0x714650u: goto label_714650;
        case 0x714654u: goto label_714654;
        case 0x714658u: goto label_714658;
        case 0x71465cu: goto label_71465c;
        case 0x714660u: goto label_714660;
        case 0x714664u: goto label_714664;
        case 0x714668u: goto label_714668;
        case 0x71466cu: goto label_71466c;
        case 0x714670u: goto label_714670;
        case 0x714674u: goto label_714674;
        case 0x714678u: goto label_714678;
        case 0x71467cu: goto label_71467c;
        case 0x714680u: goto label_714680;
        case 0x714684u: goto label_714684;
        case 0x714688u: goto label_714688;
        case 0x71468cu: goto label_71468c;
        case 0x714690u: goto label_714690;
        case 0x714694u: goto label_714694;
        case 0x714698u: goto label_714698;
        case 0x71469cu: goto label_71469c;
        case 0x7146a0u: goto label_7146a0;
        case 0x7146a4u: goto label_7146a4;
        case 0x7146a8u: goto label_7146a8;
        case 0x7146acu: goto label_7146ac;
        case 0x7146b0u: goto label_7146b0;
        case 0x7146b4u: goto label_7146b4;
        case 0x7146b8u: goto label_7146b8;
        case 0x7146bcu: goto label_7146bc;
        case 0x7146c0u: goto label_7146c0;
        case 0x7146c4u: goto label_7146c4;
        case 0x7146c8u: goto label_7146c8;
        case 0x7146ccu: goto label_7146cc;
        case 0x7146d0u: goto label_7146d0;
        case 0x7146d4u: goto label_7146d4;
        case 0x7146d8u: goto label_7146d8;
        case 0x7146dcu: goto label_7146dc;
        case 0x7146e0u: goto label_7146e0;
        case 0x7146e4u: goto label_7146e4;
        case 0x7146e8u: goto label_7146e8;
        case 0x7146ecu: goto label_7146ec;
        case 0x7146f0u: goto label_7146f0;
        case 0x7146f4u: goto label_7146f4;
        case 0x7146f8u: goto label_7146f8;
        case 0x7146fcu: goto label_7146fc;
        case 0x714700u: goto label_714700;
        case 0x714704u: goto label_714704;
        case 0x714708u: goto label_714708;
        case 0x71470cu: goto label_71470c;
        case 0x714710u: goto label_714710;
        case 0x714714u: goto label_714714;
        case 0x714718u: goto label_714718;
        case 0x71471cu: goto label_71471c;
        case 0x714720u: goto label_714720;
        case 0x714724u: goto label_714724;
        case 0x714728u: goto label_714728;
        case 0x71472cu: goto label_71472c;
        case 0x714730u: goto label_714730;
        case 0x714734u: goto label_714734;
        case 0x714738u: goto label_714738;
        case 0x71473cu: goto label_71473c;
        case 0x714740u: goto label_714740;
        case 0x714744u: goto label_714744;
        case 0x714748u: goto label_714748;
        case 0x71474cu: goto label_71474c;
        case 0x714750u: goto label_714750;
        case 0x714754u: goto label_714754;
        case 0x714758u: goto label_714758;
        case 0x71475cu: goto label_71475c;
        case 0x714760u: goto label_714760;
        case 0x714764u: goto label_714764;
        case 0x714768u: goto label_714768;
        case 0x71476cu: goto label_71476c;
        case 0x714770u: goto label_714770;
        case 0x714774u: goto label_714774;
        case 0x714778u: goto label_714778;
        case 0x71477cu: goto label_71477c;
        case 0x714780u: goto label_714780;
        case 0x714784u: goto label_714784;
        case 0x714788u: goto label_714788;
        case 0x71478cu: goto label_71478c;
        case 0x714790u: goto label_714790;
        case 0x714794u: goto label_714794;
        case 0x714798u: goto label_714798;
        case 0x71479cu: goto label_71479c;
        case 0x7147a0u: goto label_7147a0;
        case 0x7147a4u: goto label_7147a4;
        case 0x7147a8u: goto label_7147a8;
        case 0x7147acu: goto label_7147ac;
        case 0x7147b0u: goto label_7147b0;
        case 0x7147b4u: goto label_7147b4;
        case 0x7147b8u: goto label_7147b8;
        case 0x7147bcu: goto label_7147bc;
        case 0x7147c0u: goto label_7147c0;
        case 0x7147c4u: goto label_7147c4;
        case 0x7147c8u: goto label_7147c8;
        case 0x7147ccu: goto label_7147cc;
        case 0x7147d0u: goto label_7147d0;
        case 0x7147d4u: goto label_7147d4;
        case 0x7147d8u: goto label_7147d8;
        case 0x7147dcu: goto label_7147dc;
        case 0x7147e0u: goto label_7147e0;
        case 0x7147e4u: goto label_7147e4;
        case 0x7147e8u: goto label_7147e8;
        case 0x7147ecu: goto label_7147ec;
        case 0x7147f0u: goto label_7147f0;
        case 0x7147f4u: goto label_7147f4;
        case 0x7147f8u: goto label_7147f8;
        case 0x7147fcu: goto label_7147fc;
        case 0x714800u: goto label_714800;
        case 0x714804u: goto label_714804;
        case 0x714808u: goto label_714808;
        case 0x71480cu: goto label_71480c;
        case 0x714810u: goto label_714810;
        case 0x714814u: goto label_714814;
        case 0x714818u: goto label_714818;
        case 0x71481cu: goto label_71481c;
        case 0x714820u: goto label_714820;
        case 0x714824u: goto label_714824;
        case 0x714828u: goto label_714828;
        case 0x71482cu: goto label_71482c;
        case 0x714830u: goto label_714830;
        case 0x714834u: goto label_714834;
        case 0x714838u: goto label_714838;
        case 0x71483cu: goto label_71483c;
        case 0x714840u: goto label_714840;
        case 0x714844u: goto label_714844;
        case 0x714848u: goto label_714848;
        case 0x71484cu: goto label_71484c;
        case 0x714850u: goto label_714850;
        case 0x714854u: goto label_714854;
        case 0x714858u: goto label_714858;
        case 0x71485cu: goto label_71485c;
        case 0x714860u: goto label_714860;
        case 0x714864u: goto label_714864;
        case 0x714868u: goto label_714868;
        case 0x71486cu: goto label_71486c;
        case 0x714870u: goto label_714870;
        case 0x714874u: goto label_714874;
        case 0x714878u: goto label_714878;
        case 0x71487cu: goto label_71487c;
        case 0x714880u: goto label_714880;
        case 0x714884u: goto label_714884;
        case 0x714888u: goto label_714888;
        case 0x71488cu: goto label_71488c;
        case 0x714890u: goto label_714890;
        case 0x714894u: goto label_714894;
        case 0x714898u: goto label_714898;
        case 0x71489cu: goto label_71489c;
        case 0x7148a0u: goto label_7148a0;
        case 0x7148a4u: goto label_7148a4;
        case 0x7148a8u: goto label_7148a8;
        case 0x7148acu: goto label_7148ac;
        case 0x7148b0u: goto label_7148b0;
        case 0x7148b4u: goto label_7148b4;
        default: break;
    }

    ctx->pc = 0x714498u;

label_714498:
    // 0x714498: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x714498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_71449c:
    // 0x71449c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x71449cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7144a0:
    // 0x7144a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7144a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7144a4:
    // 0x7144a4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7144a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7144a8:
    // 0x7144a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7144a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7144ac:
    // 0x7144ac: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x7144acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
label_7144b0:
    // 0x7144b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7144b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7144b4:
    // 0x7144b4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7144b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7144b8:
    // 0x7144b8: 0x26128778  addiu       $s2, $s0, -0x7888
    ctx->pc = 0x7144b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936440));
label_7144bc:
    // 0x7144bc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7144bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7144c0:
    // 0x7144c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7144c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7144c4:
    // 0x7144c4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7144c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7144c8:
    // 0x7144c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7144c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_7144cc:
    // 0x7144cc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7144ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7144d0:
    // 0x7144d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7144d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_7144d4:
    // 0x7144d4: 0xc1a0d20  jal         func_683480
label_7144d8:
    if (ctx->pc == 0x7144D8u) {
        ctx->pc = 0x7144D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7144D4u;
        // 0x7144d8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7144DCu;
        goto label_7144dc;
    }
    ctx->pc = 0x7144D4u;
    SET_GPR_U32(ctx, 31, 0x7144DCu);
    ctx->pc = 0x7144D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7144D4u;
    // 0x7144d8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7144D4u, 0x7144DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7144DCu;
label_7144dc:
    // 0x7144dc: 0x3c040071  lui         $a0, 0x71
    ctx->pc = 0x7144dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
label_7144e0:
    // 0x7144e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7144e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7144e4:
    // 0x7144e4: 0xc1c3e86  jal         func_70FA18
label_7144e8:
    if (ctx->pc == 0x7144E8u) {
        ctx->pc = 0x7144E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7144E4u;
        // 0x7144e8: 0x24843988  addiu       $a0, $a0, 0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7144ECu;
        goto label_7144ec;
    }
    ctx->pc = 0x7144E4u;
    SET_GPR_U32(ctx, 31, 0x7144ECu);
    ctx->pc = 0x7144E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7144E4u;
    // 0x7144e8: 0x24843988  addiu       $a0, $a0, 0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FA18u, 0x7144E4u, 0x7144ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7144ECu;
label_7144ec:
    // 0x7144ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7144ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7144f0:
    // 0x7144f0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x7144f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7144f4:
    // 0x7144f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7144f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7144f8:
    // 0x7144f8: 0xc1f1f88  jal         func_7C7E20
label_7144fc:
    if (ctx->pc == 0x7144FCu) {
        ctx->pc = 0x7144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7144F8u;
        // 0x7144fc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714500u;
        goto label_714500;
    }
    ctx->pc = 0x7144F8u;
    SET_GPR_U32(ctx, 31, 0x714500u);
    ctx->pc = 0x7144FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7144F8u;
    // 0x7144fc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7144F8u, 0x714500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714500u;
label_714500:
    // 0x714500: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x714500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_714504:
    // 0x714504: 0xa240001e  sb          $zero, 0x1E($s2)
    ctx->pc = 0x714504u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
label_714508:
    // 0x714508: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x714508u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
label_71450c:
    // 0x71450c: 0xa2400031  sb          $zero, 0x31($s2)
    ctx->pc = 0x71450cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 0));
label_714510:
    // 0x714510: 0xa2550032  sb          $s5, 0x32($s2)
    ctx->pc = 0x714510u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 21));
label_714514:
    // 0x714514: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x714514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_714518:
    // 0x714518: 0xa0202bec  sb          $zero, 0x2BEC($at)
    ctx->pc = 0x714518u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 11244), (uint8_t)GPR_U32(ctx, 0));
label_71451c:
    // 0x71451c: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x71451cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
label_714520:
    // 0x714520: 0xa640000e  sh          $zero, 0xE($s2)
    ctx->pc = 0x714520u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 0));
label_714524:
    // 0x714524: 0xa2400030  sb          $zero, 0x30($s2)
    ctx->pc = 0x714524u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 0));
label_714528:
    // 0x714528: 0xc126888  jal         func_49A220
label_71452c:
    if (ctx->pc == 0x71452Cu) {
        ctx->pc = 0x71452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714528u;
        // 0x71452c: 0xa240001f  sb          $zero, 0x1F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714530u;
        goto label_714530;
    }
    ctx->pc = 0x714528u;
    SET_GPR_U32(ctx, 31, 0x714530u);
    ctx->pc = 0x71452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714528u;
    // 0x71452c: 0xa240001f  sb          $zero, 0x1F($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x714528u, 0x714530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714530u;
label_714530:
    // 0x714530: 0xc12688a  jal         func_49A228
label_714534:
    if (ctx->pc == 0x714534u) {
        ctx->pc = 0x714534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714530u;
        // 0x714534: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714538u;
        goto label_714538;
    }
    ctx->pc = 0x714530u;
    SET_GPR_U32(ctx, 31, 0x714538u);
    ctx->pc = 0x714534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714530u;
    // 0x714534: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x714530u, 0x714538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714538u;
label_714538:
    // 0x714538: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x714538u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
label_71453c:
    // 0x71453c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71453cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_714540:
    // 0x714540: 0x26105c60  addiu       $s0, $s0, 0x5C60
    ctx->pc = 0x714540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23648));
label_714544:
    // 0x714544: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x714544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_714548:
    // 0x714548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x714548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71454c:
    // 0x71454c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71454cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_714550:
    // 0x714550: 0xc1ff91c  jal         func_7FE470
label_714554:
    if (ctx->pc == 0x714554u) {
        ctx->pc = 0x714554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714550u;
        // 0x714554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714558u;
        goto label_714558;
    }
    ctx->pc = 0x714550u;
    SET_GPR_U32(ctx, 31, 0x714558u);
    ctx->pc = 0x714554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714550u;
    // 0x714554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x714550u, 0x714558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714558u;
label_714558:
    // 0x714558: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x714558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_71455c:
    // 0x71455c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x71455cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_714560:
    // 0x714560: 0x24a55c98  addiu       $a1, $a1, 0x5C98
    ctx->pc = 0x714560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23704));
label_714564:
    // 0x714564: 0xc1ff91c  jal         func_7FE470
label_714568:
    if (ctx->pc == 0x714568u) {
        ctx->pc = 0x714568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714564u;
        // 0x714568: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71456Cu;
        goto label_71456c;
    }
    ctx->pc = 0x714564u;
    SET_GPR_U32(ctx, 31, 0x71456Cu);
    ctx->pc = 0x714568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714564u;
    // 0x714568: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x714564u, 0x71456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71456Cu;
label_71456c:
    // 0x71456c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x71456cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_714570:
    // 0x714570: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x714570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_714574:
    // 0x714574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x714574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714578:
    // 0x714578: 0xc1ff91c  jal         func_7FE470
label_71457c:
    if (ctx->pc == 0x71457Cu) {
        ctx->pc = 0x71457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714578u;
        // 0x71457c: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714580u;
        goto label_714580;
    }
    ctx->pc = 0x714578u;
    SET_GPR_U32(ctx, 31, 0x714580u);
    ctx->pc = 0x71457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714578u;
    // 0x71457c: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x714578u, 0x714580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714580u;
label_714580:
    // 0x714580: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x714580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_714584:
    // 0x714584: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x714584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_714588:
    // 0x714588: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_71458c:
    if (ctx->pc == 0x71458Cu) {
        ctx->pc = 0x71458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714588u;
        // 0x71458c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714590u;
        goto label_714590;
    }
    ctx->pc = 0x714588u;
    {
        const bool branch_taken_0x714588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714588u;
        // 0x71458c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714588) {
            ctx->pc = 0x714598u;
            goto label_714598;
        }
    }
    ctx->pc = 0x714590u;
label_714590:
    // 0x714590: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_714594:
    if (ctx->pc == 0x714594u) {
        ctx->pc = 0x714594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714590u;
        // 0x714594: 0xa255001f  sb          $s5, 0x1F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714598u;
        goto label_714598;
    }
    ctx->pc = 0x714590u;
    {
        const bool branch_taken_0x714590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x714590) {
            ctx->pc = 0x714594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714590u;
            // 0x714594: 0xa255001f  sb          $s5, 0x1F($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714598u;
            goto label_714598;
        }
    }
    ctx->pc = 0x714598u;
label_714598:
    // 0x714598: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x714598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71459c:
    // 0x71459c: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
label_7145a0:
    if (ctx->pc == 0x7145A0u) {
        ctx->pc = 0x7145A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71459Cu;
        // 0x7145a0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145A4u;
        goto label_7145a4;
    }
    ctx->pc = 0x71459Cu;
    {
        const bool branch_taken_0x71459c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7145A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71459Cu;
        // 0x7145a0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71459c) {
            ctx->pc = 0x7145C4u;
            goto label_7145c4;
        }
    }
    ctx->pc = 0x7145A4u;
label_7145a4:
    // 0x7145a4: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
label_7145a8:
    if (ctx->pc == 0x7145A8u) {
        ctx->pc = 0x7145A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145A4u;
        // 0x7145a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145ACu;
        goto label_7145ac;
    }
    ctx->pc = 0x7145A4u;
    {
        const bool branch_taken_0x7145a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7145A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145A4u;
        // 0x7145a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7145a4) {
            ctx->pc = 0x7145C4u;
            goto label_7145c4;
        }
    }
    ctx->pc = 0x7145ACu;
label_7145ac:
    // 0x7145ac: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
label_7145b0:
    if (ctx->pc == 0x7145B0u) {
        ctx->pc = 0x7145B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145ACu;
        // 0x7145b0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145B4u;
        goto label_7145b4;
    }
    ctx->pc = 0x7145ACu;
    {
        const bool branch_taken_0x7145ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7145B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145ACu;
        // 0x7145b0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7145ac) {
            ctx->pc = 0x7145C4u;
            goto label_7145c4;
        }
    }
    ctx->pc = 0x7145B4u;
label_7145b4:
    // 0x7145b4: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
label_7145b8:
    if (ctx->pc == 0x7145B8u) {
        ctx->pc = 0x7145B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145B4u;
        // 0x7145b8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145BCu;
        goto label_7145bc;
    }
    ctx->pc = 0x7145B4u;
    {
        const bool branch_taken_0x7145b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7145B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145B4u;
        // 0x7145b8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7145b4) {
            ctx->pc = 0x7145C4u;
            goto label_7145c4;
        }
    }
    ctx->pc = 0x7145BCu;
label_7145bc:
    // 0x7145bc: 0x16620011  bne         $s3, $v0, . + 4 + (0x11 << 2)
label_7145c0:
    if (ctx->pc == 0x7145C0u) {
        ctx->pc = 0x7145C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145BCu;
        // 0x7145c0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145C4u;
        goto label_7145c4;
    }
    ctx->pc = 0x7145BCu;
    {
        const bool branch_taken_0x7145bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x7145C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145BCu;
        // 0x7145c0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7145bc) {
            ctx->pc = 0x714604u;
            goto label_714604;
        }
    }
    ctx->pc = 0x7145C4u;
label_7145c4:
    // 0x7145c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x7145c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_7145c8:
    // 0x7145c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7145c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7145cc:
    // 0x7145cc: 0x24a55cc0  addiu       $a1, $a1, 0x5CC0
    ctx->pc = 0x7145ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23744));
label_7145d0:
    // 0x7145d0: 0xc1ff91c  jal         func_7FE470
label_7145d4:
    if (ctx->pc == 0x7145D4u) {
        ctx->pc = 0x7145D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145D0u;
        // 0x7145d4: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145D8u;
        goto label_7145d8;
    }
    ctx->pc = 0x7145D0u;
    SET_GPR_U32(ctx, 31, 0x7145D8u);
    ctx->pc = 0x7145D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7145D0u;
    // 0x7145d4: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7145D0u, 0x7145D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7145D8u;
label_7145d8:
    // 0x7145d8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x7145d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_7145dc:
    // 0x7145dc: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x7145dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_7145e0:
    // 0x7145e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_7145e4:
    if (ctx->pc == 0x7145E4u) {
        ctx->pc = 0x7145E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145E0u;
        // 0x7145e4: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145E8u;
        goto label_7145e8;
    }
    ctx->pc = 0x7145E0u;
    {
        const bool branch_taken_0x7145e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7145E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145E0u;
        // 0x7145e4: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7145e0) {
            ctx->pc = 0x7145F0u;
            goto label_7145f0;
        }
    }
    ctx->pc = 0x7145E8u;
label_7145e8:
    // 0x7145e8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_7145ec:
    if (ctx->pc == 0x7145ECu) {
        ctx->pc = 0x7145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145E8u;
        // 0x7145ec: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7145F0u;
        goto label_7145f0;
    }
    ctx->pc = 0x7145E8u;
    {
        const bool branch_taken_0x7145e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7145E8u;
        // 0x7145ec: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7145e8) {
            ctx->pc = 0x714604u;
            goto label_714604;
        }
    }
    ctx->pc = 0x7145F0u;
label_7145f0:
    // 0x7145f0: 0x26838778  addiu       $v1, $s4, -0x7888
    ctx->pc = 0x7145f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936440));
label_7145f4:
    // 0x7145f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7145f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7145f8:
    // 0x7145f8: 0xa062001f  sb          $v0, 0x1F($v1)
    ctx->pc = 0x7145f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 2));
label_7145fc:
    // 0x7145fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7145fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_714600:
    // 0x714600: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x714600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_714604:
    // 0x714604: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_714608:
    if (ctx->pc == 0x714608u) {
        ctx->pc = 0x714608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714604u;
        // 0x714608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71460Cu;
        goto label_71460c;
    }
    ctx->pc = 0x714604u;
    {
        const bool branch_taken_0x714604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714604u;
        // 0x714608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714604) {
            ctx->pc = 0x71461Cu;
            goto label_71461c;
        }
    }
    ctx->pc = 0x71460Cu;
label_71460c:
    // 0x71460c: 0xc1040b4  jal         func_4102D0
label_714610:
    if (ctx->pc == 0x714610u) {
        ctx->pc = 0x714614u;
        goto label_714614;
    }
    ctx->pc = 0x71460Cu;
    SET_GPR_U32(ctx, 31, 0x714614u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71460Cu, 0x714614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714614u;
label_714614:
    // 0x714614: 0x10000002  b           . + 4 + (0x2 << 2)
label_714618:
    if (ctx->pc == 0x714618u) {
        ctx->pc = 0x714618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714614u;
        // 0x714618: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71461Cu;
        goto label_71461c;
    }
    ctx->pc = 0x714614u;
    {
        const bool branch_taken_0x714614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714614u;
        // 0x714618: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714614) {
            ctx->pc = 0x714620u;
            goto label_714620;
        }
    }
    ctx->pc = 0x71461Cu;
label_71461c:
    // 0x71461c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71461cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_714620:
    // 0x714620: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_714624:
    if (ctx->pc == 0x714624u) {
        ctx->pc = 0x714624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714620u;
        // 0x714624: 0x26838778  addiu       $v1, $s4, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714628u;
        goto label_714628;
    }
    ctx->pc = 0x714620u;
    {
        const bool branch_taken_0x714620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714620u;
        // 0x714624: 0x26838778  addiu       $v1, $s4, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714620) {
            ctx->pc = 0x714630u;
            goto label_714630;
        }
    }
    ctx->pc = 0x714628u;
label_714628:
    // 0x714628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x714628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71462c:
    // 0x71462c: 0xa062001f  sb          $v0, 0x1F($v1)
    ctx->pc = 0x71462cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 2));
label_714630:
    // 0x714630: 0x26838778  addiu       $v1, $s4, -0x7888
    ctx->pc = 0x714630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936440));
label_714634:
    // 0x714634: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x714634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_714638:
    // 0x714638: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x714638u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
label_71463c:
    // 0x71463c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x71463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_714640:
    // 0x714640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x714640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714644:
    // 0x714644: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x714644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_714648:
    // 0x714648: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x714648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_71464c:
    // 0x71464c: 0xc1f5c16  jal         func_7D7058
label_714650:
    if (ctx->pc == 0x714650u) {
        ctx->pc = 0x714650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71464Cu;
        // 0x714650: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714654u;
        goto label_714654;
    }
    ctx->pc = 0x71464Cu;
    SET_GPR_U32(ctx, 31, 0x714654u);
    ctx->pc = 0x714650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71464Cu;
    // 0x714650: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x71464Cu, 0x714654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714654u;
label_714654:
    // 0x714654: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x714654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_714658:
    // 0x714658: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x714658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71465c:
    // 0x71465c: 0xac222be4  sw          $v0, 0x2BE4($at)
    ctx->pc = 0x71465cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11236), GPR_U32(ctx, 2));
label_714660:
    // 0x714660: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x714660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_714664:
    // 0x714664: 0xc1f5c16  jal         func_7D7058
label_714668:
    if (ctx->pc == 0x714668u) {
        ctx->pc = 0x714668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714664u;
        // 0x714668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71466Cu;
        goto label_71466c;
    }
    ctx->pc = 0x714664u;
    SET_GPR_U32(ctx, 31, 0x71466Cu);
    ctx->pc = 0x714668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714664u;
    // 0x714668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x714664u, 0x71466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71466Cu;
label_71466c:
    // 0x71466c: 0xc1c4978  jal         func_7125E0
label_714670:
    if (ctx->pc == 0x714670u) {
        ctx->pc = 0x714670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71466Cu;
        // 0x714670: 0xaf825478  sw          $v0, 0x5478($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21624), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714674u;
        goto label_714674;
    }
    ctx->pc = 0x71466Cu;
    SET_GPR_U32(ctx, 31, 0x714674u);
    ctx->pc = 0x714670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71466Cu;
    // 0x714670: 0xaf825478  sw          $v0, 0x5478($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21624), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x71466Cu, 0x714674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714674u;
label_714674:
    // 0x714674: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_714678:
    if (ctx->pc == 0x714678u) {
        ctx->pc = 0x714678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714674u;
        // 0x714678: 0x26027ca0  addiu       $v0, $s0, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71467Cu;
        goto label_71467c;
    }
    ctx->pc = 0x714674u;
    {
        const bool branch_taken_0x714674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x714678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714674u;
        // 0x714678: 0x26027ca0  addiu       $v0, $s0, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714674) {
            ctx->pc = 0x714688u;
            goto label_714688;
        }
    }
    ctx->pc = 0x71467Cu;
label_71467c:
    // 0x71467c: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x71467cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
label_714680:
    // 0x714680: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_714684:
    if (ctx->pc == 0x714684u) {
        ctx->pc = 0x714684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714680u;
        // 0x714684: 0xa380cbdc  sb          $zero, -0x3424($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953948), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714688u;
        goto label_714688;
    }
    ctx->pc = 0x714680u;
    {
        const bool branch_taken_0x714680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x714680) {
            ctx->pc = 0x714684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714680u;
            // 0x714684: 0xa380cbdc  sb          $zero, -0x3424($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953948), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7146A4u;
            goto label_7146a4;
        }
    }
    ctx->pc = 0x714688u;
label_714688:
    // 0x714688: 0xc1c3fd6  jal         func_70FF58
label_71468c:
    if (ctx->pc == 0x71468Cu) {
        ctx->pc = 0x714690u;
        goto label_714690;
    }
    ctx->pc = 0x714688u;
    SET_GPR_U32(ctx, 31, 0x714690u);
    ctx->pc = 0x70FF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FF58u, 0x714688u, 0x714690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714690u;
label_714690:
    // 0x714690: 0xc1c425e  jal         func_710978
label_714694:
    if (ctx->pc == 0x714694u) {
        ctx->pc = 0x714698u;
        goto label_714698;
    }
    ctx->pc = 0x714690u;
    SET_GPR_U32(ctx, 31, 0x714698u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x714690u, 0x714698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714698u;
label_714698:
    // 0x714698: 0xc1c4278  jal         func_7109E0
label_71469c:
    if (ctx->pc == 0x71469Cu) {
        ctx->pc = 0x7146A0u;
        goto label_7146a0;
    }
    ctx->pc = 0x714698u;
    SET_GPR_U32(ctx, 31, 0x7146A0u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x714698u, 0x7146A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7146A0u;
label_7146a0:
    // 0x7146a0: 0xa380cbdc  sb          $zero, -0x3424($gp)
    ctx->pc = 0x7146a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953948), (uint8_t)GPR_U32(ctx, 0));
label_7146a4:
    // 0x7146a4: 0x26037ca0  addiu       $v1, $s0, 0x7CA0
    ctx->pc = 0x7146a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
label_7146a8:
    // 0x7146a8: 0x9062008d  lbu         $v0, 0x8D($v1)
    ctx->pc = 0x7146a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 141)));
label_7146ac:
    // 0x7146ac: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
label_7146b0:
    if (ctx->pc == 0x7146B0u) {
        ctx->pc = 0x7146B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7146ACu;
        // 0x7146b0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7146B4u;
        goto label_7146b4;
    }
    ctx->pc = 0x7146ACu;
    {
        const bool branch_taken_0x7146ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7146ac) {
            ctx->pc = 0x7146B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7146ACu;
            // 0x7146b0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7147B0u;
            goto label_7147b0;
        }
    }
    ctx->pc = 0x7146B4u;
label_7146b4:
    // 0x7146b4: 0xc1c4978  jal         func_7125E0
label_7146b8:
    if (ctx->pc == 0x7146B8u) {
        ctx->pc = 0x7146BCu;
        goto label_7146bc;
    }
    ctx->pc = 0x7146B4u;
    SET_GPR_U32(ctx, 31, 0x7146BCu);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x7146B4u, 0x7146BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7146BCu;
label_7146bc:
    // 0x7146bc: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
label_7146c0:
    if (ctx->pc == 0x7146C0u) {
        ctx->pc = 0x7146C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7146BCu;
        // 0x7146c0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7146C4u;
        goto label_7146c4;
    }
    ctx->pc = 0x7146BCu;
    {
        const bool branch_taken_0x7146bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7146bc) {
            ctx->pc = 0x7146C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7146BCu;
            // 0x7146c0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7147B0u;
            goto label_7147b0;
        }
    }
    ctx->pc = 0x7146C4u;
label_7146c4:
    // 0x7146c4: 0xc1c0f02  jal         func_703C08
label_7146c8:
    if (ctx->pc == 0x7146C8u) {
        ctx->pc = 0x7146CCu;
        goto label_7146cc;
    }
    ctx->pc = 0x7146C4u;
    SET_GPR_U32(ctx, 31, 0x7146CCu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x7146C4u, 0x7146CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7146CCu;
label_7146cc:
    // 0x7146cc: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
label_7146d0:
    if (ctx->pc == 0x7146D0u) {
        ctx->pc = 0x7146D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7146CCu;
        // 0x7146d0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7146D4u;
        goto label_7146d4;
    }
    ctx->pc = 0x7146CCu;
    {
        const bool branch_taken_0x7146cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7146cc) {
            ctx->pc = 0x7146D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7146CCu;
            // 0x7146d0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7147B0u;
            goto label_7147b0;
        }
    }
    ctx->pc = 0x7146D4u;
label_7146d4:
    // 0x7146d4: 0xc1f6f92  jal         func_7DBE48
label_7146d8:
    if (ctx->pc == 0x7146D8u) {
        ctx->pc = 0x7146DCu;
        goto label_7146dc;
    }
    ctx->pc = 0x7146D4u;
    SET_GPR_U32(ctx, 31, 0x7146DCu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x7146D4u, 0x7146DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7146DCu;
label_7146dc:
    // 0x7146dc: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
label_7146e0:
    if (ctx->pc == 0x7146E0u) {
        ctx->pc = 0x7146E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7146DCu;
        // 0x7146e0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7146E4u;
        goto label_7146e4;
    }
    ctx->pc = 0x7146DCu;
    {
        const bool branch_taken_0x7146dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7146dc) {
            ctx->pc = 0x7146E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7146DCu;
            // 0x7146e0: 0xaf80cbe0  sw          $zero, -0x3420($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7147B0u;
            goto label_7147b0;
        }
    }
    ctx->pc = 0x7146E4u;
label_7146e4:
    // 0x7146e4: 0xc1e25ca  jal         func_789728
label_7146e8:
    if (ctx->pc == 0x7146E8u) {
        ctx->pc = 0x7146E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7146E4u;
        // 0x7146e8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7146ECu;
        goto label_7146ec;
    }
    ctx->pc = 0x7146E4u;
    SET_GPR_U32(ctx, 31, 0x7146ECu);
    ctx->pc = 0x7146E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7146E4u;
    // 0x7146e8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x7146E4u, 0x7146ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7146ECu;
label_7146ec:
    // 0x7146ec: 0xc1e25f8  jal         func_7897E0
label_7146f0:
    if (ctx->pc == 0x7146F0u) {
        ctx->pc = 0x7146F4u;
        goto label_7146f4;
    }
    ctx->pc = 0x7146ECu;
    SET_GPR_U32(ctx, 31, 0x7146F4u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x7146ECu, 0x7146F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7146F4u;
label_7146f4:
    // 0x7146f4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x7146f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7146f8:
    // 0x7146f8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7146f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7146fc:
    // 0x7146fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7146fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_714700:
    // 0x714700: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x714700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_714704:
    // 0x714704: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x714704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_714708:
    // 0x714708: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x714708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_71470c:
    // 0x71470c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x71470cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_714710:
    // 0x714710: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x714710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_714714:
    // 0x714714: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x714714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_714718:
    // 0x714718: 0x40f809  jalr        $v0
label_71471c:
    if (ctx->pc == 0x71471Cu) {
        ctx->pc = 0x71471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714718u;
        // 0x71471c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714720u;
        goto label_714720;
    }
    ctx->pc = 0x714718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x714720u);
        ctx->pc = 0x71471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714718u;
        // 0x71471c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714718u, 0x714720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x714720u;
label_714720:
    // 0x714720: 0xc1e2610  jal         func_789840
label_714724:
    if (ctx->pc == 0x714724u) {
        ctx->pc = 0x714724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714720u;
        // 0x714724: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714728u;
        goto label_714728;
    }
    ctx->pc = 0x714720u;
    SET_GPR_U32(ctx, 31, 0x714728u);
    ctx->pc = 0x714724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714720u;
    // 0x714724: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x714720u, 0x714728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714728u;
label_714728:
    // 0x714728: 0xc1c48fa  jal         func_7123E8
label_71472c:
    if (ctx->pc == 0x71472Cu) {
        ctx->pc = 0x714730u;
        goto label_714730;
    }
    ctx->pc = 0x714728u;
    SET_GPR_U32(ctx, 31, 0x714730u);
    ctx->pc = 0x7123E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123E8u, 0x714728u, 0x714730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714730u;
label_714730:
    // 0x714730: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x714730u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_714734:
    // 0x714734: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x714734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_714738:
    // 0x714738: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x714738u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_71473c:
    // 0x71473c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714740:
    if (ctx->pc == 0x714740u) {
        ctx->pc = 0x714740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71473Cu;
        // 0x714740: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714744u;
        goto label_714744;
    }
    ctx->pc = 0x71473Cu;
    {
        const bool branch_taken_0x71473c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71473Cu;
        // 0x714740: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71473c) {
            ctx->pc = 0x71474Cu;
            goto label_71474c;
        }
    }
    ctx->pc = 0x714744u;
label_714744:
    // 0x714744: 0x10000003  b           . + 4 + (0x3 << 2)
label_714748:
    if (ctx->pc == 0x714748u) {
        ctx->pc = 0x714748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714744u;
        // 0x714748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71474Cu;
        goto label_71474c;
    }
    ctx->pc = 0x714744u;
    {
        const bool branch_taken_0x714744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714744u;
        // 0x714748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714744) {
            ctx->pc = 0x714754u;
            goto label_714754;
        }
    }
    ctx->pc = 0x71474Cu;
label_71474c:
    // 0x71474c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x71474cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_714750:
    // 0x714750: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x714750u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_714754:
    // 0x714754: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x714754u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_714758:
    // 0x714758: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x714758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_71475c:
    // 0x71475c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x71475cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714760:
    // 0x714760: 0x24842b68  addiu       $a0, $a0, 0x2B68
    ctx->pc = 0x714760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11112));
label_714764:
    // 0x714764: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x714764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_714768:
    // 0x714768: 0xc1e2736  jal         func_789CD8
label_71476c:
    if (ctx->pc == 0x71476Cu) {
        ctx->pc = 0x71476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714768u;
        // 0x71476c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714770u;
        goto label_714770;
    }
    ctx->pc = 0x714768u;
    SET_GPR_U32(ctx, 31, 0x714770u);
    ctx->pc = 0x71476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714768u;
    // 0x71476c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789CD8u, 0x714768u, 0x714770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714770u;
label_714770:
    // 0x714770: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
label_714774:
    if (ctx->pc == 0x714774u) {
        ctx->pc = 0x714774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714770u;
        // 0x714774: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714778u;
        goto label_714778;
    }
    ctx->pc = 0x714770u;
    {
        const bool branch_taken_0x714770 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x714774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714770u;
        // 0x714774: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714770) {
            ctx->pc = 0x7147A8u;
            goto label_7147a8;
        }
    }
    ctx->pc = 0x714778u;
label_714778:
    // 0x714778: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_71477c:
    // 0x71477c: 0x24842b68  addiu       $a0, $a0, 0x2B68
    ctx->pc = 0x71477cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11112));
label_714780:
    // 0x714780: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x714780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_714784:
    // 0x714784: 0x24a5a2d8  addiu       $a1, $a1, -0x5D28
    ctx->pc = 0x714784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943448));
label_714788:
    // 0x714788: 0xc1e24e2  jal         func_789388
label_71478c:
    if (ctx->pc == 0x71478Cu) {
        ctx->pc = 0x714790u;
        goto label_714790;
    }
    ctx->pc = 0x714788u;
    SET_GPR_U32(ctx, 31, 0x714790u);
    ctx->pc = 0x789388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789388u, 0x714788u, 0x714790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714790u;
label_714790:
    // 0x714790: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x714790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_714794:
    // 0x714794: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714798:
    // 0x714798: 0x24842b68  addiu       $a0, $a0, 0x2B68
    ctx->pc = 0x714798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11112));
label_71479c:
    // 0x71479c: 0xc1e2736  jal         func_789CD8
label_7147a0:
    if (ctx->pc == 0x7147A0u) {
        ctx->pc = 0x7147A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71479Cu;
        // 0x7147a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7147A4u;
        goto label_7147a4;
    }
    ctx->pc = 0x71479Cu;
    SET_GPR_U32(ctx, 31, 0x7147A4u);
    ctx->pc = 0x7147A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71479Cu;
    // 0x7147a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789CD8u, 0x71479Cu, 0x7147A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7147A4u;
label_7147a4:
    // 0x7147a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7147a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7147a8:
    // 0x7147a8: 0xaf90cbe0  sw          $s0, -0x3420($gp)
    ctx->pc = 0x7147a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 16));
label_7147ac:
    // 0x7147ac: 0xa382cbdc  sb          $v0, -0x3424($gp)
    ctx->pc = 0x7147acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953948), (uint8_t)GPR_U32(ctx, 2));
label_7147b0:
    // 0x7147b0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7147b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7147b4:
    // 0x7147b4: 0x24842bc0  addiu       $a0, $a0, 0x2BC0
    ctx->pc = 0x7147b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11200));
label_7147b8:
    // 0x7147b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7147b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7147bc:
    // 0x7147bc: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x7147bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
label_7147c0:
    // 0x7147c0: 0xc1e254c  jal         func_789530
label_7147c4:
    if (ctx->pc == 0x7147C4u) {
        ctx->pc = 0x7147C8u;
        goto label_7147c8;
    }
    ctx->pc = 0x7147C0u;
    SET_GPR_U32(ctx, 31, 0x7147C8u);
    ctx->pc = 0x789530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789530u, 0x7147C0u, 0x7147C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7147C8u;
label_7147c8:
    // 0x7147c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7147c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7147cc:
    // 0x7147cc: 0x24842bb8  addiu       $a0, $a0, 0x2BB8
    ctx->pc = 0x7147ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11192));
label_7147d0:
    // 0x7147d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7147d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7147d4:
    // 0x7147d4: 0x24a5a300  addiu       $a1, $a1, -0x5D00
    ctx->pc = 0x7147d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943488));
label_7147d8:
    // 0x7147d8: 0xc1e254c  jal         func_789530
label_7147dc:
    if (ctx->pc == 0x7147DCu) {
        ctx->pc = 0x7147E0u;
        goto label_7147e0;
    }
    ctx->pc = 0x7147D8u;
    SET_GPR_U32(ctx, 31, 0x7147E0u);
    ctx->pc = 0x789530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789530u, 0x7147D8u, 0x7147E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7147E0u;
label_7147e0:
    // 0x7147e0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7147e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7147e4:
    // 0x7147e4: 0x24842bb0  addiu       $a0, $a0, 0x2BB0
    ctx->pc = 0x7147e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11184));
label_7147e8:
    // 0x7147e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7147e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7147ec:
    // 0x7147ec: 0x24a5a2f8  addiu       $a1, $a1, -0x5D08
    ctx->pc = 0x7147ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943480));
label_7147f0:
    // 0x7147f0: 0xc1e254c  jal         func_789530
label_7147f4:
    if (ctx->pc == 0x7147F4u) {
        ctx->pc = 0x7147F8u;
        goto label_7147f8;
    }
    ctx->pc = 0x7147F0u;
    SET_GPR_U32(ctx, 31, 0x7147F8u);
    ctx->pc = 0x789530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789530u, 0x7147F0u, 0x7147F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7147F8u;
label_7147f8:
    // 0x7147f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7147f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7147fc:
    // 0x7147fc: 0x24a5a2f0  addiu       $a1, $a1, -0x5D10
    ctx->pc = 0x7147fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943472));
label_714800:
    // 0x714800: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714804:
    // 0x714804: 0x24842ba8  addiu       $a0, $a0, 0x2BA8
    ctx->pc = 0x714804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11176));
label_714808:
    // 0x714808: 0xc1e254c  jal         func_789530
label_71480c:
    if (ctx->pc == 0x71480Cu) {
        ctx->pc = 0x714810u;
        goto label_714810;
    }
    ctx->pc = 0x714808u;
    SET_GPR_U32(ctx, 31, 0x714810u);
    ctx->pc = 0x789530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789530u, 0x714808u, 0x714810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714810u;
label_714810:
    // 0x714810: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x714810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
label_714814:
    // 0x714814: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714818:
    // 0x714818: 0x24842bc0  addiu       $a0, $a0, 0x2BC0
    ctx->pc = 0x714818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11200));
label_71481c:
    // 0x71481c: 0xc1e28a8  jal         func_78A2A0
label_714820:
    if (ctx->pc == 0x714820u) {
        ctx->pc = 0x714820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71481Cu;
        // 0x714820: 0x24a5e920  addiu       $a1, $a1, -0x16E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714824u;
        goto label_714824;
    }
    ctx->pc = 0x71481Cu;
    SET_GPR_U32(ctx, 31, 0x714824u);
    ctx->pc = 0x714820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71481Cu;
    // 0x714820: 0x24a5e920  addiu       $a1, $a1, -0x16E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2A0u, 0x71481Cu, 0x714824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714824u;
label_714824:
    // 0x714824: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x714824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
label_714828:
    // 0x714828: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_71482c:
    // 0x71482c: 0x24842bb8  addiu       $a0, $a0, 0x2BB8
    ctx->pc = 0x71482cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11192));
label_714830:
    // 0x714830: 0xc1e28a8  jal         func_78A2A0
label_714834:
    if (ctx->pc == 0x714834u) {
        ctx->pc = 0x714834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714830u;
        // 0x714834: 0x24a5e930  addiu       $a1, $a1, -0x16D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714838u;
        goto label_714838;
    }
    ctx->pc = 0x714830u;
    SET_GPR_U32(ctx, 31, 0x714838u);
    ctx->pc = 0x714834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714830u;
    // 0x714834: 0x24a5e930  addiu       $a1, $a1, -0x16D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2A0u, 0x714830u, 0x714838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714838u;
label_714838:
    // 0x714838: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x714838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
label_71483c:
    // 0x71483c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x71483cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714840:
    // 0x714840: 0x24842bb0  addiu       $a0, $a0, 0x2BB0
    ctx->pc = 0x714840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11184));
label_714844:
    // 0x714844: 0xc1e28a8  jal         func_78A2A0
label_714848:
    if (ctx->pc == 0x714848u) {
        ctx->pc = 0x714848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714844u;
        // 0x714848: 0x24a5e940  addiu       $a1, $a1, -0x16C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71484Cu;
        goto label_71484c;
    }
    ctx->pc = 0x714844u;
    SET_GPR_U32(ctx, 31, 0x71484Cu);
    ctx->pc = 0x714848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714844u;
    // 0x714848: 0x24a5e940  addiu       $a1, $a1, -0x16C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2A0u, 0x714844u, 0x71484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71484Cu;
label_71484c:
    // 0x71484c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x71484cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
label_714850:
    // 0x714850: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714854:
    // 0x714854: 0x24842ba8  addiu       $a0, $a0, 0x2BA8
    ctx->pc = 0x714854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11176));
label_714858:
    // 0x714858: 0xc1e28a8  jal         func_78A2A0
label_71485c:
    if (ctx->pc == 0x71485Cu) {
        ctx->pc = 0x71485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714858u;
        // 0x71485c: 0x24a5e950  addiu       $a1, $a1, -0x16B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714860u;
        goto label_714860;
    }
    ctx->pc = 0x714858u;
    SET_GPR_U32(ctx, 31, 0x714860u);
    ctx->pc = 0x71485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714858u;
    // 0x71485c: 0x24a5e950  addiu       $a1, $a1, -0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2A0u, 0x714858u, 0x714860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714860u;
label_714860:
    // 0x714860: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x714860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_714864:
    // 0x714864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x714864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714868:
    // 0x714868: 0x246387b8  addiu       $v1, $v1, -0x7848
    ctx->pc = 0x714868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936504));
label_71486c:
    // 0x71486c: 0x0  nop
    ctx->pc = 0x71486cu;
    // NOP
label_714870:
    // 0x714870: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x714870u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_714874:
    // 0x714874: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x714874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_714878:
    // 0x714878: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x714878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_71487c:
    // 0x71487c: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x71487cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_714880:
    // 0x714880: 0x0  nop
    ctx->pc = 0x714880u;
    // NOP
label_714884:
    // 0x714884: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_714888:
    if (ctx->pc == 0x714888u) {
        ctx->pc = 0x714888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714884u;
        // 0x714888: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71488Cu;
        goto label_71488c;
    }
    ctx->pc = 0x714884u;
    {
        const bool branch_taken_0x714884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x714888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714884u;
        // 0x714888: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714884) {
            ctx->pc = 0x714870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_714870;
        }
    }
    ctx->pc = 0x71488Cu;
label_71488c:
    // 0x71488c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x71488cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_714890:
    // 0x714890: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x714890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_714894:
    // 0x714894: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x714894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_714898:
    // 0x714898: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x714898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_71489c:
    // 0x71489c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x71489cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7148a0:
    // 0x7148a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7148a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7148a4:
    // 0x7148a4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7148a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7148a8:
    // 0x7148a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7148a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_7148ac:
    // 0x7148ac: 0xaf80cbe4  sw          $zero, -0x341C($gp)
    ctx->pc = 0x7148acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953956), GPR_U32(ctx, 0));
label_7148b0:
    // 0x7148b0: 0x3e00008  jr          $ra
label_7148b4:
    if (ctx->pc == 0x7148B4u) {
        ctx->pc = 0x7148B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7148B0u;
        // 0x7148b4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7148B8u;
        goto label_fallthrough_0x7148b0;
    }
    ctx->pc = 0x7148B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7148B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7148B0u;
        // 0x7148b4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7148B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7148b0:
    ctx->pc = 0x7148B8u;
}
