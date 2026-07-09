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

// Function: sub_001964E8
// Address: 0x1964e8 - 0x196840
void sub_001964E8_0x1964e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001964E8_0x1964e8");
#endif

    switch (ctx->pc) {
        case 0x1964e8u: goto label_1964e8;
        case 0x1964ecu: goto label_1964ec;
        case 0x1964f0u: goto label_1964f0;
        case 0x1964f4u: goto label_1964f4;
        case 0x1964f8u: goto label_1964f8;
        case 0x1964fcu: goto label_1964fc;
        case 0x196500u: goto label_196500;
        case 0x196504u: goto label_196504;
        case 0x196508u: goto label_196508;
        case 0x19650cu: goto label_19650c;
        case 0x196510u: goto label_196510;
        case 0x196514u: goto label_196514;
        case 0x196518u: goto label_196518;
        case 0x19651cu: goto label_19651c;
        case 0x196520u: goto label_196520;
        case 0x196524u: goto label_196524;
        case 0x196528u: goto label_196528;
        case 0x19652cu: goto label_19652c;
        case 0x196530u: goto label_196530;
        case 0x196534u: goto label_196534;
        case 0x196538u: goto label_196538;
        case 0x19653cu: goto label_19653c;
        case 0x196540u: goto label_196540;
        case 0x196544u: goto label_196544;
        case 0x196548u: goto label_196548;
        case 0x19654cu: goto label_19654c;
        case 0x196550u: goto label_196550;
        case 0x196554u: goto label_196554;
        case 0x196558u: goto label_196558;
        case 0x19655cu: goto label_19655c;
        case 0x196560u: goto label_196560;
        case 0x196564u: goto label_196564;
        case 0x196568u: goto label_196568;
        case 0x19656cu: goto label_19656c;
        case 0x196570u: goto label_196570;
        case 0x196574u: goto label_196574;
        case 0x196578u: goto label_196578;
        case 0x19657cu: goto label_19657c;
        case 0x196580u: goto label_196580;
        case 0x196584u: goto label_196584;
        case 0x196588u: goto label_196588;
        case 0x19658cu: goto label_19658c;
        case 0x196590u: goto label_196590;
        case 0x196594u: goto label_196594;
        case 0x196598u: goto label_196598;
        case 0x19659cu: goto label_19659c;
        case 0x1965a0u: goto label_1965a0;
        case 0x1965a4u: goto label_1965a4;
        case 0x1965a8u: goto label_1965a8;
        case 0x1965acu: goto label_1965ac;
        case 0x1965b0u: goto label_1965b0;
        case 0x1965b4u: goto label_1965b4;
        case 0x1965b8u: goto label_1965b8;
        case 0x1965bcu: goto label_1965bc;
        case 0x1965c0u: goto label_1965c0;
        case 0x1965c4u: goto label_1965c4;
        case 0x1965c8u: goto label_1965c8;
        case 0x1965ccu: goto label_1965cc;
        case 0x1965d0u: goto label_1965d0;
        case 0x1965d4u: goto label_1965d4;
        case 0x1965d8u: goto label_1965d8;
        case 0x1965dcu: goto label_1965dc;
        case 0x1965e0u: goto label_1965e0;
        case 0x1965e4u: goto label_1965e4;
        case 0x1965e8u: goto label_1965e8;
        case 0x1965ecu: goto label_1965ec;
        case 0x1965f0u: goto label_1965f0;
        case 0x1965f4u: goto label_1965f4;
        case 0x1965f8u: goto label_1965f8;
        case 0x1965fcu: goto label_1965fc;
        case 0x196600u: goto label_196600;
        case 0x196604u: goto label_196604;
        case 0x196608u: goto label_196608;
        case 0x19660cu: goto label_19660c;
        case 0x196610u: goto label_196610;
        case 0x196614u: goto label_196614;
        case 0x196618u: goto label_196618;
        case 0x19661cu: goto label_19661c;
        case 0x196620u: goto label_196620;
        case 0x196624u: goto label_196624;
        case 0x196628u: goto label_196628;
        case 0x19662cu: goto label_19662c;
        case 0x196630u: goto label_196630;
        case 0x196634u: goto label_196634;
        case 0x196638u: goto label_196638;
        case 0x19663cu: goto label_19663c;
        case 0x196640u: goto label_196640;
        case 0x196644u: goto label_196644;
        case 0x196648u: goto label_196648;
        case 0x19664cu: goto label_19664c;
        case 0x196650u: goto label_196650;
        case 0x196654u: goto label_196654;
        case 0x196658u: goto label_196658;
        case 0x19665cu: goto label_19665c;
        case 0x196660u: goto label_196660;
        case 0x196664u: goto label_196664;
        case 0x196668u: goto label_196668;
        case 0x19666cu: goto label_19666c;
        case 0x196670u: goto label_196670;
        case 0x196674u: goto label_196674;
        case 0x196678u: goto label_196678;
        case 0x19667cu: goto label_19667c;
        case 0x196680u: goto label_196680;
        case 0x196684u: goto label_196684;
        case 0x196688u: goto label_196688;
        case 0x19668cu: goto label_19668c;
        case 0x196690u: goto label_196690;
        case 0x196694u: goto label_196694;
        case 0x196698u: goto label_196698;
        case 0x19669cu: goto label_19669c;
        case 0x1966a0u: goto label_1966a0;
        case 0x1966a4u: goto label_1966a4;
        case 0x1966a8u: goto label_1966a8;
        case 0x1966acu: goto label_1966ac;
        case 0x1966b0u: goto label_1966b0;
        case 0x1966b4u: goto label_1966b4;
        case 0x1966b8u: goto label_1966b8;
        case 0x1966bcu: goto label_1966bc;
        case 0x1966c0u: goto label_1966c0;
        case 0x1966c4u: goto label_1966c4;
        case 0x1966c8u: goto label_1966c8;
        case 0x1966ccu: goto label_1966cc;
        case 0x1966d0u: goto label_1966d0;
        case 0x1966d4u: goto label_1966d4;
        case 0x1966d8u: goto label_1966d8;
        case 0x1966dcu: goto label_1966dc;
        case 0x1966e0u: goto label_1966e0;
        case 0x1966e4u: goto label_1966e4;
        case 0x1966e8u: goto label_1966e8;
        case 0x1966ecu: goto label_1966ec;
        case 0x1966f0u: goto label_1966f0;
        case 0x1966f4u: goto label_1966f4;
        case 0x1966f8u: goto label_1966f8;
        case 0x1966fcu: goto label_1966fc;
        case 0x196700u: goto label_196700;
        case 0x196704u: goto label_196704;
        case 0x196708u: goto label_196708;
        case 0x19670cu: goto label_19670c;
        case 0x196710u: goto label_196710;
        case 0x196714u: goto label_196714;
        case 0x196718u: goto label_196718;
        case 0x19671cu: goto label_19671c;
        case 0x196720u: goto label_196720;
        case 0x196724u: goto label_196724;
        case 0x196728u: goto label_196728;
        case 0x19672cu: goto label_19672c;
        case 0x196730u: goto label_196730;
        case 0x196734u: goto label_196734;
        case 0x196738u: goto label_196738;
        case 0x19673cu: goto label_19673c;
        case 0x196740u: goto label_196740;
        case 0x196744u: goto label_196744;
        case 0x196748u: goto label_196748;
        case 0x19674cu: goto label_19674c;
        case 0x196750u: goto label_196750;
        case 0x196754u: goto label_196754;
        case 0x196758u: goto label_196758;
        case 0x19675cu: goto label_19675c;
        case 0x196760u: goto label_196760;
        case 0x196764u: goto label_196764;
        case 0x196768u: goto label_196768;
        case 0x19676cu: goto label_19676c;
        case 0x196770u: goto label_196770;
        case 0x196774u: goto label_196774;
        case 0x196778u: goto label_196778;
        case 0x19677cu: goto label_19677c;
        case 0x196780u: goto label_196780;
        case 0x196784u: goto label_196784;
        case 0x196788u: goto label_196788;
        case 0x19678cu: goto label_19678c;
        case 0x196790u: goto label_196790;
        case 0x196794u: goto label_196794;
        case 0x196798u: goto label_196798;
        case 0x19679cu: goto label_19679c;
        case 0x1967a0u: goto label_1967a0;
        case 0x1967a4u: goto label_1967a4;
        case 0x1967a8u: goto label_1967a8;
        case 0x1967acu: goto label_1967ac;
        case 0x1967b0u: goto label_1967b0;
        case 0x1967b4u: goto label_1967b4;
        case 0x1967b8u: goto label_1967b8;
        case 0x1967bcu: goto label_1967bc;
        case 0x1967c0u: goto label_1967c0;
        case 0x1967c4u: goto label_1967c4;
        case 0x1967c8u: goto label_1967c8;
        case 0x1967ccu: goto label_1967cc;
        case 0x1967d0u: goto label_1967d0;
        case 0x1967d4u: goto label_1967d4;
        case 0x1967d8u: goto label_1967d8;
        case 0x1967dcu: goto label_1967dc;
        case 0x1967e0u: goto label_1967e0;
        case 0x1967e4u: goto label_1967e4;
        case 0x1967e8u: goto label_1967e8;
        case 0x1967ecu: goto label_1967ec;
        case 0x1967f0u: goto label_1967f0;
        case 0x1967f4u: goto label_1967f4;
        case 0x1967f8u: goto label_1967f8;
        case 0x1967fcu: goto label_1967fc;
        case 0x196800u: goto label_196800;
        case 0x196804u: goto label_196804;
        case 0x196808u: goto label_196808;
        case 0x19680cu: goto label_19680c;
        case 0x196810u: goto label_196810;
        case 0x196814u: goto label_196814;
        case 0x196818u: goto label_196818;
        case 0x19681cu: goto label_19681c;
        case 0x196820u: goto label_196820;
        case 0x196824u: goto label_196824;
        case 0x196828u: goto label_196828;
        case 0x19682cu: goto label_19682c;
        case 0x196830u: goto label_196830;
        case 0x196834u: goto label_196834;
        case 0x196838u: goto label_196838;
        case 0x19683cu: goto label_19683c;
        default: break;
    }

    ctx->pc = 0x1964e8u;

