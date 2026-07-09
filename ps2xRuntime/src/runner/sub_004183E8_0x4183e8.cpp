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

// Function: sub_004183E8
// Address: 0x4183e8 - 0x418780
void sub_004183E8_0x4183e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004183E8_0x4183e8");
#endif

    switch (ctx->pc) {
        case 0x4183e8u: goto label_4183e8;
        case 0x4183ecu: goto label_4183ec;
        case 0x4183f0u: goto label_4183f0;
        case 0x4183f4u: goto label_4183f4;
        case 0x4183f8u: goto label_4183f8;
        case 0x4183fcu: goto label_4183fc;
        case 0x418400u: goto label_418400;
        case 0x418404u: goto label_418404;
        case 0x418408u: goto label_418408;
        case 0x41840cu: goto label_41840c;
        case 0x418410u: goto label_418410;
        case 0x418414u: goto label_418414;
        case 0x418418u: goto label_418418;
        case 0x41841cu: goto label_41841c;
        case 0x418420u: goto label_418420;
        case 0x418424u: goto label_418424;
        case 0x418428u: goto label_418428;
        case 0x41842cu: goto label_41842c;
        case 0x418430u: goto label_418430;
        case 0x418434u: goto label_418434;
        case 0x418438u: goto label_418438;
        case 0x41843cu: goto label_41843c;
        case 0x418440u: goto label_418440;
        case 0x418444u: goto label_418444;
        case 0x418448u: goto label_418448;
        case 0x41844cu: goto label_41844c;
        case 0x418450u: goto label_418450;
        case 0x418454u: goto label_418454;
        case 0x418458u: goto label_418458;
        case 0x41845cu: goto label_41845c;
        case 0x418460u: goto label_418460;
        case 0x418464u: goto label_418464;
        case 0x418468u: goto label_418468;
        case 0x41846cu: goto label_41846c;
        case 0x418470u: goto label_418470;
        case 0x418474u: goto label_418474;
        case 0x418478u: goto label_418478;
        case 0x41847cu: goto label_41847c;
        case 0x418480u: goto label_418480;
        case 0x418484u: goto label_418484;
        case 0x418488u: goto label_418488;
        case 0x41848cu: goto label_41848c;
        case 0x418490u: goto label_418490;
        case 0x418494u: goto label_418494;
        case 0x418498u: goto label_418498;
        case 0x41849cu: goto label_41849c;
        case 0x4184a0u: goto label_4184a0;
        case 0x4184a4u: goto label_4184a4;
        case 0x4184a8u: goto label_4184a8;
        case 0x4184acu: goto label_4184ac;
        case 0x4184b0u: goto label_4184b0;
        case 0x4184b4u: goto label_4184b4;
        case 0x4184b8u: goto label_4184b8;
        case 0x4184bcu: goto label_4184bc;
        case 0x4184c0u: goto label_4184c0;
        case 0x4184c4u: goto label_4184c4;
        case 0x4184c8u: goto label_4184c8;
        case 0x4184ccu: goto label_4184cc;
        case 0x4184d0u: goto label_4184d0;
        case 0x4184d4u: goto label_4184d4;
        case 0x4184d8u: goto label_4184d8;
        case 0x4184dcu: goto label_4184dc;
        case 0x4184e0u: goto label_4184e0;
        case 0x4184e4u: goto label_4184e4;
        case 0x4184e8u: goto label_4184e8;
        case 0x4184ecu: goto label_4184ec;
        case 0x4184f0u: goto label_4184f0;
        case 0x4184f4u: goto label_4184f4;
        case 0x4184f8u: goto label_4184f8;
        case 0x4184fcu: goto label_4184fc;
        case 0x418500u: goto label_418500;
        case 0x418504u: goto label_418504;
        case 0x418508u: goto label_418508;
        case 0x41850cu: goto label_41850c;
        case 0x418510u: goto label_418510;
        case 0x418514u: goto label_418514;
        case 0x418518u: goto label_418518;
        case 0x41851cu: goto label_41851c;
        case 0x418520u: goto label_418520;
        case 0x418524u: goto label_418524;
        case 0x418528u: goto label_418528;
        case 0x41852cu: goto label_41852c;
        case 0x418530u: goto label_418530;
        case 0x418534u: goto label_418534;
        case 0x418538u: goto label_418538;
        case 0x41853cu: goto label_41853c;
        case 0x418540u: goto label_418540;
        case 0x418544u: goto label_418544;
        case 0x418548u: goto label_418548;
        case 0x41854cu: goto label_41854c;
        case 0x418550u: goto label_418550;
        case 0x418554u: goto label_418554;
        case 0x418558u: goto label_418558;
        case 0x41855cu: goto label_41855c;
        case 0x418560u: goto label_418560;
        case 0x418564u: goto label_418564;
        case 0x418568u: goto label_418568;
        case 0x41856cu: goto label_41856c;
        case 0x418570u: goto label_418570;
        case 0x418574u: goto label_418574;
        case 0x418578u: goto label_418578;
        case 0x41857cu: goto label_41857c;
        case 0x418580u: goto label_418580;
        case 0x418584u: goto label_418584;
        case 0x418588u: goto label_418588;
        case 0x41858cu: goto label_41858c;
        case 0x418590u: goto label_418590;
        case 0x418594u: goto label_418594;
        case 0x418598u: goto label_418598;
        case 0x41859cu: goto label_41859c;
        case 0x4185a0u: goto label_4185a0;
        case 0x4185a4u: goto label_4185a4;
        case 0x4185a8u: goto label_4185a8;
        case 0x4185acu: goto label_4185ac;
        case 0x4185b0u: goto label_4185b0;
        case 0x4185b4u: goto label_4185b4;
        case 0x4185b8u: goto label_4185b8;
        case 0x4185bcu: goto label_4185bc;
        case 0x4185c0u: goto label_4185c0;
        case 0x4185c4u: goto label_4185c4;
        case 0x4185c8u: goto label_4185c8;
        case 0x4185ccu: goto label_4185cc;
        case 0x4185d0u: goto label_4185d0;
        case 0x4185d4u: goto label_4185d4;
        case 0x4185d8u: goto label_4185d8;
        case 0x4185dcu: goto label_4185dc;
        case 0x4185e0u: goto label_4185e0;
        case 0x4185e4u: goto label_4185e4;
        case 0x4185e8u: goto label_4185e8;
        case 0x4185ecu: goto label_4185ec;
        case 0x4185f0u: goto label_4185f0;
        case 0x4185f4u: goto label_4185f4;
        case 0x4185f8u: goto label_4185f8;
        case 0x4185fcu: goto label_4185fc;
        case 0x418600u: goto label_418600;
        case 0x418604u: goto label_418604;
        case 0x418608u: goto label_418608;
        case 0x41860cu: goto label_41860c;
        case 0x418610u: goto label_418610;
        case 0x418614u: goto label_418614;
        case 0x418618u: goto label_418618;
        case 0x41861cu: goto label_41861c;
        case 0x418620u: goto label_418620;
        case 0x418624u: goto label_418624;
        case 0x418628u: goto label_418628;
        case 0x41862cu: goto label_41862c;
        case 0x418630u: goto label_418630;
        case 0x418634u: goto label_418634;
        case 0x418638u: goto label_418638;
        case 0x41863cu: goto label_41863c;
        case 0x418640u: goto label_418640;
        case 0x418644u: goto label_418644;
        case 0x418648u: goto label_418648;
        case 0x41864cu: goto label_41864c;
        case 0x418650u: goto label_418650;
        case 0x418654u: goto label_418654;
        case 0x418658u: goto label_418658;
        case 0x41865cu: goto label_41865c;
        case 0x418660u: goto label_418660;
        case 0x418664u: goto label_418664;
        case 0x418668u: goto label_418668;
        case 0x41866cu: goto label_41866c;
        case 0x418670u: goto label_418670;
        case 0x418674u: goto label_418674;
        case 0x418678u: goto label_418678;
        case 0x41867cu: goto label_41867c;
        case 0x418680u: goto label_418680;
        case 0x418684u: goto label_418684;
        case 0x418688u: goto label_418688;
        case 0x41868cu: goto label_41868c;
        case 0x418690u: goto label_418690;
        case 0x418694u: goto label_418694;
        case 0x418698u: goto label_418698;
        case 0x41869cu: goto label_41869c;
        case 0x4186a0u: goto label_4186a0;
        case 0x4186a4u: goto label_4186a4;
        case 0x4186a8u: goto label_4186a8;
        case 0x4186acu: goto label_4186ac;
        case 0x4186b0u: goto label_4186b0;
        case 0x4186b4u: goto label_4186b4;
        case 0x4186b8u: goto label_4186b8;
        case 0x4186bcu: goto label_4186bc;
        case 0x4186c0u: goto label_4186c0;
        case 0x4186c4u: goto label_4186c4;
        case 0x4186c8u: goto label_4186c8;
        case 0x4186ccu: goto label_4186cc;
        case 0x4186d0u: goto label_4186d0;
        case 0x4186d4u: goto label_4186d4;
        case 0x4186d8u: goto label_4186d8;
        case 0x4186dcu: goto label_4186dc;
        case 0x4186e0u: goto label_4186e0;
        case 0x4186e4u: goto label_4186e4;
        case 0x4186e8u: goto label_4186e8;
        case 0x4186ecu: goto label_4186ec;
        case 0x4186f0u: goto label_4186f0;
        case 0x4186f4u: goto label_4186f4;
        case 0x4186f8u: goto label_4186f8;
        case 0x4186fcu: goto label_4186fc;
        case 0x418700u: goto label_418700;
        case 0x418704u: goto label_418704;
        case 0x418708u: goto label_418708;
        case 0x41870cu: goto label_41870c;
        case 0x418710u: goto label_418710;
        case 0x418714u: goto label_418714;
        case 0x418718u: goto label_418718;
        case 0x41871cu: goto label_41871c;
        case 0x418720u: goto label_418720;
        case 0x418724u: goto label_418724;
        case 0x418728u: goto label_418728;
        case 0x41872cu: goto label_41872c;
        case 0x418730u: goto label_418730;
        case 0x418734u: goto label_418734;
        case 0x418738u: goto label_418738;
        case 0x41873cu: goto label_41873c;
        case 0x418740u: goto label_418740;
        case 0x418744u: goto label_418744;
        case 0x418748u: goto label_418748;
        case 0x41874cu: goto label_41874c;
        case 0x418750u: goto label_418750;
        case 0x418754u: goto label_418754;
        case 0x418758u: goto label_418758;
        case 0x41875cu: goto label_41875c;
        case 0x418760u: goto label_418760;
        case 0x418764u: goto label_418764;
        case 0x418768u: goto label_418768;
        case 0x41876cu: goto label_41876c;
        case 0x418770u: goto label_418770;
        case 0x418774u: goto label_418774;
        case 0x418778u: goto label_418778;
        case 0x41877cu: goto label_41877c;
        default: break;
    }

    ctx->pc = 0x4183e8u;

