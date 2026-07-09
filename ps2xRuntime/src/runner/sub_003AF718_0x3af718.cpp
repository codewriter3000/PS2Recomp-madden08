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

// Function: sub_003AF718
// Address: 0x3af718 - 0x3afb10
void sub_003AF718_0x3af718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AF718_0x3af718");
#endif

    switch (ctx->pc) {
        case 0x3af718u: goto label_3af718;
        case 0x3af71cu: goto label_3af71c;
        case 0x3af720u: goto label_3af720;
        case 0x3af724u: goto label_3af724;
        case 0x3af728u: goto label_3af728;
        case 0x3af72cu: goto label_3af72c;
        case 0x3af730u: goto label_3af730;
        case 0x3af734u: goto label_3af734;
        case 0x3af738u: goto label_3af738;
        case 0x3af73cu: goto label_3af73c;
        case 0x3af740u: goto label_3af740;
        case 0x3af744u: goto label_3af744;
        case 0x3af748u: goto label_3af748;
        case 0x3af74cu: goto label_3af74c;
        case 0x3af750u: goto label_3af750;
        case 0x3af754u: goto label_3af754;
        case 0x3af758u: goto label_3af758;
        case 0x3af75cu: goto label_3af75c;
        case 0x3af760u: goto label_3af760;
        case 0x3af764u: goto label_3af764;
        case 0x3af768u: goto label_3af768;
        case 0x3af76cu: goto label_3af76c;
        case 0x3af770u: goto label_3af770;
        case 0x3af774u: goto label_3af774;
        case 0x3af778u: goto label_3af778;
        case 0x3af77cu: goto label_3af77c;
        case 0x3af780u: goto label_3af780;
        case 0x3af784u: goto label_3af784;
        case 0x3af788u: goto label_3af788;
        case 0x3af78cu: goto label_3af78c;
        case 0x3af790u: goto label_3af790;
        case 0x3af794u: goto label_3af794;
        case 0x3af798u: goto label_3af798;
        case 0x3af79cu: goto label_3af79c;
        case 0x3af7a0u: goto label_3af7a0;
        case 0x3af7a4u: goto label_3af7a4;
        case 0x3af7a8u: goto label_3af7a8;
        case 0x3af7acu: goto label_3af7ac;
        case 0x3af7b0u: goto label_3af7b0;
        case 0x3af7b4u: goto label_3af7b4;
        case 0x3af7b8u: goto label_3af7b8;
        case 0x3af7bcu: goto label_3af7bc;
        case 0x3af7c0u: goto label_3af7c0;
        case 0x3af7c4u: goto label_3af7c4;
        case 0x3af7c8u: goto label_3af7c8;
        case 0x3af7ccu: goto label_3af7cc;
        case 0x3af7d0u: goto label_3af7d0;
        case 0x3af7d4u: goto label_3af7d4;
        case 0x3af7d8u: goto label_3af7d8;
        case 0x3af7dcu: goto label_3af7dc;
        case 0x3af7e0u: goto label_3af7e0;
        case 0x3af7e4u: goto label_3af7e4;
        case 0x3af7e8u: goto label_3af7e8;
        case 0x3af7ecu: goto label_3af7ec;
        case 0x3af7f0u: goto label_3af7f0;
        case 0x3af7f4u: goto label_3af7f4;
        case 0x3af7f8u: goto label_3af7f8;
        case 0x3af7fcu: goto label_3af7fc;
        case 0x3af800u: goto label_3af800;
        case 0x3af804u: goto label_3af804;
        case 0x3af808u: goto label_3af808;
        case 0x3af80cu: goto label_3af80c;
        case 0x3af810u: goto label_3af810;
        case 0x3af814u: goto label_3af814;
        case 0x3af818u: goto label_3af818;
        case 0x3af81cu: goto label_3af81c;
        case 0x3af820u: goto label_3af820;
        case 0x3af824u: goto label_3af824;
        case 0x3af828u: goto label_3af828;
        case 0x3af82cu: goto label_3af82c;
        case 0x3af830u: goto label_3af830;
        case 0x3af834u: goto label_3af834;
        case 0x3af838u: goto label_3af838;
        case 0x3af83cu: goto label_3af83c;
        case 0x3af840u: goto label_3af840;
        case 0x3af844u: goto label_3af844;
        case 0x3af848u: goto label_3af848;
        case 0x3af84cu: goto label_3af84c;
        case 0x3af850u: goto label_3af850;
        case 0x3af854u: goto label_3af854;
        case 0x3af858u: goto label_3af858;
        case 0x3af85cu: goto label_3af85c;
        case 0x3af860u: goto label_3af860;
        case 0x3af864u: goto label_3af864;
        case 0x3af868u: goto label_3af868;
        case 0x3af86cu: goto label_3af86c;
        case 0x3af870u: goto label_3af870;
        case 0x3af874u: goto label_3af874;
        case 0x3af878u: goto label_3af878;
        case 0x3af87cu: goto label_3af87c;
        case 0x3af880u: goto label_3af880;
        case 0x3af884u: goto label_3af884;
        case 0x3af888u: goto label_3af888;
        case 0x3af88cu: goto label_3af88c;
        case 0x3af890u: goto label_3af890;
        case 0x3af894u: goto label_3af894;
        case 0x3af898u: goto label_3af898;
        case 0x3af89cu: goto label_3af89c;
        case 0x3af8a0u: goto label_3af8a0;
        case 0x3af8a4u: goto label_3af8a4;
        case 0x3af8a8u: goto label_3af8a8;
        case 0x3af8acu: goto label_3af8ac;
        case 0x3af8b0u: goto label_3af8b0;
        case 0x3af8b4u: goto label_3af8b4;
        case 0x3af8b8u: goto label_3af8b8;
        case 0x3af8bcu: goto label_3af8bc;
        case 0x3af8c0u: goto label_3af8c0;
        case 0x3af8c4u: goto label_3af8c4;
        case 0x3af8c8u: goto label_3af8c8;
        case 0x3af8ccu: goto label_3af8cc;
        case 0x3af8d0u: goto label_3af8d0;
        case 0x3af8d4u: goto label_3af8d4;
        case 0x3af8d8u: goto label_3af8d8;
        case 0x3af8dcu: goto label_3af8dc;
        case 0x3af8e0u: goto label_3af8e0;
        case 0x3af8e4u: goto label_3af8e4;
        case 0x3af8e8u: goto label_3af8e8;
        case 0x3af8ecu: goto label_3af8ec;
        case 0x3af8f0u: goto label_3af8f0;
        case 0x3af8f4u: goto label_3af8f4;
        case 0x3af8f8u: goto label_3af8f8;
        case 0x3af8fcu: goto label_3af8fc;
        case 0x3af900u: goto label_3af900;
        case 0x3af904u: goto label_3af904;
        case 0x3af908u: goto label_3af908;
        case 0x3af90cu: goto label_3af90c;
        case 0x3af910u: goto label_3af910;
        case 0x3af914u: goto label_3af914;
        case 0x3af918u: goto label_3af918;
        case 0x3af91cu: goto label_3af91c;
        case 0x3af920u: goto label_3af920;
        case 0x3af924u: goto label_3af924;
        case 0x3af928u: goto label_3af928;
        case 0x3af92cu: goto label_3af92c;
        case 0x3af930u: goto label_3af930;
        case 0x3af934u: goto label_3af934;
        case 0x3af938u: goto label_3af938;
        case 0x3af93cu: goto label_3af93c;
        case 0x3af940u: goto label_3af940;
        case 0x3af944u: goto label_3af944;
        case 0x3af948u: goto label_3af948;
        case 0x3af94cu: goto label_3af94c;
        case 0x3af950u: goto label_3af950;
        case 0x3af954u: goto label_3af954;
        case 0x3af958u: goto label_3af958;
        case 0x3af95cu: goto label_3af95c;
        case 0x3af960u: goto label_3af960;
        case 0x3af964u: goto label_3af964;
        case 0x3af968u: goto label_3af968;
        case 0x3af96cu: goto label_3af96c;
        case 0x3af970u: goto label_3af970;
        case 0x3af974u: goto label_3af974;
        case 0x3af978u: goto label_3af978;
        case 0x3af97cu: goto label_3af97c;
        case 0x3af980u: goto label_3af980;
        case 0x3af984u: goto label_3af984;
        case 0x3af988u: goto label_3af988;
        case 0x3af98cu: goto label_3af98c;
        case 0x3af990u: goto label_3af990;
        case 0x3af994u: goto label_3af994;
        case 0x3af998u: goto label_3af998;
        case 0x3af99cu: goto label_3af99c;
        case 0x3af9a0u: goto label_3af9a0;
        case 0x3af9a4u: goto label_3af9a4;
        case 0x3af9a8u: goto label_3af9a8;
        case 0x3af9acu: goto label_3af9ac;
        case 0x3af9b0u: goto label_3af9b0;
        case 0x3af9b4u: goto label_3af9b4;
        case 0x3af9b8u: goto label_3af9b8;
        case 0x3af9bcu: goto label_3af9bc;
        case 0x3af9c0u: goto label_3af9c0;
        case 0x3af9c4u: goto label_3af9c4;
        case 0x3af9c8u: goto label_3af9c8;
        case 0x3af9ccu: goto label_3af9cc;
        case 0x3af9d0u: goto label_3af9d0;
        case 0x3af9d4u: goto label_3af9d4;
        case 0x3af9d8u: goto label_3af9d8;
        case 0x3af9dcu: goto label_3af9dc;
        case 0x3af9e0u: goto label_3af9e0;
        case 0x3af9e4u: goto label_3af9e4;
        case 0x3af9e8u: goto label_3af9e8;
        case 0x3af9ecu: goto label_3af9ec;
        case 0x3af9f0u: goto label_3af9f0;
        case 0x3af9f4u: goto label_3af9f4;
        case 0x3af9f8u: goto label_3af9f8;
        case 0x3af9fcu: goto label_3af9fc;
        case 0x3afa00u: goto label_3afa00;
        case 0x3afa04u: goto label_3afa04;
        case 0x3afa08u: goto label_3afa08;
        case 0x3afa0cu: goto label_3afa0c;
        case 0x3afa10u: goto label_3afa10;
        case 0x3afa14u: goto label_3afa14;
        case 0x3afa18u: goto label_3afa18;
        case 0x3afa1cu: goto label_3afa1c;
        case 0x3afa20u: goto label_3afa20;
        case 0x3afa24u: goto label_3afa24;
        case 0x3afa28u: goto label_3afa28;
        case 0x3afa2cu: goto label_3afa2c;
        case 0x3afa30u: goto label_3afa30;
        case 0x3afa34u: goto label_3afa34;
        case 0x3afa38u: goto label_3afa38;
        case 0x3afa3cu: goto label_3afa3c;
        case 0x3afa40u: goto label_3afa40;
        case 0x3afa44u: goto label_3afa44;
        case 0x3afa48u: goto label_3afa48;
        case 0x3afa4cu: goto label_3afa4c;
        case 0x3afa50u: goto label_3afa50;
        case 0x3afa54u: goto label_3afa54;
        case 0x3afa58u: goto label_3afa58;
        case 0x3afa5cu: goto label_3afa5c;
        case 0x3afa60u: goto label_3afa60;
        case 0x3afa64u: goto label_3afa64;
        case 0x3afa68u: goto label_3afa68;
        case 0x3afa6cu: goto label_3afa6c;
        case 0x3afa70u: goto label_3afa70;
        case 0x3afa74u: goto label_3afa74;
        case 0x3afa78u: goto label_3afa78;
        case 0x3afa7cu: goto label_3afa7c;
        case 0x3afa80u: goto label_3afa80;
        case 0x3afa84u: goto label_3afa84;
        case 0x3afa88u: goto label_3afa88;
        case 0x3afa8cu: goto label_3afa8c;
        case 0x3afa90u: goto label_3afa90;
        case 0x3afa94u: goto label_3afa94;
        case 0x3afa98u: goto label_3afa98;
        case 0x3afa9cu: goto label_3afa9c;
        case 0x3afaa0u: goto label_3afaa0;
        case 0x3afaa4u: goto label_3afaa4;
        case 0x3afaa8u: goto label_3afaa8;
        case 0x3afaacu: goto label_3afaac;
        case 0x3afab0u: goto label_3afab0;
        case 0x3afab4u: goto label_3afab4;
        case 0x3afab8u: goto label_3afab8;
        case 0x3afabcu: goto label_3afabc;
        case 0x3afac0u: goto label_3afac0;
        case 0x3afac4u: goto label_3afac4;
        case 0x3afac8u: goto label_3afac8;
        case 0x3afaccu: goto label_3afacc;
        case 0x3afad0u: goto label_3afad0;
        case 0x3afad4u: goto label_3afad4;
        case 0x3afad8u: goto label_3afad8;
        case 0x3afadcu: goto label_3afadc;
        case 0x3afae0u: goto label_3afae0;
        case 0x3afae4u: goto label_3afae4;
        case 0x3afae8u: goto label_3afae8;
        case 0x3afaecu: goto label_3afaec;
        case 0x3afaf0u: goto label_3afaf0;
        case 0x3afaf4u: goto label_3afaf4;
        case 0x3afaf8u: goto label_3afaf8;
        case 0x3afafcu: goto label_3afafc;
        case 0x3afb00u: goto label_3afb00;
        case 0x3afb04u: goto label_3afb04;
        case 0x3afb08u: goto label_3afb08;
        case 0x3afb0cu: goto label_3afb0c;
        default: break;
    }

    ctx->pc = 0x3af718u;