label_1964e8:
    // 0x1964e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1964e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_1964ec:
    // 0x1964ec: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1964ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1964f0:
    // 0x1964f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1964f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1964f4:
    // 0x1964f4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1964f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_1964f8:
    // 0x1964f8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1964f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_1964fc:
    // 0x1964fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1964fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196500:
    // 0x196500: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x196500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_196504:
    // 0x196504: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x196504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_196508:
    // 0x196508: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x196508u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
label_19650c:
    // 0x19650c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19650cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196510:
    // 0x196510: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x196510u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
label_196514:
    // 0x196514: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x196514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_196518:
    // 0x196518: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x196518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_19651c:
    // 0x19651c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x19651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_196520:
    // 0x196520: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x196520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_196524:
    // 0x196524: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x196524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_196528:
    // 0x196528: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x196528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_19652c:
    // 0x19652c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x19652cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_196530:
    // 0x196530: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x196530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_196534:
    // 0x196534: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x196534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_196538:
    // 0x196538: 0xc1eb53a  jal         func_7AD4E8
label_19653c:
    if (ctx->pc == 0x19653Cu) {
        ctx->pc = 0x19653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196538u;
        // 0x19653c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196540u;
        goto label_196540;
    }
    ctx->pc = 0x196538u;
    SET_GPR_U32(ctx, 31, 0x196540u);
    ctx->pc = 0x19653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196538u;
    // 0x19653c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x196538u, 0x196540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196540u;