label_4183e8:
    // 0x4183e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4183e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4183ec:
    // 0x4183ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4183ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4183f0:
    // 0x4183f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4183f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4183f4:
    // 0x4183f4: 0xc157072  jal         func_55C1C8
label_4183f8:
    if (ctx->pc == 0x4183F8u) {
        ctx->pc = 0x4183F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4183F4u;
        // 0x4183f8: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4183FCu;
        goto label_4183fc;
    }
    ctx->pc = 0x4183F4u;
    SET_GPR_U32(ctx, 31, 0x4183FCu);
    ctx->pc = 0x4183F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4183F4u;
    // 0x4183f8: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4183F4u, 0x4183FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4183FCu;
label_4183fc:
    // 0x4183fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4183fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418400:
    // 0x418400: 0x3e00008  jr          $ra
label_418404:
    if (ctx->pc == 0x418404u) {
        ctx->pc = 0x418404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418400u;
        // 0x418404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418408u;
        goto label_418408;
    }
    ctx->pc = 0x418400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418400u;
        // 0x418404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418408u;
label_418408:
    // 0x418408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x418408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_41840c:
    // 0x41840c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41840cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418410:
    // 0x418410: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x418410u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_418414:
    // 0x418414: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x418414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_418418:
    // 0x418418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_41841c:
    // 0x41841c: 0xc1a0076  jal         func_6801D8
label_418420:
    if (ctx->pc == 0x418420u) {
        ctx->pc = 0x418420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41841Cu;
        // 0x418420: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418424u;
        goto label_418424;
    }
    ctx->pc = 0x41841Cu;
    SET_GPR_U32(ctx, 31, 0x418424u);
    ctx->pc = 0x418420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41841Cu;
    // 0x418420: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x41841Cu, 0x418424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418424u;
label_418424:
    // 0x418424: 0xc1a09a6  jal         func_682698
label_418428:
    if (ctx->pc == 0x418428u) {
        ctx->pc = 0x418428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418424u;
        // 0x418428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41842Cu;
        goto label_41842c;
    }
    ctx->pc = 0x418424u;
    SET_GPR_U32(ctx, 31, 0x41842Cu);
    ctx->pc = 0x418428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418424u;
    // 0x418428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682698u, 0x418424u, 0x41842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41842Cu;