label_3af718:
    // 0x3af718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3af718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3af71c:
    // 0x3af71c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3af71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3af720:
    // 0x3af720: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3af720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af724:
    // 0x3af724: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3af724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3af728:
    // 0x3af728: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3af728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3af72c:
    // 0x3af72c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3af72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3af730:
    // 0x3af730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af734:
    // 0x3af734: 0xc115cd0  jal         func_457340
label_3af738:
    if (ctx->pc == 0x3AF738u) {
        ctx->pc = 0x3AF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF734u;
        // 0x3af738: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF73Cu;
        goto label_3af73c;
    }
    ctx->pc = 0x3AF734u;
    SET_GPR_U32(ctx, 31, 0x3AF73Cu);
    ctx->pc = 0x3AF738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF734u;
    // 0x3af738: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AF734u, 0x3AF73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF73Cu;
label_3af73c:
    // 0x3af73c: 0xc1197a4  jal         func_465E90
label_3af740:
    if (ctx->pc == 0x3AF740u) {
        ctx->pc = 0x3AF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF73Cu;
        // 0x3af740: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF744u;
        goto label_3af744;
    }
    ctx->pc = 0x3AF73Cu;
    SET_GPR_U32(ctx, 31, 0x3AF744u);
    ctx->pc = 0x3AF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF73Cu;
    // 0x3af740: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3AF73Cu, 0x3AF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF744u;