label_196540:
    // 0x196540: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x196540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_196544:
    // 0x196544: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x196544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_196548:
    // 0x196548: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x196548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_19654c:
    // 0x19654c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19654cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_196550:
    // 0x196550: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x196550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_196554:
    // 0x196554: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x196554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_196558:
    // 0x196558: 0xc1eb53a  jal         func_7AD4E8
label_19655c:
    if (ctx->pc == 0x19655Cu) {
        ctx->pc = 0x19655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196558u;
        // 0x19655c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196560u;
        goto label_196560;
    }
    ctx->pc = 0x196558u;
    SET_GPR_U32(ctx, 31, 0x196560u);
    ctx->pc = 0x19655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196558u;
    // 0x19655c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x196558u, 0x196560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196560u;
label_196560:
    // 0x196560: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x196560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_196564:
    // 0x196564: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x196564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_196568:
    // 0x196568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19656c:
    // 0x19656c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x19656cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_196570:
    // 0x196570: 0xc1f2012  jal         func_7C8048
label_196574:
    if (ctx->pc == 0x196574u) {
        ctx->pc = 0x196574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196570u;
        // 0x196574: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196578u;
        goto label_196578;
    }
    ctx->pc = 0x196570u;
    SET_GPR_U32(ctx, 31, 0x196578u);
    ctx->pc = 0x196574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196570u;
    // 0x196574: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x196570u, 0x196578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196578u;
label_196578:
    // 0x196578: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x196578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_19657c:
    // 0x19657c: 0xaf82d6d8  sw          $v0, -0x2928($gp)
    ctx->pc = 0x19657cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 2));
label_196580:
    // 0x196580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196584:
    // 0x196584: 0xc1fe7b6  jal         func_7F9ED8
label_196588:
    if (ctx->pc == 0x196588u) {
        ctx->pc = 0x196588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196584u;
        // 0x196588: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19658Cu;
        goto label_19658c;
    }
    ctx->pc = 0x196584u;
    SET_GPR_U32(ctx, 31, 0x19658Cu);
    ctx->pc = 0x196588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196584u;
    // 0x196588: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x196584u, 0x19658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19658Cu;
label_19658c:
    // 0x19658c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_196590:
    if (ctx->pc == 0x196590u) {
        ctx->pc = 0x196590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19658Cu;
        // 0x196590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196594u;
        goto label_196594;
    }
    ctx->pc = 0x19658Cu;
    {
        const bool branch_taken_0x19658c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19658Cu;
        // 0x196590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19658c) {
            ctx->pc = 0x1965ACu;
            goto label_1965ac;
        }
    }
    ctx->pc = 0x196594u;
label_196594:
    // 0x196594: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x196594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_196598:
    // 0x196598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19659c:
    // 0x19659c: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x19659cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_1965a0:
    // 0x1965a0: 0xc19bb3a  jal         func_66ECE8
label_1965a4:
    if (ctx->pc == 0x1965A4u) {
        ctx->pc = 0x1965A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965A0u;
        // 0x1965a4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1965A8u;
        goto label_1965a8;
    }
    ctx->pc = 0x1965A0u;
    SET_GPR_U32(ctx, 31, 0x1965A8u);
    ctx->pc = 0x1965A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1965A0u;
    // 0x1965a4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1965A0u, 0x1965A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1965A8u;
label_1965a8:
    // 0x1965a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1965a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1965ac:
    // 0x1965ac: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1965acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_1965b0:
    // 0x1965b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1965b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1965b4:
    // 0x1965b4: 0xc1fe7b6  jal         func_7F9ED8
label_1965b8:
    if (ctx->pc == 0x1965B8u) {
        ctx->pc = 0x1965B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965B4u;
        // 0x1965b8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1965BCu;
        goto label_1965bc;
    }
    ctx->pc = 0x1965B4u;
    SET_GPR_U32(ctx, 31, 0x1965BCu);
    ctx->pc = 0x1965B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1965B4u;
    // 0x1965b8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1965B4u, 0x1965BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1965BCu;
label_1965bc:
    // 0x1965bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1965c0:
    if (ctx->pc == 0x1965C0u) {
        ctx->pc = 0x1965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965BCu;
        // 0x1965c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1965C4u;
        goto label_1965c4;
    }
    ctx->pc = 0x1965BCu;
    {
        const bool branch_taken_0x1965bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965BCu;
        // 0x1965c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965bc) {
            ctx->pc = 0x1965DCu;
            goto label_1965dc;
        }
    }
    ctx->pc = 0x1965C4u;