label_41842c:
    // 0x41842c: 0xc1a07d0  jal         func_681F40
label_418430:
    if (ctx->pc == 0x418430u) {
        ctx->pc = 0x418430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41842Cu;
        // 0x418430: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418434u;
        goto label_418434;
    }
    ctx->pc = 0x41842Cu;
    SET_GPR_U32(ctx, 31, 0x418434u);
    ctx->pc = 0x418430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41842Cu;
    // 0x418430: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681F40u, 0x41842Cu, 0x418434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418434u;
label_418434:
    // 0x418434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418438:
    // 0x418438: 0xc17576c  jal         func_5D5DB0
label_41843c:
    if (ctx->pc == 0x41843Cu) {
        ctx->pc = 0x41843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418438u;
        // 0x41843c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418440u;
        goto label_418440;
    }
    ctx->pc = 0x418438u;
    SET_GPR_U32(ctx, 31, 0x418440u);
    ctx->pc = 0x41843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418438u;
    // 0x41843c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x418438u, 0x418440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418440u;
label_418440:
    // 0x418440: 0xc17574e  jal         func_5D5D38
label_418444:
    if (ctx->pc == 0x418444u) {
        ctx->pc = 0x418444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418440u;
        // 0x418444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418448u;
        goto label_418448;
    }
    ctx->pc = 0x418440u;
    SET_GPR_U32(ctx, 31, 0x418448u);
    ctx->pc = 0x418444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418440u;
    // 0x418444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x418440u, 0x418448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418448u;
label_418448:
    // 0x418448: 0xc105644  jal         func_415910
label_41844c:
    if (ctx->pc == 0x41844Cu) {
        ctx->pc = 0x418450u;
        goto label_418450;
    }
    ctx->pc = 0x418448u;
    SET_GPR_U32(ctx, 31, 0x418450u);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x418448u, 0x418450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418450u;
label_418450:
    // 0x418450: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_418454:
    if (ctx->pc == 0x418454u) {
        ctx->pc = 0x418458u;
        goto label_418458;
    }
    ctx->pc = 0x418450u;
    {
        const bool branch_taken_0x418450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418450) {
            ctx->pc = 0x4184D8u;
            goto label_4184d8;
        }
    }
    ctx->pc = 0x418458u;
label_418458:
    // 0x418458: 0xc1780d0  jal         func_5E0340
label_41845c:
    if (ctx->pc == 0x41845Cu) {
        ctx->pc = 0x418460u;
        goto label_418460;
    }
    ctx->pc = 0x418458u;
    SET_GPR_U32(ctx, 31, 0x418460u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x418458u, 0x418460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418460u;
label_418460:
    // 0x418460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x418460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418464:
    // 0x418464: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_418468:
    if (ctx->pc == 0x418468u) {
        ctx->pc = 0x418468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418464u;
        // 0x418468: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41846Cu;
        goto label_41846c;
    }
    ctx->pc = 0x418464u;
    {
        const bool branch_taken_0x418464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x418468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418464u;
        // 0x418468: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418464) {
            ctx->pc = 0x418480u;
            goto label_418480;
        }
    }
    ctx->pc = 0x41846Cu;
label_41846c:
    // 0x41846c: 0xc1780d0  jal         func_5E0340
label_418470:
    if (ctx->pc == 0x418470u) {
        ctx->pc = 0x418474u;
        goto label_418474;
    }
    ctx->pc = 0x41846Cu;
    SET_GPR_U32(ctx, 31, 0x418474u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x41846Cu, 0x418474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418474u;
label_418474:
    // 0x418474: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x418474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_418478:
    // 0x418478: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_41847c:
    if (ctx->pc == 0x41847Cu) {
        ctx->pc = 0x41847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418478u;
        // 0x41847c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418480u;
        goto label_418480;
    }
    ctx->pc = 0x418478u;
    {
        const bool branch_taken_0x418478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418478u;
        // 0x41847c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418478) {
            ctx->pc = 0x418490u;
            goto label_418490;
        }
    }
    ctx->pc = 0x418480u;
label_418480:
    // 0x418480: 0xc1780d8  jal         func_5E0360
label_418484:
    if (ctx->pc == 0x418484u) {
        ctx->pc = 0x418484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418480u;
        // 0x418484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418488u;
        goto label_418488;
    }
    ctx->pc = 0x418480u;
    SET_GPR_U32(ctx, 31, 0x418488u);
    ctx->pc = 0x418484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418480u;
    // 0x418484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x418480u, 0x418488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418488u;
label_418488:
    // 0x418488: 0xc1780d4  jal         func_5E0350
label_41848c:
    if (ctx->pc == 0x41848Cu) {
        ctx->pc = 0x41848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418488u;
        // 0x41848c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418490u;
        goto label_418490;
    }
    ctx->pc = 0x418488u;
    SET_GPR_U32(ctx, 31, 0x418490u);
    ctx->pc = 0x41848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418488u;
    // 0x41848c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x418488u, 0x418490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418490u;
label_418490:
    // 0x418490: 0xc10522a  jal         func_4148A8
label_418494:
    if (ctx->pc == 0x418494u) {
        ctx->pc = 0x418498u;
        goto label_418498;
    }
    ctx->pc = 0x418490u;
    SET_GPR_U32(ctx, 31, 0x418498u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x418490u, 0x418498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418498u;
label_418498:
    // 0x418498: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x418498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_41849c:
    // 0x41849c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_4184a0:
    if (ctx->pc == 0x4184A0u) {
        ctx->pc = 0x4184A4u;
        goto label_4184a4;
    }
    ctx->pc = 0x41849Cu;
    {
        const bool branch_taken_0x41849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41849c) {
            ctx->pc = 0x4184B4u;
            goto label_4184b4;
        }
    }
    ctx->pc = 0x4184A4u;
label_4184a4:
    // 0x4184a4: 0xc14af5a  jal         func_52BD68
label_4184a8:
    if (ctx->pc == 0x4184A8u) {
        ctx->pc = 0x4184A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4184A4u;
        // 0x4184a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4184ACu;
        goto label_4184ac;
    }
    ctx->pc = 0x4184A4u;
    SET_GPR_U32(ctx, 31, 0x4184ACu);
    ctx->pc = 0x4184A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4184A4u;
    // 0x4184a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4184A4u, 0x4184ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184ACu;
label_4184ac:
    // 0x4184ac: 0x1000000c  b           . + 4 + (0xC << 2)