label_3af744:
    // 0x3af744: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3af744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3af748:
    // 0x3af748: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3af748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3af74c:
    // 0x3af74c: 0x24631638  addiu       $v1, $v1, 0x1638
    ctx->pc = 0x3af74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5688));
label_3af750:
    // 0x3af750: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3af750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3af754:
    // 0x3af754: 0x24421668  addiu       $v0, $v0, 0x1668
    ctx->pc = 0x3af754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5736));
label_3af758:
    // 0x3af758: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x3af758u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_3af75c:
    // 0x3af75c: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x3af75cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
label_3af760:
    // 0x3af760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3af760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af764:
    // 0x3af764: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3af764u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3af768:
    // 0x3af768: 0xae450010  sw          $a1, 0x10($s2)
    ctx->pc = 0x3af768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 5));
label_3af76c:
    // 0x3af76c: 0xc115d28  jal         func_4574A0
label_3af770:
    if (ctx->pc == 0x3AF770u) {
        ctx->pc = 0x3AF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF76Cu;
        // 0x3af770: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF774u;
        goto label_3af774;
    }
    ctx->pc = 0x3AF76Cu;
    SET_GPR_U32(ctx, 31, 0x3AF774u);
    ctx->pc = 0x3AF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF76Cu;
    // 0x3af770: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3AF76Cu, 0x3AF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF774u;
label_3af774:
    // 0x3af774: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af778:
    // 0x3af778: 0xc0ec210  jal         func_3B0840
label_3af77c:
    if (ctx->pc == 0x3AF77Cu) {
        ctx->pc = 0x3AF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF778u;
        // 0x3af77c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF780u;
        goto label_3af780;
    }
    ctx->pc = 0x3AF778u;
    SET_GPR_U32(ctx, 31, 0x3AF780u);
    ctx->pc = 0x3AF77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF778u;
    // 0x3af77c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF778u, 0x3AF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF780u;
label_3af780:
    // 0x3af780: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af784:
    // 0x3af784: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x3af784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3af788:
    // 0x3af788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3af788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af78c:
    // 0x3af78c: 0xc0fdbd8  jal         func_3F6F60
label_3af790:
    if (ctx->pc == 0x3AF790u) {
        ctx->pc = 0x3AF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF78Cu;
        // 0x3af790: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF794u;
        goto label_3af794;
    }
    ctx->pc = 0x3AF78Cu;
    SET_GPR_U32(ctx, 31, 0x3AF794u);
    ctx->pc = 0x3AF790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF78Cu;
    // 0x3af790: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6F60u, 0x3AF78Cu, 0x3AF794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF794u;