label_1965c4:
    // 0x1965c4: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1965c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_1965c8:
    // 0x1965c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1965c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1965cc:
    // 0x1965cc: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1965ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_1965d0:
    // 0x1965d0: 0xc19bb3a  jal         func_66ECE8
label_1965d4:
    if (ctx->pc == 0x1965D4u) {
        ctx->pc = 0x1965D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965D0u;
        // 0x1965d4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1965D8u;
        goto label_1965d8;
    }
    ctx->pc = 0x1965D0u;
    SET_GPR_U32(ctx, 31, 0x1965D8u);
    ctx->pc = 0x1965D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1965D0u;
    // 0x1965d4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1965D0u, 0x1965D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1965D8u;
label_1965d8:
    // 0x1965d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1965d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1965dc:
    // 0x1965dc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1965e0:
    if (ctx->pc == 0x1965E0u) {
        ctx->pc = 0x1965E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965DCu;
        // 0x1965e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1965E4u;
        goto label_1965e4;
    }
    ctx->pc = 0x1965DCu;
    {
        const bool branch_taken_0x1965dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1965E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965DCu;
        // 0x1965e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965dc) {
            ctx->pc = 0x1965F0u;
            goto label_1965f0;
        }
    }
    ctx->pc = 0x1965E4u;
label_1965e4:
    // 0x1965e4: 0xc1905fc  jal         func_6417F0
label_1965e8:
    if (ctx->pc == 0x1965E8u) {
        ctx->pc = 0x1965ECu;
        goto label_1965ec;
    }
    ctx->pc = 0x1965E4u;
    SET_GPR_U32(ctx, 31, 0x1965ECu);
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x1965E4u, 0x1965ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1965ECu;
label_1965ec:
    // 0x1965ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1965ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1965f0:
    // 0x1965f0: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x1965f0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
label_1965f4:
    // 0x1965f4: 0x0  nop
    ctx->pc = 0x1965f4u;
    // NOP
label_1965f8:
    // 0x1965f8: 0xc194700  jal         func_651C00
label_1965fc:
    if (ctx->pc == 0x1965FCu) {
        ctx->pc = 0x1965FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965F8u;
        // 0x1965fc: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x196600u;
        goto label_196600;
    }
    ctx->pc = 0x1965F8u;
    SET_GPR_U32(ctx, 31, 0x196600u);
    ctx->pc = 0x1965FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1965F8u;
    // 0x1965fc: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1965F8u, 0x196600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196600u;
label_196600:
    // 0x196600: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_196604:
    if (ctx->pc == 0x196604u) {
        ctx->pc = 0x196604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196600u;
        // 0x196604: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196608u;
        goto label_196608;
    }
    ctx->pc = 0x196600u;
    {
        const bool branch_taken_0x196600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196600u;
        // 0x196604: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196600) {
            ctx->pc = 0x196638u;
            goto label_196638;
        }
    }
    ctx->pc = 0x196608u;
label_196608:
    // 0x196608: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x196608u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19660c:
    // 0x19660c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19660cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_196610:
    // 0x196610: 0x27c56260  addiu       $a1, $fp, 0x6260
    ctx->pc = 0x196610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25184));
label_196614:
    // 0x196614: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x196614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_196618:
    // 0x196618: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x196618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_19661c:
    // 0x19661c: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x19661cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_196620:
    // 0x196620: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x196620u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_196624:
    // 0x196624: 0xc1ff91c  jal         func_7FE470
label_196628:
    if (ctx->pc == 0x196628u) {
        ctx->pc = 0x196628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196624u;
        // 0x196628: 0x240a7fff  addiu       $t2, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19662Cu;
        goto label_19662c;
    }
    ctx->pc = 0x196624u;
    SET_GPR_U32(ctx, 31, 0x19662Cu);
    ctx->pc = 0x196628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196624u;
    // 0x196628: 0x240a7fff  addiu       $t2, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196624u, 0x19662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19662Cu;
label_19662c:
    // 0x19662c: 0x97b60010  lhu         $s6, 0x10($sp)
    ctx->pc = 0x19662cu;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_196630:
    // 0x196630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196634:
    // 0x196634: 0x26350001  addiu       $s5, $s1, 0x1
    ctx->pc = 0x196634u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_196638:
    // 0x196638: 0x12c00054  beqz        $s6, . + 4 + (0x54 << 2)
label_19663c:
    if (ctx->pc == 0x19663Cu) {
        ctx->pc = 0x19663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196638u;
        // 0x19663c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196640u;
        goto label_196640;
    }
    ctx->pc = 0x196638u;
    {
        const bool branch_taken_0x196638 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x19663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196638u;
        // 0x19663c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196638) {
            ctx->pc = 0x19678Cu;
            goto label_19678c;
        }
    }
    ctx->pc = 0x196640u;
label_196640:
    // 0x196640: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x196640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_196644:
    // 0x196644: 0x2411002d  addiu       $s1, $zero, 0x2D
    ctx->pc = 0x196644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_196648:
    // 0x196648: 0x2454a1a0  addiu       $s4, $v0, -0x5E60
    ctx->pc = 0x196648u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943136));
label_19664c:
    // 0x19664c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x19664cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_196650:
    // 0x196650: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x196650u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
label_196654:
    // 0x196654: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x196654u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
label_196658:
    // 0x196658: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