label_4184b0:
    if (ctx->pc == 0x4184B0u) {
        ctx->pc = 0x4184B4u;
        goto label_4184b4;
    }
    ctx->pc = 0x4184ACu;
    {
        const bool branch_taken_0x4184ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4184ac) {
            ctx->pc = 0x4184E0u;
            goto label_4184e0;
        }
    }
    ctx->pc = 0x4184B4u;
label_4184b4:
    // 0x4184b4: 0xc10522a  jal         func_4148A8
label_4184b8:
    if (ctx->pc == 0x4184B8u) {
        ctx->pc = 0x4184BCu;
        goto label_4184bc;
    }
    ctx->pc = 0x4184B4u;
    SET_GPR_U32(ctx, 31, 0x4184BCu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4184B4u, 0x4184BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184BCu;
label_4184bc:
    // 0x4184bc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x4184bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_4184c0:
    // 0x4184c0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_4184c4:
    if (ctx->pc == 0x4184C4u) {
        ctx->pc = 0x4184C8u;
        goto label_4184c8;
    }
    ctx->pc = 0x4184C0u;
    {
        const bool branch_taken_0x4184c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4184c0) {
            ctx->pc = 0x4184E0u;
            goto label_4184e0;
        }
    }
    ctx->pc = 0x4184C8u;
label_4184c8:
    // 0x4184c8: 0xc14af5a  jal         func_52BD68
label_4184cc:
    if (ctx->pc == 0x4184CCu) {
        ctx->pc = 0x4184CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4184C8u;
        // 0x4184cc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4184D0u;
        goto label_4184d0;
    }
    ctx->pc = 0x4184C8u;
    SET_GPR_U32(ctx, 31, 0x4184D0u);
    ctx->pc = 0x4184CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4184C8u;
    // 0x4184cc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4184C8u, 0x4184D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184D0u;
label_4184d0:
    // 0x4184d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_4184d4:
    if (ctx->pc == 0x4184D4u) {
        ctx->pc = 0x4184D8u;
        goto label_4184d8;
    }
    ctx->pc = 0x4184D0u;
    {
        const bool branch_taken_0x4184d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4184d0) {
            ctx->pc = 0x4184E0u;
            goto label_4184e0;
        }
    }
    ctx->pc = 0x4184D8u;
label_4184d8:
    // 0x4184d8: 0xc14af5a  jal         func_52BD68
label_4184dc:
    if (ctx->pc == 0x4184DCu) {
        ctx->pc = 0x4184DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4184D8u;
        // 0x4184dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4184E0u;
        goto label_4184e0;
    }
    ctx->pc = 0x4184D8u;
    SET_GPR_U32(ctx, 31, 0x4184E0u);
    ctx->pc = 0x4184DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4184D8u;
    // 0x4184dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4184D8u, 0x4184E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184E0u;
label_4184e0:
    // 0x4184e0: 0xc1782b0  jal         func_5E0AC0