label_3af794:
    // 0x3af794: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3af798:
    if (ctx->pc == 0x3AF798u) {
        ctx->pc = 0x3AF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF794u;
        // 0x3af798: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF79Cu;
        goto label_3af79c;
    }
    ctx->pc = 0x3AF794u;
    {
        const bool branch_taken_0x3af794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF794u;
        // 0x3af798: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af794) {
            ctx->pc = 0x3AF7C4u;
            goto label_3af7c4;
        }
    }
    ctx->pc = 0x3AF79Cu;
label_3af79c:
    // 0x3af79c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3af79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3af7a0:
    // 0x3af7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3af7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af7a4:
    // 0x3af7a4: 0x24a5f890  addiu       $a1, $a1, -0x770
    ctx->pc = 0x3af7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965392));
label_3af7a8:
    // 0x3af7a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3af7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af7ac:
    // 0x3af7ac: 0xc0fdcee  jal         func_3F73B8
label_3af7b0:
    if (ctx->pc == 0x3AF7B0u) {
        ctx->pc = 0x3AF7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7ACu;
        // 0x3af7b0: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF7B4u;
        goto label_3af7b4;
    }
    ctx->pc = 0x3AF7ACu;
    SET_GPR_U32(ctx, 31, 0x3AF7B4u);
    ctx->pc = 0x3AF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF7ACu;
    // 0x3af7b0: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3AF7ACu, 0x3AF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF7B4u;
label_3af7b4:
    // 0x3af7b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3af7b8:
    if (ctx->pc == 0x3AF7B8u) {
        ctx->pc = 0x3AF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7B4u;
        // 0x3af7b8: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF7BCu;
        goto label_3af7bc;
    }
    ctx->pc = 0x3AF7B4u;
    {
        const bool branch_taken_0x3af7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7B4u;
        // 0x3af7b8: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af7b4) {
            ctx->pc = 0x3AF7C4u;
            goto label_3af7c4;
        }
    }
    ctx->pc = 0x3AF7BCu;
label_3af7bc:
    // 0x3af7bc: 0xc0fdd78  jal         func_3F75E0
label_3af7c0:
    if (ctx->pc == 0x3AF7C0u) {
        ctx->pc = 0x3AF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7BCu;
        // 0x3af7c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF7C4u;
        goto label_3af7c4;
    }
    ctx->pc = 0x3AF7BCu;
    SET_GPR_U32(ctx, 31, 0x3AF7C4u);
    ctx->pc = 0x3AF7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF7BCu;
    // 0x3af7c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF7BCu, 0x3AF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF7C4u;
label_3af7c4:
    // 0x3af7c4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3af7c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af7c8:
    // 0x3af7c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3af7c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af7cc:
    // 0x3af7cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3af7ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af7d0:
    // 0x3af7d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3af7d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af7d4:
    // 0x3af7d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af7d8:
    // 0x3af7d8: 0x3e00008  jr          $ra
label_3af7dc:
    if (ctx->pc == 0x3AF7DCu) {
        ctx->pc = 0x3AF7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7D8u;
        // 0x3af7dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF7E0u;
        goto label_3af7e0;
    }
    ctx->pc = 0x3AF7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7D8u;
        // 0x3af7dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF7E0u;
label_3af7e0:
    // 0x3af7e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af7e4:
    // 0x3af7e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af7e8:
    // 0x3af7e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af7ec:
    // 0x3af7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af7f0:
    // 0x3af7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af7f4:
    // 0x3af7f4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3af7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3af7f8:
    // 0x3af7f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3af7fc:
    if (ctx->pc == 0x3AF7FCu) {
        ctx->pc = 0x3AF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7F8u;
        // 0x3af7fc: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF800u;
        goto label_3af800;
    }
    ctx->pc = 0x3AF7F8u;
    {
        const bool branch_taken_0x3af7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7F8u;
        // 0x3af7fc: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af7f8) {
            ctx->pc = 0x3AF820u;
            goto label_3af820;
        }
    }
    ctx->pc = 0x3AF800u;
label_3af800:
    // 0x3af800: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af804:
    // 0x3af804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af808:
    // 0x3af808: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3af808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af80c:
    // 0x3af80c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af810:
    // 0x3af810: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af814:
    // 0x3af814: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af818:
    // 0x3af818: 0x60f809  jalr        $v1
label_3af81c:
    if (ctx->pc == 0x3AF81Cu) {
        ctx->pc = 0x3AF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF818u;
        // 0x3af81c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF820u;
        goto label_3af820;
    }
    ctx->pc = 0x3AF818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF820u);
        ctx->pc = 0x3AF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF818u;
        // 0x3af81c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF818u, 0x3AF820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF820u;
label_3af820:
    // 0x3af820: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3af824:
    if (ctx->pc == 0x3AF824u) {
        ctx->pc = 0x3AF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF820u;
        // 0x3af824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF828u;
        goto label_3af828;
    }
    ctx->pc = 0x3AF820u;
    {
        const bool branch_taken_0x3af820 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF820u;
        // 0x3af824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af820) {
            ctx->pc = 0x3AF834u;
            goto label_3af834;
        }
    }
    ctx->pc = 0x3AF828u;
label_3af828:
    // 0x3af828: 0xc115d3c  jal         func_4574F0
label_3af82c:
    if (ctx->pc == 0x3AF82Cu) {
        ctx->pc = 0x3AF82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF828u;
        // 0x3af82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF830u;
        goto label_3af830;
    }
    ctx->pc = 0x3AF828u;
    SET_GPR_U32(ctx, 31, 0x3AF830u);
    ctx->pc = 0x3AF82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF828u;
    // 0x3af82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF828u, 0x3AF830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF830u;
label_3af830:
    // 0x3af830: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3af830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af834:
    // 0x3af834: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af838:
    // 0x3af838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af83c:
    // 0x3af83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af840:
    // 0x3af840: 0x3e00008  jr          $ra
label_3af844:
    if (ctx->pc == 0x3AF844u) {
        ctx->pc = 0x3AF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF840u;
        // 0x3af844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF848u;
        goto label_3af848;
    }
    ctx->pc = 0x3AF840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF840u;
        // 0x3af844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF848u;