label_19665c:
    if (ctx->pc == 0x19665Cu) {
        ctx->pc = 0x19665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196658u;
        // 0x19665c: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196660u;
        goto label_196660;
    }
    ctx->pc = 0x196658u;
    {
        const bool branch_taken_0x196658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196658u;
        // 0x19665c: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196658) {
            ctx->pc = 0x1966FCu;
            goto label_1966fc;
        }
    }
    ctx->pc = 0x196660u;
label_196660:
    // 0x196660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196664:
    // 0x196664: 0x26e55d50  addiu       $a1, $s7, 0x5D50
    ctx->pc = 0x196664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23888));
label_196668:
    // 0x196668: 0xc1ff91c  jal         func_7FE470
label_19666c:
    if (ctx->pc == 0x19666Cu) {
        ctx->pc = 0x19666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196668u;
        // 0x19666c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196670u;
        goto label_196670;
    }
    ctx->pc = 0x196668u;
    SET_GPR_U32(ctx, 31, 0x196670u);
    ctx->pc = 0x19666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196668u;
    // 0x19666c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196668u, 0x196670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196670u;
label_196670:
    // 0x196670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196674:
    // 0x196674: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
label_196678:
    if (ctx->pc == 0x196678u) {
        ctx->pc = 0x196678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196674u;
        // 0x196678: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19667Cu;
        goto label_19667c;
    }
    ctx->pc = 0x196674u;
    {
        const bool branch_taken_0x196674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196674u;
        // 0x196678: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196674) {
            ctx->pc = 0x196700u;
            goto label_196700;
        }
    }
    ctx->pc = 0x19667Cu;
label_19667c:
    // 0x19667c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x19667cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_196680:
    // 0x196680: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
label_196684:
    if (ctx->pc == 0x196684u) {
        ctx->pc = 0x196684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196680u;
        // 0x196684: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196688u;
        goto label_196688;
    }
    ctx->pc = 0x196680u;
    {
        const bool branch_taken_0x196680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x196684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196680u;
        // 0x196684: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196680) {
            ctx->pc = 0x196690u;
            goto label_196690;
        }
    }
    ctx->pc = 0x196688u;
label_196688:
    // 0x196688: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
label_19668c:
    if (ctx->pc == 0x19668Cu) {
        ctx->pc = 0x196690u;
        goto label_196690;
    }
    ctx->pc = 0x196688u;
    {
        const bool branch_taken_0x196688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x196688) {
            ctx->pc = 0x19669Cu;
            goto label_19669c;
        }
    }
    ctx->pc = 0x196690u;
label_196690:
    // 0x196690: 0xc064a18  jal         func_192860
label_196694:
    if (ctx->pc == 0x196694u) {
        ctx->pc = 0x196694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196690u;
        // 0x196694: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196698u;
        goto label_196698;
    }
    ctx->pc = 0x196690u;
    SET_GPR_U32(ctx, 31, 0x196698u);
    ctx->pc = 0x196694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196690u;
    // 0x196694: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192860u, 0x196690u, 0x196698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196698u;
label_196698:
    // 0x196698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19669c:
    // 0x19669c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
label_1966a0:
    if (ctx->pc == 0x1966A0u) {
        ctx->pc = 0x1966A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19669Cu;
        // 0x1966a0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966A4u;
        goto label_1966a4;
    }
    ctx->pc = 0x19669Cu;
    {
        const bool branch_taken_0x19669c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1966A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19669Cu;
        // 0x1966a0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19669c) {
            ctx->pc = 0x196700u;
            goto label_196700;
        }
    }
    ctx->pc = 0x1966A4u;
label_1966a4:
    // 0x1966a4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1966a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1966a8:
    // 0x1966a8: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
label_1966ac:
    if (ctx->pc == 0x1966ACu) {
        ctx->pc = 0x1966ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966A8u;
        // 0x1966ac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966B0u;
        goto label_1966b0;
    }
    ctx->pc = 0x1966A8u;
    {
        const bool branch_taken_0x1966a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1966ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966A8u;
        // 0x1966ac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966a8) {
            ctx->pc = 0x1966CCu;
            goto label_1966cc;
        }
    }
    ctx->pc = 0x1966B0u;
label_1966b0:
    // 0x1966b0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1966b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1966b4:
    // 0x1966b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1966b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1966b8:
    // 0x1966b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1966bc:
    if (ctx->pc == 0x1966BCu) {
        ctx->pc = 0x1966BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966B8u;
        // 0x1966bc: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966C0u;
        goto label_1966c0;
    }
    ctx->pc = 0x1966B8u;
    {
        const bool branch_taken_0x1966b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966B8u;
        // 0x1966bc: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966b8) {
            ctx->pc = 0x1966CCu;
            goto label_1966cc;
        }
    }
    ctx->pc = 0x1966C0u;
label_1966c0:
    // 0x1966c0: 0x40f809  jalr        $v0
label_1966c4:
    if (ctx->pc == 0x1966C4u) {
        ctx->pc = 0x1966C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966C0u;
        // 0x1966c4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966C8u;
        goto label_1966c8;
    }
    ctx->pc = 0x1966C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1966C8u);
        ctx->pc = 0x1966C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966C0u;
        // 0x1966c4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1966C0u, 0x1966C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1966C8u;