label_4184e4:
    if (ctx->pc == 0x4184E4u) {
        ctx->pc = 0x4184E8u;
        goto label_4184e8;
    }
    ctx->pc = 0x4184E0u;
    SET_GPR_U32(ctx, 31, 0x4184E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4184E0u, 0x4184E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184E8u;
label_4184e8:
    // 0x4184e8: 0xc1782b6  jal         func_5E0AD8
label_4184ec:
    if (ctx->pc == 0x4184ECu) {
        ctx->pc = 0x4184ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4184E8u;
        // 0x4184ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4184F0u;
        goto label_4184f0;
    }
    ctx->pc = 0x4184E8u;
    SET_GPR_U32(ctx, 31, 0x4184F0u);
    ctx->pc = 0x4184ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4184E8u;
    // 0x4184ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4184E8u, 0x4184F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184F0u;
label_4184f0:
    // 0x4184f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4184f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4184f4:
    // 0x4184f4: 0xc157a76  jal         func_55E9D8
label_4184f8:
    if (ctx->pc == 0x4184F8u) {
        ctx->pc = 0x4184F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4184F4u;
        // 0x4184f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4184FCu;
        goto label_4184fc;
    }
    ctx->pc = 0x4184F4u;
    SET_GPR_U32(ctx, 31, 0x4184FCu);
    ctx->pc = 0x4184F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4184F4u;
    // 0x4184f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x4184F4u, 0x4184FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4184FCu;
label_4184fc:
    // 0x4184fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4184fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418500:
    // 0x418500: 0xc14fdb6  jal         func_53F6D8
label_418504:
    if (ctx->pc == 0x418504u) {
        ctx->pc = 0x418504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418500u;
        // 0x418504: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418508u;
        goto label_418508;
    }
    ctx->pc = 0x418500u;
    SET_GPR_U32(ctx, 31, 0x418508u);
    ctx->pc = 0x418504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418500u;
    // 0x418504: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x418500u, 0x418508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418508u;
label_418508:
    // 0x418508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_41850c:
    // 0x41850c: 0xc14fdb6  jal         func_53F6D8
label_418510:
    if (ctx->pc == 0x418510u) {
        ctx->pc = 0x418510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41850Cu;
        // 0x418510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418514u;
        goto label_418514;
    }
    ctx->pc = 0x41850Cu;
    SET_GPR_U32(ctx, 31, 0x418514u);
    ctx->pc = 0x418510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41850Cu;
    // 0x418510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x41850Cu, 0x418514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418514u;
label_418514:
    // 0x418514: 0xc14af36  jal         func_52BCD8
label_418518:
    if (ctx->pc == 0x418518u) {
        ctx->pc = 0x41851Cu;
        goto label_41851c;
    }
    ctx->pc = 0x418514u;
    SET_GPR_U32(ctx, 31, 0x41851Cu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x418514u, 0x41851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41851Cu;
label_41851c:
    // 0x41851c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x41851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_418520:
    // 0x418520: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_418524:
    if (ctx->pc == 0x418524u) {
        ctx->pc = 0x418528u;
        goto label_418528;
    }
    ctx->pc = 0x418520u;
    {
        const bool branch_taken_0x418520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x418520) {
            ctx->pc = 0x418540u;
            goto label_418540;
        }
    }
    ctx->pc = 0x418528u;
label_418528:
    // 0x418528: 0xc14af18  jal         func_52BC60
label_41852c:
    if (ctx->pc == 0x41852Cu) {
        ctx->pc = 0x41852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418528u;
        // 0x41852c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418530u;
        goto label_418530;
    }
    ctx->pc = 0x418528u;
    SET_GPR_U32(ctx, 31, 0x418530u);
    ctx->pc = 0x41852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418528u;
    // 0x41852c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x418528u, 0x418530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418530u;
label_418530:
    // 0x418530: 0xc14af3a  jal         func_52BCE8
label_418534:
    if (ctx->pc == 0x418534u) {
        ctx->pc = 0x418534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418530u;
        // 0x418534: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418538u;
        goto label_418538;
    }
    ctx->pc = 0x418530u;
    SET_GPR_U32(ctx, 31, 0x418538u);
    ctx->pc = 0x418534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418530u;
    // 0x418534: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x418530u, 0x418538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418538u;
label_418538:
    // 0x418538: 0xc148bf4  jal         func_522FD0
label_41853c:
    if (ctx->pc == 0x41853Cu) {
        ctx->pc = 0x41853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418538u;
        // 0x41853c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418540u;
        goto label_418540;
    }
    ctx->pc = 0x418538u;
    SET_GPR_U32(ctx, 31, 0x418540u);
    ctx->pc = 0x41853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418538u;
    // 0x41853c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x418538u, 0x418540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418540u;
label_418540:
    // 0x418540: 0xc12fe8c  jal         func_4BFA30
label_418544:
    if (ctx->pc == 0x418544u) {
        ctx->pc = 0x418548u;
        goto label_418548;
    }
    ctx->pc = 0x418540u;
    SET_GPR_U32(ctx, 31, 0x418548u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x418540u, 0x418548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418548u;
label_418548:
    // 0x418548: 0xc181556  jal         func_605558
label_41854c:
    if (ctx->pc == 0x41854Cu) {
        ctx->pc = 0x418550u;
        goto label_418550;
    }
    ctx->pc = 0x418548u;
    SET_GPR_U32(ctx, 31, 0x418550u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x418548u, 0x418550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418550u;
label_418550:
    // 0x418550: 0xc17831c  jal         func_5E0C70
label_418554:
    if (ctx->pc == 0x418554u) {
        ctx->pc = 0x418558u;
        goto label_418558;
    }
    ctx->pc = 0x418550u;
    SET_GPR_U32(ctx, 31, 0x418558u);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x418550u, 0x418558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418558u;
label_418558:
    // 0x418558: 0xc172d4e  jal         func_5CB538
label_41855c:
    if (ctx->pc == 0x41855Cu) {
        ctx->pc = 0x418560u;
        goto label_418560;
    }
    ctx->pc = 0x418558u;
    SET_GPR_U32(ctx, 31, 0x418560u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x418558u, 0x418560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418560u;
label_418560:
    // 0x418560: 0xc189d52  jal         func_627548
label_418564:
    if (ctx->pc == 0x418564u) {
        ctx->pc = 0x418568u;
        goto label_418568;
    }
    ctx->pc = 0x418560u;
    SET_GPR_U32(ctx, 31, 0x418568u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x418560u, 0x418568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418568u;
label_418568:
    // 0x418568: 0xc171a54  jal         func_5C6950
label_41856c:
    if (ctx->pc == 0x41856Cu) {
        ctx->pc = 0x418570u;
        goto label_418570;
    }
    ctx->pc = 0x418568u;
    SET_GPR_U32(ctx, 31, 0x418570u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x418568u, 0x418570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418570u;
label_418570:
    // 0x418570: 0xc173e08  jal         func_5CF820
label_418574:
    if (ctx->pc == 0x418574u) {
        ctx->pc = 0x418578u;
        goto label_418578;
    }
    ctx->pc = 0x418570u;
    SET_GPR_U32(ctx, 31, 0x418578u);
    ctx->pc = 0x5CF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF820u, 0x418570u, 0x418578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418578u;
label_418578:
    // 0x418578: 0xc147480  jal         func_51D200
label_41857c:
    if (ctx->pc == 0x41857Cu) {
        ctx->pc = 0x418580u;
        goto label_418580;
    }
    ctx->pc = 0x418578u;
    SET_GPR_U32(ctx, 31, 0x418580u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x418578u, 0x418580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418580u;
label_418580:
    // 0x418580: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_418584:
    if (ctx->pc == 0x418584u) {
        ctx->pc = 0x418584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418580u;
        // 0x418584: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418588u;
        goto label_418588;
    }
    ctx->pc = 0x418580u;
    {
        const bool branch_taken_0x418580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418580u;
        // 0x418584: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418580) {
            ctx->pc = 0x4185A4u;
            goto label_4185a4;
        }
    }
    ctx->pc = 0x418588u;
label_418588:
    // 0x418588: 0xc1472da  jal         func_51CB68
label_41858c:
    if (ctx->pc == 0x41858Cu) {
        ctx->pc = 0x418590u;
        goto label_418590;
    }
    ctx->pc = 0x418588u;
    SET_GPR_U32(ctx, 31, 0x418590u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x418588u, 0x418590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418590u;
label_418590:
    // 0x418590: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x418590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_418594:
    // 0x418594: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x418594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_418598:
    // 0x418598: 0xc147406  jal         func_51D018
label_41859c:
    if (ctx->pc == 0x41859Cu) {
        ctx->pc = 0x41859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418598u;
        // 0x41859c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4185A0u;
        goto label_4185a0;
    }
    ctx->pc = 0x418598u;
    SET_GPR_U32(ctx, 31, 0x4185A0u);
    ctx->pc = 0x41859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418598u;
    // 0x41859c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x418598u, 0x4185A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4185A0u;
label_4185a0:
    // 0x4185a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4185a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4185a4:
    // 0x4185a4: 0xc16496e  jal         func_5925B8
label_4185a8:
    if (ctx->pc == 0x4185A8u) {
        ctx->pc = 0x4185A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185A4u;
        // 0x4185a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4185ACu;
        goto label_4185ac;
    }
    ctx->pc = 0x4185A4u;
    SET_GPR_U32(ctx, 31, 0x4185ACu);
    ctx->pc = 0x4185A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4185A4u;
    // 0x4185a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x4185A4u, 0x4185ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4185ACu;
label_4185ac:
    // 0x4185ac: 0xc154a0a  jal         func_552828
label_4185b0:
    if (ctx->pc == 0x4185B0u) {
        ctx->pc = 0x4185B4u;
        goto label_4185b4;
    }
    ctx->pc = 0x4185ACu;
    SET_GPR_U32(ctx, 31, 0x4185B4u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x4185ACu, 0x4185B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4185B4u;
label_4185b4:
    // 0x4185b4: 0xc105c3e  jal         func_4170F8
label_4185b8:
    if (ctx->pc == 0x4185B8u) {
        ctx->pc = 0x4185BCu;
        goto label_4185bc;
    }
    ctx->pc = 0x4185B4u;
    SET_GPR_U32(ctx, 31, 0x4185BCu);
    ctx->pc = 0x4170F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4170F8u, 0x4185B4u, 0x4185BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4185BCu;
label_4185bc:
    // 0x4185bc: 0x8f850adc  lw          $a1, 0xADC($gp)
    ctx->pc = 0x4185bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2780)));
label_4185c0:
    // 0x4185c0: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_4185c4:
    if (ctx->pc == 0x4185C4u) {
        ctx->pc = 0x4185C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185C0u;
        // 0x4185c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4185C8u;
        goto label_4185c8;
    }
    ctx->pc = 0x4185C0u;
    {
        const bool branch_taken_0x4185c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4185C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185C0u;
        // 0x4185c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4185c0) {
            ctx->pc = 0x4185ECu;
            goto label_4185ec;
        }
    }
    ctx->pc = 0x4185C8u;
label_4185c8:
    // 0x4185c8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x4185c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4185cc:
    // 0x4185cc: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x4185ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_4185d0:
    // 0x4185d0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4185d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_4185d4:
    // 0x4185d4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4185d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_4185d8:
    // 0x4185d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x4185d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4185dc:
    // 0x4185dc: 0x40f809  jalr        $v0
label_4185e0:
    if (ctx->pc == 0x4185E0u) {
        ctx->pc = 0x4185E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185DCu;
        // 0x4185e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4185E4u;
        goto label_4185e4;
    }
    ctx->pc = 0x4185DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4185E4u);
        ctx->pc = 0x4185E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185DCu;
        // 0x4185e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4185DCu, 0x4185E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4185E4u;
label_4185e4:
    // 0x4185e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_4185e8:
    if (ctx->pc == 0x4185E8u) {
        ctx->pc = 0x4185ECu;
        goto label_4185ec;
    }
    ctx->pc = 0x4185E4u;
    {
        const bool branch_taken_0x4185e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4185e4) {
            ctx->pc = 0x418600u;
            goto label_418600;
        }
    }
    ctx->pc = 0x4185ECu;
label_4185ec:
    // 0x4185ec: 0x8f820ad0  lw          $v0, 0xAD0($gp)
    ctx->pc = 0x4185ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2768)));