label_3af848:
    // 0x3af848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af84c:
    // 0x3af84c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af850:
    // 0x3af850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af854:
    // 0x3af854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af858:
    // 0x3af858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af85c:
    // 0x3af85c: 0xc0ec210  jal         func_3B0840
label_3af860:
    if (ctx->pc == 0x3AF860u) {
        ctx->pc = 0x3AF860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF85Cu;
        // 0x3af860: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF864u;
        goto label_3af864;
    }
    ctx->pc = 0x3AF85Cu;
    SET_GPR_U32(ctx, 31, 0x3AF864u);
    ctx->pc = 0x3AF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF85Cu;
    // 0x3af860: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF85Cu, 0x3AF864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF864u;
label_3af864:
    // 0x3af864: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3af868:
    if (ctx->pc == 0x3AF868u) {
        ctx->pc = 0x3AF86Cu;
        goto label_3af86c;
    }
    ctx->pc = 0x3AF864u;
    {
        const bool branch_taken_0x3af864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af864) {
            ctx->pc = 0x3AF874u;
            goto label_3af874;
        }
    }
    ctx->pc = 0x3AF86Cu;
label_3af86c:
    // 0x3af86c: 0xc0fdd78  jal         func_3F75E0
label_3af870:
    if (ctx->pc == 0x3AF870u) {
        ctx->pc = 0x3AF870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF86Cu;
        // 0x3af870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF874u;
        goto label_3af874;
    }
    ctx->pc = 0x3AF86Cu;
    SET_GPR_U32(ctx, 31, 0x3AF874u);
    ctx->pc = 0x3AF870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF86Cu;
    // 0x3af870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF86Cu, 0x3AF874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF874u;
label_3af874:
    // 0x3af874: 0xc115d3c  jal         func_4574F0
label_3af878:
    if (ctx->pc == 0x3AF878u) {
        ctx->pc = 0x3AF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF874u;
        // 0x3af878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF87Cu;
        goto label_3af87c;
    }
    ctx->pc = 0x3AF874u;
    SET_GPR_U32(ctx, 31, 0x3AF87Cu);
    ctx->pc = 0x3AF878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF874u;
    // 0x3af878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF874u, 0x3AF87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF87Cu;
label_3af87c:
    // 0x3af87c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af880:
    // 0x3af880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af884:
    // 0x3af884: 0x3e00008  jr          $ra
label_3af888:
    if (ctx->pc == 0x3AF888u) {
        ctx->pc = 0x3AF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF884u;
        // 0x3af888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF88Cu;
        goto label_3af88c;
    }
    ctx->pc = 0x3AF884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF884u;
        // 0x3af888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF88Cu;
label_3af88c:
    // 0x3af88c: 0x0  nop
    ctx->pc = 0x3af88cu;
    // NOP
label_3af890:
    // 0x3af890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3af890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3af894:
    // 0x3af894: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3af894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3af898:
    // 0x3af898: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3af898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3af89c:
    // 0x3af89c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3af89cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af8a0:
    // 0x3af8a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3af8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3af8a4:
    // 0x3af8a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3af8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3af8a8:
    // 0x3af8a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3af8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3af8ac:
    // 0x3af8ac: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3af8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3af8b0:
    // 0x3af8b0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3af8b4:
    if (ctx->pc == 0x3AF8B4u) {
        ctx->pc = 0x3AF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8B0u;
        // 0x3af8b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8B8u;
        goto label_3af8b8;
    }
    ctx->pc = 0x3AF8B0u;
    {
        const bool branch_taken_0x3af8b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8B0u;
        // 0x3af8b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8b0) {
            ctx->pc = 0x3AF8D0u;
            goto label_3af8d0;
        }
    }
    ctx->pc = 0x3AF8B8u;
label_3af8b8:
    // 0x3af8b8: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3af8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3af8bc:
    // 0x3af8bc: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af8c0:
    // 0x3af8c0: 0x10c20038  beq         $a2, $v0, . + 4 + (0x38 << 2)
label_3af8c4:
    if (ctx->pc == 0x3AF8C4u) {
        ctx->pc = 0x3AF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C0u;
        // 0x3af8c4: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8C8u;
        goto label_3af8c8;
    }
    ctx->pc = 0x3AF8C0u;
    {
        const bool branch_taken_0x3af8c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C0u;
        // 0x3af8c4: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8c0) {
            ctx->pc = 0x3AF9A4u;
            goto label_3af9a4;
        }
    }
    ctx->pc = 0x3AF8C8u;
label_3af8c8:
    // 0x3af8c8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3af8cc:
    if (ctx->pc == 0x3AF8CCu) {
        ctx->pc = 0x3AF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C8u;
        // 0x3af8cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8D0u;
        goto label_3af8d0;
    }
    ctx->pc = 0x3AF8C8u;
    {
        const bool branch_taken_0x3af8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C8u;
        // 0x3af8cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8c8) {
            ctx->pc = 0x3AF9C4u;
            goto label_3af9c4;
        }
    }
    ctx->pc = 0x3AF8D0u;
label_3af8d0:
    // 0x3af8d0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3af8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3af8d4:
    // 0x3af8d4: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3af8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3af8d8:
    // 0x3af8d8: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3af8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3af8dc:
    // 0x3af8dc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3af8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3af8e0:
    // 0x3af8e0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3af8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3af8e4:
    // 0x3af8e4: 0xc0d48b2  jal         func_3522C8
label_3af8e8:
    if (ctx->pc == 0x3AF8E8u) {
        ctx->pc = 0x3AF8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8E4u;
        // 0x3af8e8: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8ECu;
        goto label_3af8ec;
    }
    ctx->pc = 0x3AF8E4u;
    SET_GPR_U32(ctx, 31, 0x3AF8ECu);
    ctx->pc = 0x3AF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF8E4u;
    // 0x3af8e8: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3522C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C8u, 0x3AF8E4u, 0x3AF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF8ECu;