label_1966c8:
    // 0x1966c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1966c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1966cc:
    // 0x1966cc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_1966d0:
    if (ctx->pc == 0x1966D0u) {
        ctx->pc = 0x1966D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966CCu;
        // 0x1966d0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966D4u;
        goto label_1966d4;
    }
    ctx->pc = 0x1966CCu;
    {
        const bool branch_taken_0x1966cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1966D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966CCu;
        // 0x1966d0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966cc) {
            ctx->pc = 0x196700u;
            goto label_196700;
        }
    }
    ctx->pc = 0x1966D4u;
label_1966d4:
    // 0x1966d4: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1966d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1966d8:
    // 0x1966d8: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
label_1966dc:
    if (ctx->pc == 0x1966DCu) {
        ctx->pc = 0x1966DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966D8u;
        // 0x1966dc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966E0u;
        goto label_1966e0;
    }
    ctx->pc = 0x1966D8u;
    {
        const bool branch_taken_0x1966d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1966DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966D8u;
        // 0x1966dc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966d8) {
            ctx->pc = 0x1966FCu;
            goto label_1966fc;
        }
    }
    ctx->pc = 0x1966E0u;
label_1966e0:
    // 0x1966e0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1966e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1966e4:
    // 0x1966e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1966e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1966e8:
    // 0x1966e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1966ec:
    if (ctx->pc == 0x1966ECu) {
        ctx->pc = 0x1966ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966E8u;
        // 0x1966ec: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966F0u;
        goto label_1966f0;
    }
    ctx->pc = 0x1966E8u;
    {
        const bool branch_taken_0x1966e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966E8u;
        // 0x1966ec: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966e8) {
            ctx->pc = 0x1966FCu;
            goto label_1966fc;
        }
    }
    ctx->pc = 0x1966F0u;
label_1966f0:
    // 0x1966f0: 0x40f809  jalr        $v0
label_1966f4:
    if (ctx->pc == 0x1966F4u) {
        ctx->pc = 0x1966F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966F0u;
        // 0x1966f4: 0x27a50021  addiu       $a1, $sp, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1966F8u;
        goto label_1966f8;
    }
    ctx->pc = 0x1966F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1966F8u);
        ctx->pc = 0x1966F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966F0u;
        // 0x1966f4: 0x27a50021  addiu       $a1, $sp, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1966F0u, 0x1966F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1966F8u;
label_1966f8:
    // 0x1966f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1966f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1966fc:
    // 0x1966fc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1966fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_196700:
    // 0x196700: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_196704:
    if (ctx->pc == 0x196704u) {
        ctx->pc = 0x196704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196700u;
        // 0x196704: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196708u;
        goto label_196708;
    }
    ctx->pc = 0x196700u;
    {
        const bool branch_taken_0x196700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x196704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196700u;
        // 0x196704: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196700) {
            ctx->pc = 0x196714u;
            goto label_196714;
        }
    }
    ctx->pc = 0x196708u;
label_196708:
    // 0x196708: 0x93a20021  lbu         $v0, 0x21($sp)
    ctx->pc = 0x196708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
label_19670c:
    // 0x19670c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_196710:
    if (ctx->pc == 0x196710u) {
        ctx->pc = 0x196710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19670Cu;
        // 0x196710: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196714u;
        goto label_196714;
    }
    ctx->pc = 0x19670Cu;
    {
        const bool branch_taken_0x19670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19670Cu;
        // 0x196710: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19670c) {
            ctx->pc = 0x19672Cu;
            goto label_19672c;
        }
    }
    ctx->pc = 0x196714u;
label_196714:
    // 0x196714: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_196718:
    if (ctx->pc == 0x196718u) {
        ctx->pc = 0x196718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196714u;
        // 0x196718: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19671Cu;
        goto label_19671c;
    }
    ctx->pc = 0x196714u;
    {
        const bool branch_taken_0x196714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196714u;
        // 0x196718: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196714) {
            ctx->pc = 0x19672Cu;
            goto label_19672c;
        }
    }
    ctx->pc = 0x19671Cu;
label_19671c:
    // 0x19671c: 0x40f809  jalr        $v0
label_196720:
    if (ctx->pc == 0x196720u) {
        ctx->pc = 0x196720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19671Cu;
        // 0x196720: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196724u;
        goto label_196724;
    }
    ctx->pc = 0x19671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196724u);
        ctx->pc = 0x196720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19671Cu;
        // 0x196720: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19671Cu, 0x196724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196724u;
label_196724:
    // 0x196724: 0xc19b5a0  jal         func_66D680
label_196728:
    if (ctx->pc == 0x196728u) {
        ctx->pc = 0x19672Cu;
        goto label_19672c;
    }
    ctx->pc = 0x196724u;
    SET_GPR_U32(ctx, 31, 0x19672Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x196724u, 0x19672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19672Cu;
label_19672c:
    // 0x19672c: 0x56000014  bnel        $s0, $zero, . + 4 + (0x14 << 2)
label_196730:
    if (ctx->pc == 0x196730u) {
        ctx->pc = 0x196730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19672Cu;
        // 0x196730: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196734u;
        goto label_196734;
    }
    ctx->pc = 0x19672Cu;
    {
        const bool branch_taken_0x19672c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19672c) {
            ctx->pc = 0x196730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19672Cu;
            // 0x196730: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196780u;
            goto label_196780;
        }
    }
    ctx->pc = 0x196734u;
label_196734:
    // 0x196734: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x196734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_196738:
    // 0x196738: 0x10b10006  beq         $a1, $s1, . + 4 + (0x6 << 2)