label_4185f0:
    // 0x4185f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4185f4:
    if (ctx->pc == 0x4185F4u) {
        ctx->pc = 0x4185F8u;
        goto label_4185f8;
    }
    ctx->pc = 0x4185F0u;
    {
        const bool branch_taken_0x4185f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4185f0) {
            ctx->pc = 0x418600u;
            goto label_418600;
        }
    }
    ctx->pc = 0x4185F8u;
label_4185f8:
    // 0x4185f8: 0x40f809  jalr        $v0
label_4185fc:
    if (ctx->pc == 0x4185FCu) {
        ctx->pc = 0x4185FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185F8u;
        // 0x4185fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418600u;
        goto label_418600;
    }
    ctx->pc = 0x4185F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418600u);
        ctx->pc = 0x4185FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4185F8u;
        // 0x4185fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4185F8u, 0x418600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418600u;
label_418600:
    // 0x418600: 0xc178354  jal         func_5E0D50
label_418604:
    if (ctx->pc == 0x418604u) {
        ctx->pc = 0x418608u;
        goto label_418608;
    }
    ctx->pc = 0x418600u;
    SET_GPR_U32(ctx, 31, 0x418608u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x418600u, 0x418608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418608u;
label_418608:
    // 0x418608: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_41860c:
    if (ctx->pc == 0x41860Cu) {
        ctx->pc = 0x41860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418608u;
        // 0x41860c: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418610u;
        goto label_418610;
    }
    ctx->pc = 0x418608u;
    {
        const bool branch_taken_0x418608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418608) {
            ctx->pc = 0x41860Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x418608u;
            // 0x41860c: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x418620u;
            goto label_418620;
        }
    }
    ctx->pc = 0x418610u;
label_418610:
    // 0x418610: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x418610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418614:
    // 0x418614: 0xc178116  jal         func_5E0458
label_418618:
    if (ctx->pc == 0x418618u) {
        ctx->pc = 0x418618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418614u;
        // 0x418618: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41861Cu;
        goto label_41861c;
    }
    ctx->pc = 0x418614u;
    SET_GPR_U32(ctx, 31, 0x41861Cu);
    ctx->pc = 0x418618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418614u;
    // 0x418618: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x418614u, 0x41861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41861Cu;
label_41861c:
    // 0x41861c: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x41861cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
label_418620:
    // 0x418620: 0xc1d53ec  jal         func_754FB0
label_418624:
    if (ctx->pc == 0x418624u) {
        ctx->pc = 0x418624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418620u;
        // 0x418624: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418628u;
        goto label_418628;
    }
    ctx->pc = 0x418620u;
    SET_GPR_U32(ctx, 31, 0x418628u);
    ctx->pc = 0x418624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418620u;
    // 0x418624: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x418620u, 0x418628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418628u;
label_418628:
    // 0x418628: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_41862c:
    if (ctx->pc == 0x41862Cu) {
        ctx->pc = 0x41862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418628u;
        // 0x41862c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418630u;
        goto label_418630;
    }
    ctx->pc = 0x418628u;
    {
        const bool branch_taken_0x418628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418628u;
        // 0x41862c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418628) {
            ctx->pc = 0x418644u;
            goto label_418644;
        }
    }
    ctx->pc = 0x418630u;
label_418630:
    // 0x418630: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x418630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418634:
    // 0x418634: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x418634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_418638:
    // 0x418638: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x418638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
label_41863c:
    // 0x41863c: 0xc1d530c  jal         func_754C30
label_418640:
    if (ctx->pc == 0x418640u) {
        ctx->pc = 0x418640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41863Cu;
        // 0x418640: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418644u;
        goto label_418644;
    }
    ctx->pc = 0x41863Cu;
    SET_GPR_U32(ctx, 31, 0x418644u);
    ctx->pc = 0x418640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41863Cu;
    // 0x418640: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x41863Cu, 0x418644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418644u;
label_418644:
    // 0x418644: 0xc16348c  jal         func_58D230
label_418648:
    if (ctx->pc == 0x418648u) {
        ctx->pc = 0x418648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418644u;
        // 0x418648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41864Cu;
        goto label_41864c;
    }
    ctx->pc = 0x418644u;
    SET_GPR_U32(ctx, 31, 0x41864Cu);
    ctx->pc = 0x418648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418644u;
    // 0x418648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x418644u, 0x41864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41864Cu;