label_3af8ec:
    // 0x3af8ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3af8ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af8f0:
    // 0x3af8f0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3af8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3af8f4:
    // 0x3af8f4: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x3af8f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3af8f8:
    // 0x3af8f8: 0x6200022  bltz        $s1, . + 4 + (0x22 << 2)
label_3af8fc:
    if (ctx->pc == 0x3AF8FCu) {
        ctx->pc = 0x3AF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8F8u;
        // 0x3af8fc: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF900u;
        goto label_3af900;
    }
    ctx->pc = 0x3AF8F8u;
    {
        const bool branch_taken_0x3af8f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x3AF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8F8u;
        // 0x3af8fc: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8f8) {
            ctx->pc = 0x3AF984u;
            goto label_3af984;
        }
    }
    ctx->pc = 0x3AF900u;
label_3af900:
    // 0x3af900: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x3af900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3af904:
    // 0x3af904: 0x0  nop
    ctx->pc = 0x3af904u;
    // NOP
label_3af908:
    // 0x3af908: 0xc116efa  jal         func_45BBE8
label_3af90c:
    if (ctx->pc == 0x3AF90Cu) {
        ctx->pc = 0x3AF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF908u;
        // 0x3af90c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF910u;
        goto label_3af910;
    }
    ctx->pc = 0x3AF908u;
    SET_GPR_U32(ctx, 31, 0x3AF910u);
    ctx->pc = 0x3AF90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF908u;
    // 0x3af90c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3AF908u, 0x3AF910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF910u;
label_3af910:
    // 0x3af910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af914:
    // 0x3af914: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3af914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3af918:
    // 0x3af918: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x3af918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3af91c:
    // 0x3af91c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3af91cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3af920:
    // 0x3af920: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3af920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3af924:
    // 0x3af924: 0x40f809  jalr        $v0
label_3af928:
    if (ctx->pc == 0x3AF928u) {
        ctx->pc = 0x3AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF924u;
        // 0x3af928: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF92Cu;
        goto label_3af92c;
    }
    ctx->pc = 0x3AF924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF92Cu);
        ctx->pc = 0x3AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF924u;
        // 0x3af928: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF924u, 0x3AF92Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF92Cu;
label_3af92c:
    // 0x3af92c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3af92cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af930:
    // 0x3af930: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
label_3af934:
    if (ctx->pc == 0x3AF934u) {
        ctx->pc = 0x3AF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF930u;
        // 0x3af934: 0x26a51b98  addiu       $a1, $s5, 0x1B98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 7064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF938u;
        goto label_3af938;
    }
    ctx->pc = 0x3AF930u;
    {
        const bool branch_taken_0x3af930 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF930u;
        // 0x3af934: 0x26a51b98  addiu       $a1, $s5, 0x1B98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 7064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af930) {
            ctx->pc = 0x3AF978u;
            goto label_3af978;
        }
    }
    ctx->pc = 0x3AF938u;
label_3af938:
    // 0x3af938: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x3af938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3af93c:
    // 0x3af93c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3af93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3af940:
    // 0x3af940: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3af940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3af944:
    // 0x3af944: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3af944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3af948:
    // 0x3af948: 0x40f809  jalr        $v0
label_3af94c:
    if (ctx->pc == 0x3AF94Cu) {
        ctx->pc = 0x3AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF948u;
        // 0x3af94c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF950u;
        goto label_3af950;
    }
    ctx->pc = 0x3AF948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF950u);
        ctx->pc = 0x3AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF948u;
        // 0x3af94c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF948u, 0x3AF950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF950u;
label_3af950:
    // 0x3af950: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x3af950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3af954:
    // 0x3af954: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
label_3af958:
    if (ctx->pc == 0x3AF958u) {
        ctx->pc = 0x3AF958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF954u;
        // 0x3af958: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF95Cu;
        goto label_3af95c;
    }
    ctx->pc = 0x3AF954u;
    {
        const bool branch_taken_0x3af954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3af954) {
            ctx->pc = 0x3AF958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF954u;
            // 0x3af958: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF97Cu;
            goto label_3af97c;
        }
    }
    ctx->pc = 0x3AF95Cu;
label_3af95c:
    // 0x3af95c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3af95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3af960:
    // 0x3af960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af964:
    // 0x3af964: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3af964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af968:
    // 0x3af968: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3af968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3af96c:
    // 0x3af96c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3af96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3af970:
    // 0x3af970: 0x40f809  jalr        $v0
label_3af974:
    if (ctx->pc == 0x3AF974u) {
        ctx->pc = 0x3AF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF970u;
        // 0x3af974: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF978u;
        goto label_3af978;
    }
    ctx->pc = 0x3AF970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF978u);
        ctx->pc = 0x3AF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF970u;
        // 0x3af974: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF970u, 0x3AF978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF978u;
label_3af978:
    // 0x3af978: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3af978u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3af97c:
    // 0x3af97c: 0x623ffe2  bgezl       $s1, . + 4 + (-0x1E << 2)
label_3af980:
    if (ctx->pc == 0x3AF980u) {
        ctx->pc = 0x3AF980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF97Cu;
        // 0x3af980: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF984u;
        goto label_3af984;
    }
    ctx->pc = 0x3AF97Cu;
    {
        const bool branch_taken_0x3af97c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x3af97c) {
            ctx->pc = 0x3AF980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF97Cu;
            // 0x3af980: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3af908;
        }
    }
    ctx->pc = 0x3AF984u;
label_3af984:
    // 0x3af984: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x3af984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3af988:
    // 0x3af988: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3af988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af98c:
    // 0x3af98c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af990:
    // 0x3af990: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af994:
    // 0x3af994: 0x60f809  jalr        $v1
label_3af998:
    if (ctx->pc == 0x3AF998u) {
        ctx->pc = 0x3AF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF994u;
        // 0x3af998: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF99Cu;
        goto label_3af99c;
    }
    ctx->pc = 0x3AF994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF99Cu);
        ctx->pc = 0x3AF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF994u;
        // 0x3af998: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF994u, 0x3AF99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF99Cu;
label_3af99c:
    // 0x3af99c: 0x1000000f  b           . + 4 + (0xF << 2)