label_19673c:
    if (ctx->pc == 0x19673Cu) {
        ctx->pc = 0x19673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196738u;
        // 0x19673c: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196740u;
        goto label_196740;
    }
    ctx->pc = 0x196738u;
    {
        const bool branch_taken_0x196738 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x19673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196738u;
        // 0x19673c: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196738) {
            ctx->pc = 0x196754u;
            goto label_196754;
        }
    }
    ctx->pc = 0x196740u;
label_196740:
    // 0x196740: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
label_196744:
    if (ctx->pc == 0x196744u) {
        ctx->pc = 0x196748u;
        goto label_196748;
    }
    ctx->pc = 0x196740u;
    {
        const bool branch_taken_0x196740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x196740) {
            ctx->pc = 0x196754u;
            goto label_196754;
        }
    }
    ctx->pc = 0x196748u;
label_196748:
    // 0x196748: 0xc065b20  jal         func_196C80
label_19674c:
    if (ctx->pc == 0x19674Cu) {
        ctx->pc = 0x19674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196748u;
        // 0x19674c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196750u;
        goto label_196750;
    }
    ctx->pc = 0x196748u;
    SET_GPR_U32(ctx, 31, 0x196750u);
    ctx->pc = 0x19674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196748u;
    // 0x19674c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x196748u, 0x196750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196750u;
label_196750:
    // 0x196750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196754:
    // 0x196754: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_196758:
    if (ctx->pc == 0x196758u) {
        ctx->pc = 0x196758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196754u;
        // 0x196758: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19675Cu;
        goto label_19675c;
    }
    ctx->pc = 0x196754u;
    {
        const bool branch_taken_0x196754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x196754) {
            ctx->pc = 0x196758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196754u;
            // 0x196758: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196780u;
            goto label_196780;
        }
    }
    ctx->pc = 0x19675Cu;
label_19675c:
    // 0x19675c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x19675cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_196760:
    // 0x196760: 0x10b10006  beq         $a1, $s1, . + 4 + (0x6 << 2)
label_196764:
    if (ctx->pc == 0x196764u) {
        ctx->pc = 0x196764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196760u;
        // 0x196764: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196768u;
        goto label_196768;
    }
    ctx->pc = 0x196760u;
    {
        const bool branch_taken_0x196760 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x196764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196760u;
        // 0x196764: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196760) {
            ctx->pc = 0x19677Cu;
            goto label_19677c;
        }
    }
    ctx->pc = 0x196768u;
label_196768:
    // 0x196768: 0x54530005  bnel        $v0, $s3, . + 4 + (0x5 << 2)
label_19676c:
    if (ctx->pc == 0x19676Cu) {
        ctx->pc = 0x19676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196768u;
        // 0x19676c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196770u;
        goto label_196770;
    }
    ctx->pc = 0x196768u;
    {
        const bool branch_taken_0x196768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x196768) {
            ctx->pc = 0x19676Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196768u;
            // 0x19676c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196780u;
            goto label_196780;
        }
    }
    ctx->pc = 0x196770u;
label_196770:
    // 0x196770: 0xc065b20  jal         func_196C80
label_196774:
    if (ctx->pc == 0x196774u) {
        ctx->pc = 0x196774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196770u;
        // 0x196774: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196778u;
        goto label_196778;
    }
    ctx->pc = 0x196770u;
    SET_GPR_U32(ctx, 31, 0x196778u);
    ctx->pc = 0x196774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196770u;
    // 0x196774: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x196770u, 0x196778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196778u;
label_196778:
    // 0x196778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19677c:
    // 0x19677c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19677cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_196780:
    // 0x196780: 0x256102b  sltu        $v0, $s2, $s6
    ctx->pc = 0x196780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_196784:
    // 0x196784: 0x5440ffb4  bnel        $v0, $zero, . + 4 + (-0x4C << 2)
label_196788:
    if (ctx->pc == 0x196788u) {
        ctx->pc = 0x196788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196784u;
        // 0x196788: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19678Cu;
        goto label_19678c;
    }
    ctx->pc = 0x196784u;
    {
        const bool branch_taken_0x196784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196784) {
            ctx->pc = 0x196788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196784u;
            // 0x196788: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_196658;
        }
    }
    ctx->pc = 0x19678Cu;
label_19678c:
    // 0x19678c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19678cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_196790:
    // 0x196790: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_196794:
    if (ctx->pc == 0x196794u) {
        ctx->pc = 0x196794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196790u;
        // 0x196794: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196798u;
        goto label_196798;
    }
    ctx->pc = 0x196790u;
    {
        const bool branch_taken_0x196790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196790u;
        // 0x196794: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196790) {
            ctx->pc = 0x1967A4u;
            goto label_1967a4;
        }
    }
    ctx->pc = 0x196798u;
label_196798:
    // 0x196798: 0xc1ff972  jal         func_7FE5C8
label_19679c:
    if (ctx->pc == 0x19679Cu) {
        ctx->pc = 0x19679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196798u;
        // 0x19679c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1967A0u;
        goto label_1967a0;
    }
    ctx->pc = 0x196798u;
    SET_GPR_U32(ctx, 31, 0x1967A0u);
    ctx->pc = 0x19679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196798u;
    // 0x19679c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x196798u, 0x1967A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1967A0u;
label_1967a0:
    // 0x1967a0: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x1967a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1967a4:
    // 0x1967a4: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x1967a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_1967a8:
    // 0x1967a8: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