label_41864c:
    // 0x41864c: 0xc18cd6a  jal         func_6335A8
label_418650:
    if (ctx->pc == 0x418650u) {
        ctx->pc = 0x418650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41864Cu;
        // 0x418650: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418654u;
        goto label_418654;
    }
    ctx->pc = 0x41864Cu;
    SET_GPR_U32(ctx, 31, 0x418654u);
    ctx->pc = 0x418650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41864Cu;
    // 0x418650: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6335A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6335A8u, 0x41864Cu, 0x418654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418654u;
label_418654:
    // 0x418654: 0xc18cd60  jal         func_633580
label_418658:
    if (ctx->pc == 0x418658u) {
        ctx->pc = 0x418658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418654u;
        // 0x418658: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41865Cu;
        goto label_41865c;
    }
    ctx->pc = 0x418654u;
    SET_GPR_U32(ctx, 31, 0x41865Cu);
    ctx->pc = 0x418658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418654u;
    // 0x418658: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x418654u, 0x41865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41865Cu;
label_41865c:
    // 0x41865c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_418660:
    if (ctx->pc == 0x418660u) {
        ctx->pc = 0x418660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41865Cu;
        // 0x418660: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418664u;
        goto label_418664;
    }
    ctx->pc = 0x41865Cu;
    {
        const bool branch_taken_0x41865c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41865Cu;
        // 0x418660: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41865c) {
            ctx->pc = 0x41867Cu;
            goto label_41867c;
        }
    }
    ctx->pc = 0x418664u;
label_418664:
    // 0x418664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x418664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418668:
    // 0x418668: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x418668u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
label_41866c:
    // 0x41866c: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
label_418670:
    if (ctx->pc == 0x418670u) {
        ctx->pc = 0x418674u;
        goto label_418674;
    }
    ctx->pc = 0x41866Cu;
    {
        const bool branch_taken_0x41866c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x41866c) {
            ctx->pc = 0x41867Cu;
            goto label_41867c;
        }
    }
    ctx->pc = 0x418674u;
label_418674:
    // 0x418674: 0xc14b026  jal         func_52C098
label_418678:
    if (ctx->pc == 0x418678u) {
        ctx->pc = 0x41867Cu;
        goto label_41867c;
    }
    ctx->pc = 0x418674u;
    SET_GPR_U32(ctx, 31, 0x41867Cu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x418674u, 0x41867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41867Cu;
label_41867c:
    // 0x41867c: 0xc149e48  jal         func_527920
label_418680:
    if (ctx->pc == 0x418680u) {
        ctx->pc = 0x418684u;
        goto label_418684;
    }
    ctx->pc = 0x41867Cu;
    SET_GPR_U32(ctx, 31, 0x418684u);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x41867Cu, 0x418684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418684u;
label_418684:
    // 0x418684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x418684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_418688:
    // 0x418688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41868c:
    // 0x41868c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41868cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418690:
    // 0x418690: 0x3e00008  jr          $ra
label_418694:
    if (ctx->pc == 0x418694u) {
        ctx->pc = 0x418694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418690u;
        // 0x418694: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418698u;
        goto label_418698;
    }
    ctx->pc = 0x418690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418690u;
        // 0x418694: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418698u;
label_418698:
    // 0x418698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_41869c:
    // 0x41869c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41869cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4186a0:
    // 0x4186a0: 0x8f900adc  lw          $s0, 0xADC($gp)
    ctx->pc = 0x4186a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2780)));
label_4186a4:
    // 0x4186a4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_4186a8:
    if (ctx->pc == 0x4186A8u) {
        ctx->pc = 0x4186A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186A4u;
        // 0x4186a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186ACu;
        goto label_4186ac;
    }
    ctx->pc = 0x4186A4u;
    {
        const bool branch_taken_0x4186a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4186A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186A4u;
        // 0x4186a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4186a4) {
            ctx->pc = 0x4186C8u;
            goto label_4186c8;
        }
    }
    ctx->pc = 0x4186ACu;
label_4186ac:
    // 0x4186ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4186acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4186b0:
    // 0x4186b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4186b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4186b4:
    // 0x4186b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4186b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4186b8:
    // 0x4186b8: 0x60f809  jalr        $v1
label_4186bc:
    if (ctx->pc == 0x4186BCu) {
        ctx->pc = 0x4186BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186B8u;
        // 0x4186bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186C0u;
        goto label_4186c0;
    }
    ctx->pc = 0x4186B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4186C0u);
        ctx->pc = 0x4186BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186B8u;
        // 0x4186bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4186B8u, 0x4186C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4186C0u;
label_4186c0:
    // 0x4186c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_4186c4:
    if (ctx->pc == 0x4186C4u) {
        ctx->pc = 0x4186C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186C0u;
        // 0x4186c4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186C8u;
        goto label_4186c8;
    }
    ctx->pc = 0x4186C0u;
    {
        const bool branch_taken_0x4186c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4186C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186C0u;
        // 0x4186c4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4186c0) {
            ctx->pc = 0x4186DCu;
            goto label_4186dc;
        }
    }
    ctx->pc = 0x4186C8u;
label_4186c8:
    // 0x4186c8: 0x8f820ad4  lw          $v0, 0xAD4($gp)
    ctx->pc = 0x4186c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2772)));
label_4186cc:
    // 0x4186cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4186d0:
    if (ctx->pc == 0x4186D0u) {
        ctx->pc = 0x4186D4u;
        goto label_4186d4;
    }
    ctx->pc = 0x4186CCu;
    {
        const bool branch_taken_0x4186cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4186cc) {
            ctx->pc = 0x4186DCu;
            goto label_4186dc;
        }
    }
    ctx->pc = 0x4186D4u;
label_4186d4:
    // 0x4186d4: 0x40f809  jalr        $v0
label_4186d8:
    if (ctx->pc == 0x4186D8u) {
        ctx->pc = 0x4186DCu;
        goto label_4186dc;
    }
    ctx->pc = 0x4186D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4186DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4186D4u, 0x4186DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4186DCu;
label_4186dc:
    // 0x4186dc: 0xc159932  jal         func_5664C8
label_4186e0:
    if (ctx->pc == 0x4186E0u) {
        ctx->pc = 0x4186E4u;
        goto label_4186e4;
    }
    ctx->pc = 0x4186DCu;
    SET_GPR_U32(ctx, 31, 0x4186E4u);
    ctx->pc = 0x5664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664C8u, 0x4186DCu, 0x4186E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4186E4u;
label_4186e4:
    // 0x4186e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4186e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4186e8:
    // 0x4186e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4186e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4186ec:
    // 0x4186ec: 0x3e00008  jr          $ra