label_3af9a0:
    if (ctx->pc == 0x3AF9A0u) {
        ctx->pc = 0x3AF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF99Cu;
        // 0x3af9a0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9A4u;
        goto label_3af9a4;
    }
    ctx->pc = 0x3AF99Cu;
    {
        const bool branch_taken_0x3af99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF99Cu;
        // 0x3af9a0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af99c) {
            ctx->pc = 0x3AF9DCu;
            goto label_3af9dc;
        }
    }
    ctx->pc = 0x3AF9A4u;
label_3af9a4:
    // 0x3af9a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af9a8:
    // 0x3af9a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af9ac:
    // 0x3af9ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af9acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af9b0:
    // 0x3af9b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af9b4:
    // 0x3af9b4: 0x60f809  jalr        $v1
label_3af9b8:
    if (ctx->pc == 0x3AF9B8u) {
        ctx->pc = 0x3AF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9B4u;
        // 0x3af9b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9BCu;
        goto label_3af9bc;
    }
    ctx->pc = 0x3AF9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF9BCu);
        ctx->pc = 0x3AF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9B4u;
        // 0x3af9b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF9B4u, 0x3AF9BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF9BCu;
label_3af9bc:
    // 0x3af9bc: 0x10000007  b           . + 4 + (0x7 << 2)
label_3af9c0:
    if (ctx->pc == 0x3AF9C0u) {
        ctx->pc = 0x3AF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9BCu;
        // 0x3af9c0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9C4u;
        goto label_3af9c4;
    }
    ctx->pc = 0x3AF9BCu;
    {
        const bool branch_taken_0x3af9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9BCu;
        // 0x3af9c0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af9bc) {
            ctx->pc = 0x3AF9DCu;
            goto label_3af9dc;
        }
    }
    ctx->pc = 0x3AF9C4u;
label_3af9c4:
    // 0x3af9c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af9c8:
    // 0x3af9c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af9cc:
    // 0x3af9cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af9d0:
    // 0x3af9d0: 0x60f809  jalr        $v1
label_3af9d4:
    if (ctx->pc == 0x3AF9D4u) {
        ctx->pc = 0x3AF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9D0u;
        // 0x3af9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9D8u;
        goto label_3af9d8;
    }
    ctx->pc = 0x3AF9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF9D8u);
        ctx->pc = 0x3AF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9D0u;
        // 0x3af9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF9D0u, 0x3AF9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF9D8u;
label_3af9d8:
    // 0x3af9d8: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x3af9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_3af9dc:
    // 0x3af9dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3af9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3af9e0:
    // 0x3af9e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3af9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3af9e4:
    // 0x3af9e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3af9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3af9e8:
    // 0x3af9e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3af9e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af9ec:
    // 0x3af9ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3af9ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af9f0:
    // 0x3af9f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3af9f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af9f4:
    // 0x3af9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af9f8:
    // 0x3af9f8: 0x3e00008  jr          $ra
label_3af9fc:
    if (ctx->pc == 0x3AF9FCu) {
        ctx->pc = 0x3AF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9F8u;
        // 0x3af9fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA00u;
        goto label_3afa00;
    }
    ctx->pc = 0x3AF9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9F8u;
        // 0x3af9fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AFA00u;
label_3afa00:
    // 0x3afa00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3afa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3afa04:
    // 0x3afa04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3afa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3afa08:
    // 0x3afa08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3afa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3afa0c:
    // 0x3afa0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3afa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3afa10:
    // 0x3afa10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3afa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3afa14:
    // 0x3afa14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3afa14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3afa18:
    // 0x3afa18: 0xc0ec162  jal         func_3B0588
label_3afa1c:
    if (ctx->pc == 0x3AFA1Cu) {
        ctx->pc = 0x3AFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA18u;
        // 0x3afa1c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA20u;
        goto label_3afa20;
    }
    ctx->pc = 0x3AFA18u;
    SET_GPR_U32(ctx, 31, 0x3AFA20u);
    ctx->pc = 0x3AFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFA18u;
    // 0x3afa1c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3AFA18u, 0x3AFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFA20u;
label_3afa20:
    // 0x3afa20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3afa20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afa24:
    // 0x3afa24: 0x50600033  beql        $v1, $zero, . + 4 + (0x33 << 2)
label_3afa28:
    if (ctx->pc == 0x3AFA28u) {
        ctx->pc = 0x3AFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA24u;
        // 0x3afa28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA2Cu;
        goto label_3afa2c;
    }
    ctx->pc = 0x3AFA24u;
    {
        const bool branch_taken_0x3afa24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afa24) {
            ctx->pc = 0x3AFA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFA24u;
            // 0x3afa28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA2Cu;
label_3afa2c:
    // 0x3afa2c: 0x8c620260  lw          $v0, 0x260($v1)
    ctx->pc = 0x3afa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
label_3afa30:
    // 0x3afa30: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
label_3afa34:
    if (ctx->pc == 0x3AFA34u) {
        ctx->pc = 0x3AFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA30u;
        // 0x3afa34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA38u;
        goto label_3afa38;
    }
    ctx->pc = 0x3AFA30u;
    {
        const bool branch_taken_0x3afa30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3afa30) {
            ctx->pc = 0x3AFA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFA30u;
            // 0x3afa34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA38u;
label_3afa38:
    // 0x3afa38: 0x8c620258  lw          $v0, 0x258($v1)
    ctx->pc = 0x3afa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 600)));
label_3afa3c:
    // 0x3afa3c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3afa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3afa40:
    // 0x3afa40: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_3afa44:
    if (ctx->pc == 0x3AFA44u) {
        ctx->pc = 0x3AFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA40u;
        // 0x3afa44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA48u;
        goto label_3afa48;
    }
    ctx->pc = 0x3AFA40u;
    {
        const bool branch_taken_0x3afa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA40u;
        // 0x3afa44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3afa40) {
            ctx->pc = 0x3AFAF0u;
            goto label_3afaf0;
        }
    }
    ctx->pc = 0x3AFA48u;