label_1967ac:
    if (ctx->pc == 0x1967ACu) {
        ctx->pc = 0x1967B0u;
        goto label_1967b0;
    }
    ctx->pc = 0x1967A8u;
    {
        const bool branch_taken_0x1967a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1967a8) {
            ctx->pc = 0x1965F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1965f8;
        }
    }
    ctx->pc = 0x1967B0u;
label_1967b0:
    // 0x1967b0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1967b4:
    if (ctx->pc == 0x1967B4u) {
        ctx->pc = 0x1967B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967B0u;
        // 0x1967b4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1967B8u;
        goto label_1967b8;
    }
    ctx->pc = 0x1967B0u;
    {
        const bool branch_taken_0x1967b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1967B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967B0u;
        // 0x1967b4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1967b0) {
            ctx->pc = 0x1967C8u;
            goto label_1967c8;
        }
    }
    ctx->pc = 0x1967B8u;
label_1967b8:
    // 0x1967b8: 0xc190688  jal         func_641A20
label_1967bc:
    if (ctx->pc == 0x1967BCu) {
        ctx->pc = 0x1967C0u;
        goto label_1967c0;
    }
    ctx->pc = 0x1967B8u;
    SET_GPR_U32(ctx, 31, 0x1967C0u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x1967B8u, 0x1967C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1967C0u;
label_1967c0:
    // 0x1967c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1967c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1967c4:
    // 0x1967c4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1967c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1967c8:
    // 0x1967c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1967cc:
    if (ctx->pc == 0x1967CCu) {
        ctx->pc = 0x1967CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967C8u;
        // 0x1967cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1967D0u;
        goto label_1967d0;
    }
    ctx->pc = 0x1967C8u;
    {
        const bool branch_taken_0x1967c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1967CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967C8u;
        // 0x1967cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1967c8) {
            ctx->pc = 0x1967E0u;
            goto label_1967e0;
        }
    }
    ctx->pc = 0x1967D0u;
label_1967d0:
    // 0x1967d0: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1967d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_1967d4:
    // 0x1967d4: 0xc19bb72  jal         func_66EDC8
label_1967d8:
    if (ctx->pc == 0x1967D8u) {
        ctx->pc = 0x1967D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967D4u;
        // 0x1967d8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1967DCu;
        goto label_1967dc;
    }
    ctx->pc = 0x1967D4u;
    SET_GPR_U32(ctx, 31, 0x1967DCu);
    ctx->pc = 0x1967D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1967D4u;
    // 0x1967d8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1967D4u, 0x1967DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1967DCu;
label_1967dc:
    // 0x1967dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1967dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1967e0:
    // 0x1967e0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1967e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1967e4:
    // 0x1967e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1967e8:
    if (ctx->pc == 0x1967E8u) {
        ctx->pc = 0x1967E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967E4u;
        // 0x1967e8: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1967ECu;
        goto label_1967ec;
    }
    ctx->pc = 0x1967E4u;
    {
        const bool branch_taken_0x1967e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1967E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967E4u;
        // 0x1967e8: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1967e4) {
            ctx->pc = 0x1967FCu;
            goto label_1967fc;
        }
    }
    ctx->pc = 0x1967ECu;
label_1967ec:
    // 0x1967ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1967ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1967f0:
    // 0x1967f0: 0xc19bb72  jal         func_66EDC8
label_1967f4:
    if (ctx->pc == 0x1967F4u) {
        ctx->pc = 0x1967F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967F0u;
        // 0x1967f4: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1967F8u;
        goto label_1967f8;
    }
    ctx->pc = 0x1967F0u;
    SET_GPR_U32(ctx, 31, 0x1967F8u);
    ctx->pc = 0x1967F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1967F0u;
    // 0x1967f4: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1967F0u, 0x1967F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1967F8u;
label_1967f8:
    // 0x1967f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1967f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1967fc:
    // 0x1967fc: 0xc1f203e  jal         func_7C80F8
label_196800:
    if (ctx->pc == 0x196800u) {
        ctx->pc = 0x196800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967FCu;
        // 0x196800: 0x8f84d6d8  lw          $a0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196804u;
        goto label_196804;
    }
    ctx->pc = 0x1967FCu;
    SET_GPR_U32(ctx, 31, 0x196804u);
    ctx->pc = 0x196800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1967FCu;
    // 0x196800: 0x8f84d6d8  lw          $a0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1967FCu, 0x196804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196804u;
label_196804:
    // 0x196804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x196804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_196808:
    // 0x196808: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x196808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19680c:
    // 0x19680c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x19680cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_196810:
    // 0x196810: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x196810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_196814:
    // 0x196814: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x196814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_196818:
    // 0x196818: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x196818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19681c:
    // 0x19681c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x19681cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_196820:
    // 0x196820: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x196820u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_196824:
    // 0x196824: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x196824u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_196828:
    // 0x196828: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x196828u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19682c:
    // 0x19682c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19682cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_196830:
    // 0x196830: 0xaf80d6d8  sw          $zero, -0x2928($gp)
    ctx->pc = 0x196830u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 0));
label_196834:
    // 0x196834: 0x3e00008  jr          $ra
label_196838:
    if (ctx->pc == 0x196838u) {
        ctx->pc = 0x196838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196834u;
        // 0x196838: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19683Cu;
        goto label_19683c;
    }
    ctx->pc = 0x196834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196834u;
        // 0x196838: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19683Cu;
label_19683c:
    // 0x19683c: 0x0  nop
    ctx->pc = 0x19683cu;
    // NOP
}