label_4186f0:
    if (ctx->pc == 0x4186F0u) {
        ctx->pc = 0x4186F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186ECu;
        // 0x4186f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4186F4u;
        goto label_4186f4;
    }
    ctx->pc = 0x4186ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4186F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4186ECu;
        // 0x4186f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4186ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4186F4u;
label_4186f4:
    // 0x4186f4: 0x0  nop
    ctx->pc = 0x4186f4u;
    // NOP
label_4186f8:
    // 0x4186f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4186f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4186fc:
    // 0x4186fc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4186fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418700:
    // 0x418700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418704:
    // 0x418704: 0xc105bf6  jal         func_416FD8
label_418708:
    if (ctx->pc == 0x418708u) {
        ctx->pc = 0x418708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418704u;
        // 0x418708: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41870Cu;
        goto label_41870c;
    }
    ctx->pc = 0x418704u;
    SET_GPR_U32(ctx, 31, 0x41870Cu);
    ctx->pc = 0x418708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418704u;
    // 0x418708: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x418704u, 0x41870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41870Cu;
label_41870c:
    // 0x41870c: 0xc10f4e0  jal         func_43D380
label_418710:
    if (ctx->pc == 0x418710u) {
        ctx->pc = 0x418710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41870Cu;
        // 0x418710: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418714u;
        goto label_418714;
    }
    ctx->pc = 0x41870Cu;
    SET_GPR_U32(ctx, 31, 0x418714u);
    ctx->pc = 0x418710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41870Cu;
    // 0x418710: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D380u, 0x41870Cu, 0x418714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418714u;
label_418714:
    // 0x418714: 0xc189188  jal         func_624620
label_418718:
    if (ctx->pc == 0x418718u) {
        ctx->pc = 0x41871Cu;
        goto label_41871c;
    }
    ctx->pc = 0x418714u;
    SET_GPR_U32(ctx, 31, 0x41871Cu);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x418714u, 0x41871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41871Cu;
label_41871c:
    // 0x41871c: 0xc1891e2  jal         func_624788
label_418720:
    if (ctx->pc == 0x418720u) {
        ctx->pc = 0x418720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41871Cu;
        // 0x418720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418724u;
        goto label_418724;
    }
    ctx->pc = 0x41871Cu;
    SET_GPR_U32(ctx, 31, 0x418724u);
    ctx->pc = 0x418720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41871Cu;
    // 0x418720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x41871Cu, 0x418724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418724u;
label_418724:
    // 0x418724: 0xc162cc6  jal         func_58B318
label_418728:
    if (ctx->pc == 0x418728u) {
        ctx->pc = 0x418728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418724u;
        // 0x418728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41872Cu;
        goto label_41872c;
    }
    ctx->pc = 0x418724u;
    SET_GPR_U32(ctx, 31, 0x41872Cu);
    ctx->pc = 0x418728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418724u;
    // 0x418728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418724u, 0x41872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41872Cu;
label_41872c:
    // 0x41872c: 0xc1598f4  jal         func_5663D0
label_418730:
    if (ctx->pc == 0x418730u) {
        ctx->pc = 0x418734u;
        goto label_418734;
    }
    ctx->pc = 0x41872Cu;
    SET_GPR_U32(ctx, 31, 0x418734u);
    ctx->pc = 0x5663D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5663D0u, 0x41872Cu, 0x418734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418734u;
label_418734:
    // 0x418734: 0x8f850adc  lw          $a1, 0xADC($gp)
    ctx->pc = 0x418734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2780)));
label_418738:
    // 0x418738: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_41873c:
    if (ctx->pc == 0x41873Cu) {
        ctx->pc = 0x41873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418738u;
        // 0x41873c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418740u;
        goto label_418740;
    }
    ctx->pc = 0x418738u;
    {
        const bool branch_taken_0x418738 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x41873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418738u;
        // 0x41873c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418738) {
            ctx->pc = 0x41875Cu;
            goto label_41875c;
        }
    }
    ctx->pc = 0x418740u;
label_418740:
    // 0x418740: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418744:
    // 0x418744: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x418744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418748:
    // 0x418748: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_41874c:
    // 0x41874c: 0x60f809  jalr        $v1
label_418750:
    if (ctx->pc == 0x418750u) {
        ctx->pc = 0x418750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41874Cu;
        // 0x418750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418754u;
        goto label_418754;
    }
    ctx->pc = 0x41874Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418754u);
        ctx->pc = 0x418750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41874Cu;
        // 0x418750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41874Cu, 0x418754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418754u;
label_418754:
    // 0x418754: 0x10000007  b           . + 4 + (0x7 << 2)
label_418758:
    if (ctx->pc == 0x418758u) {
        ctx->pc = 0x418758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418754u;
        // 0x418758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41875Cu;
        goto label_41875c;
    }
    ctx->pc = 0x418754u;
    {
        const bool branch_taken_0x418754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418754u;
        // 0x418758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418754) {
            ctx->pc = 0x418774u;
            goto label_418774;
        }
    }
    ctx->pc = 0x41875Cu;
label_41875c:
    // 0x41875c: 0x8f820ad8  lw          $v0, 0xAD8($gp)
    ctx->pc = 0x41875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2776)));
label_418760:
    // 0x418760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418764:
    if (ctx->pc == 0x418764u) {
        ctx->pc = 0x418764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418760u;
        // 0x418764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418768u;
        goto label_418768;
    }
    ctx->pc = 0x418760u;
    {
        const bool branch_taken_0x418760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418760u;
        // 0x418764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418760) {
            ctx->pc = 0x418774u;
            goto label_418774;
        }
    }
    ctx->pc = 0x418768u;
label_418768:
    // 0x418768: 0x40f809  jalr        $v0
label_41876c:
    if (ctx->pc == 0x41876Cu) {
        ctx->pc = 0x41876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418768u;
        // 0x41876c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418770u;
        goto label_418770;
    }
    ctx->pc = 0x418768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418770u);
        ctx->pc = 0x41876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418768u;
        // 0x41876c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418768u, 0x418770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418770u;
label_418770:
    // 0x418770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418774:
    // 0x418774: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x418774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418778:
    // 0x418778: 0x3e00008  jr          $ra
label_41877c:
    if (ctx->pc == 0x41877Cu) {
        ctx->pc = 0x41877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418778u;
        // 0x41877c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418780u;
        goto label_fallthrough_0x418778;
    }
    ctx->pc = 0x418778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418778u;
        // 0x41877c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418778:
    ctx->pc = 0x418780u;
}