label_3afa48:
    // 0x3afa48: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x3afa48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3afa4c:
    // 0x3afa4c: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
label_3afa50:
    if (ctx->pc == 0x3AFA50u) {
        ctx->pc = 0x3AFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA4Cu;
        // 0x3afa50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA54u;
        goto label_3afa54;
    }
    ctx->pc = 0x3AFA4Cu;
    {
        const bool branch_taken_0x3afa4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA4Cu;
        // 0x3afa50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3afa4c) {
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA54u;
label_3afa54:
    // 0x3afa54: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3afa54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3afa58:
    // 0x3afa58: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3afa58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3afa5c:
    // 0x3afa5c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3afa5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3afa60:
    // 0x3afa60: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3afa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3afa64:
    // 0x3afa64: 0x40f809  jalr        $v0
label_3afa68:
    if (ctx->pc == 0x3AFA68u) {
        ctx->pc = 0x3AFA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA64u;
        // 0x3afa68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA6Cu;
        goto label_3afa6c;
    }
    ctx->pc = 0x3AFA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFA6Cu);
        ctx->pc = 0x3AFA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA64u;
        // 0x3afa68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFA64u, 0x3AFA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFA6Cu;
label_3afa6c:
    // 0x3afa6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afa6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afa70:
    // 0x3afa70: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3afa70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3afa74:
    // 0x3afa74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3afa74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3afa78:
    // 0x3afa78: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3afa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3afa7c:
    // 0x3afa7c: 0x40f809  jalr        $v0
label_3afa80:
    if (ctx->pc == 0x3AFA80u) {
        ctx->pc = 0x3AFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA7Cu;
        // 0x3afa80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA84u;
        goto label_3afa84;
    }
    ctx->pc = 0x3AFA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFA84u);
        ctx->pc = 0x3AFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA7Cu;
        // 0x3afa80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFA7Cu, 0x3AFA84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFA84u;
label_3afa84:
    // 0x3afa84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3afa84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afa88:
    // 0x3afa88: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
label_3afa8c:
    if (ctx->pc == 0x3AFA8Cu) {
        ctx->pc = 0x3AFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA88u;
        // 0x3afa8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA90u;
        goto label_3afa90;
    }
    ctx->pc = 0x3AFA88u;
    {
        const bool branch_taken_0x3afa88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afa88) {
            ctx->pc = 0x3AFA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFA88u;
            // 0x3afa8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA90u;
label_3afa90:
    // 0x3afa90: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3afa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3afa94:
    // 0x3afa94: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3afa94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3afa98:
    // 0x3afa98: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3afa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3afa9c:
    // 0x3afa9c: 0x40f809  jalr        $v0
label_3afaa0:
    if (ctx->pc == 0x3AFAA0u) {
        ctx->pc = 0x3AFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA9Cu;
        // 0x3afaa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFAA4u;
        goto label_3afaa4;
    }
    ctx->pc = 0x3AFA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFAA4u);
        ctx->pc = 0x3AFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA9Cu;
        // 0x3afaa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFA9Cu, 0x3AFAA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFAA4u;
label_3afaa4:
    // 0x3afaa4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3afaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3afaa8:
    // 0x3afaa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afaa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afaac:
    // 0x3afaac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3afaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3afab0:
    // 0x3afab0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3afab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afab4:
    // 0x3afab4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3afab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3afab8:
    // 0x3afab8: 0x24a51b98  addiu       $a1, $a1, 0x1B98
    ctx->pc = 0x3afab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7064));
label_3afabc:
    // 0x3afabc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3afabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3afac0:
    // 0x3afac0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3afac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3afac4:
    // 0x3afac4: 0x40f809  jalr        $v0
label_3afac8:
    if (ctx->pc == 0x3AFAC8u) {
        ctx->pc = 0x3AFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAC4u;
        // 0x3afac8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFACCu;
        goto label_3afacc;
    }
    ctx->pc = 0x3AFAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFACCu);
        ctx->pc = 0x3AFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAC4u;
        // 0x3afac8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFAC4u, 0x3AFACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFACCu;
label_3afacc:
    // 0x3afacc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3afaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3afad0:
    // 0x3afad0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3afad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3afad4:
    // 0x3afad4: 0x24a51ba0  addiu       $a1, $a1, 0x1BA0
    ctx->pc = 0x3afad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7072));
label_3afad8:
    // 0x3afad8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3afad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afadc:
    // 0x3afadc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3afadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3afae0:
    // 0x3afae0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3afae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3afae4:
    // 0x3afae4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3afae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3afae8:
    // 0x3afae8: 0x40f809  jalr        $v0
label_3afaec:
    if (ctx->pc == 0x3AFAECu) {
        ctx->pc = 0x3AFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAE8u;
        // 0x3afaec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFAF0u;
        goto label_3afaf0;
    }
    ctx->pc = 0x3AFAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFAF0u);
        ctx->pc = 0x3AFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAE8u;
        // 0x3afaec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFAE8u, 0x3AFAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFAF0u;
label_3afaf0:
    // 0x3afaf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3afaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3afaf4:
    // 0x3afaf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3afaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3afaf8:
    // 0x3afaf8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3afaf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3afafc:
    // 0x3afafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3afafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3afb00:
    // 0x3afb00: 0x3e00008  jr          $ra
label_3afb04:
    if (ctx->pc == 0x3AFB04u) {
        ctx->pc = 0x3AFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB00u;
        // 0x3afb04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFB08u;
        goto label_3afb08;
    }
    ctx->pc = 0x3AFB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB00u;
        // 0x3afb04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AFB08u;
label_3afb08:
    // 0x3afb08: 0x3e00008  jr          $ra
label_3afb0c:
    if (ctx->pc == 0x3AFB0Cu) {
        ctx->pc = 0x3AFB10u;
        goto label_fallthrough_0x3afb08;
    }
    ctx->pc = 0x3AFB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3afb08:
    ctx->pc = 0x3AFB10u;
}
