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

// Function: sub_003890B8
// Address: 0x3890b8 - 0x389468
void sub_003890B8_0x3890b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003890B8_0x3890b8");
#endif

    switch (ctx->pc) {
        case 0x3890b8u: goto label_3890b8;
        case 0x3890bcu: goto label_3890bc;
        case 0x3890c0u: goto label_3890c0;
        case 0x3890c4u: goto label_3890c4;
        case 0x3890c8u: goto label_3890c8;
        case 0x3890ccu: goto label_3890cc;
        case 0x3890d0u: goto label_3890d0;
        case 0x3890d4u: goto label_3890d4;
        case 0x3890d8u: goto label_3890d8;
        case 0x3890dcu: goto label_3890dc;
        case 0x3890e0u: goto label_3890e0;
        case 0x3890e4u: goto label_3890e4;
        case 0x3890e8u: goto label_3890e8;
        case 0x3890ecu: goto label_3890ec;
        case 0x3890f0u: goto label_3890f0;
        case 0x3890f4u: goto label_3890f4;
        case 0x3890f8u: goto label_3890f8;
        case 0x3890fcu: goto label_3890fc;
        case 0x389100u: goto label_389100;
        case 0x389104u: goto label_389104;
        case 0x389108u: goto label_389108;
        case 0x38910cu: goto label_38910c;
        case 0x389110u: goto label_389110;
        case 0x389114u: goto label_389114;
        case 0x389118u: goto label_389118;
        case 0x38911cu: goto label_38911c;
        case 0x389120u: goto label_389120;
        case 0x389124u: goto label_389124;
        case 0x389128u: goto label_389128;
        case 0x38912cu: goto label_38912c;
        case 0x389130u: goto label_389130;
        case 0x389134u: goto label_389134;
        case 0x389138u: goto label_389138;
        case 0x38913cu: goto label_38913c;
        case 0x389140u: goto label_389140;
        case 0x389144u: goto label_389144;
        case 0x389148u: goto label_389148;
        case 0x38914cu: goto label_38914c;
        case 0x389150u: goto label_389150;
        case 0x389154u: goto label_389154;
        case 0x389158u: goto label_389158;
        case 0x38915cu: goto label_38915c;
        case 0x389160u: goto label_389160;
        case 0x389164u: goto label_389164;
        case 0x389168u: goto label_389168;
        case 0x38916cu: goto label_38916c;
        case 0x389170u: goto label_389170;
        case 0x389174u: goto label_389174;
        case 0x389178u: goto label_389178;
        case 0x38917cu: goto label_38917c;
        case 0x389180u: goto label_389180;
        case 0x389184u: goto label_389184;
        case 0x389188u: goto label_389188;
        case 0x38918cu: goto label_38918c;
        case 0x389190u: goto label_389190;
        case 0x389194u: goto label_389194;
        case 0x389198u: goto label_389198;
        case 0x38919cu: goto label_38919c;
        case 0x3891a0u: goto label_3891a0;
        case 0x3891a4u: goto label_3891a4;
        case 0x3891a8u: goto label_3891a8;
        case 0x3891acu: goto label_3891ac;
        case 0x3891b0u: goto label_3891b0;
        case 0x3891b4u: goto label_3891b4;
        case 0x3891b8u: goto label_3891b8;
        case 0x3891bcu: goto label_3891bc;
        case 0x3891c0u: goto label_3891c0;
        case 0x3891c4u: goto label_3891c4;
        case 0x3891c8u: goto label_3891c8;
        case 0x3891ccu: goto label_3891cc;
        case 0x3891d0u: goto label_3891d0;
        case 0x3891d4u: goto label_3891d4;
        case 0x3891d8u: goto label_3891d8;
        case 0x3891dcu: goto label_3891dc;
        case 0x3891e0u: goto label_3891e0;
        case 0x3891e4u: goto label_3891e4;
        case 0x3891e8u: goto label_3891e8;
        case 0x3891ecu: goto label_3891ec;
        case 0x3891f0u: goto label_3891f0;
        case 0x3891f4u: goto label_3891f4;
        case 0x3891f8u: goto label_3891f8;
        case 0x3891fcu: goto label_3891fc;
        case 0x389200u: goto label_389200;
        case 0x389204u: goto label_389204;
        case 0x389208u: goto label_389208;
        case 0x38920cu: goto label_38920c;
        case 0x389210u: goto label_389210;
        case 0x389214u: goto label_389214;
        case 0x389218u: goto label_389218;
        case 0x38921cu: goto label_38921c;
        case 0x389220u: goto label_389220;
        case 0x389224u: goto label_389224;
        case 0x389228u: goto label_389228;
        case 0x38922cu: goto label_38922c;
        case 0x389230u: goto label_389230;
        case 0x389234u: goto label_389234;
        case 0x389238u: goto label_389238;
        case 0x38923cu: goto label_38923c;
        case 0x389240u: goto label_389240;
        case 0x389244u: goto label_389244;
        case 0x389248u: goto label_389248;
        case 0x38924cu: goto label_38924c;
        case 0x389250u: goto label_389250;
        case 0x389254u: goto label_389254;
        case 0x389258u: goto label_389258;
        case 0x38925cu: goto label_38925c;
        case 0x389260u: goto label_389260;
        case 0x389264u: goto label_389264;
        case 0x389268u: goto label_389268;
        case 0x38926cu: goto label_38926c;
        case 0x389270u: goto label_389270;
        case 0x389274u: goto label_389274;
        case 0x389278u: goto label_389278;
        case 0x38927cu: goto label_38927c;
        case 0x389280u: goto label_389280;
        case 0x389284u: goto label_389284;
        case 0x389288u: goto label_389288;
        case 0x38928cu: goto label_38928c;
        case 0x389290u: goto label_389290;
        case 0x389294u: goto label_389294;
        case 0x389298u: goto label_389298;
        case 0x38929cu: goto label_38929c;
        case 0x3892a0u: goto label_3892a0;
        case 0x3892a4u: goto label_3892a4;
        case 0x3892a8u: goto label_3892a8;
        case 0x3892acu: goto label_3892ac;
        case 0x3892b0u: goto label_3892b0;
        case 0x3892b4u: goto label_3892b4;
        case 0x3892b8u: goto label_3892b8;
        case 0x3892bcu: goto label_3892bc;
        case 0x3892c0u: goto label_3892c0;
        case 0x3892c4u: goto label_3892c4;
        case 0x3892c8u: goto label_3892c8;
        case 0x3892ccu: goto label_3892cc;
        case 0x3892d0u: goto label_3892d0;
        case 0x3892d4u: goto label_3892d4;
        case 0x3892d8u: goto label_3892d8;
        case 0x3892dcu: goto label_3892dc;
        case 0x3892e0u: goto label_3892e0;
        case 0x3892e4u: goto label_3892e4;
        case 0x3892e8u: goto label_3892e8;
        case 0x3892ecu: goto label_3892ec;
        case 0x3892f0u: goto label_3892f0;
        case 0x3892f4u: goto label_3892f4;
        case 0x3892f8u: goto label_3892f8;
        case 0x3892fcu: goto label_3892fc;
        case 0x389300u: goto label_389300;
        case 0x389304u: goto label_389304;
        case 0x389308u: goto label_389308;
        case 0x38930cu: goto label_38930c;
        case 0x389310u: goto label_389310;
        case 0x389314u: goto label_389314;
        case 0x389318u: goto label_389318;
        case 0x38931cu: goto label_38931c;
        case 0x389320u: goto label_389320;
        case 0x389324u: goto label_389324;
        case 0x389328u: goto label_389328;
        case 0x38932cu: goto label_38932c;
        case 0x389330u: goto label_389330;
        case 0x389334u: goto label_389334;
        case 0x389338u: goto label_389338;
        case 0x38933cu: goto label_38933c;
        case 0x389340u: goto label_389340;
        case 0x389344u: goto label_389344;
        case 0x389348u: goto label_389348;
        case 0x38934cu: goto label_38934c;
        case 0x389350u: goto label_389350;
        case 0x389354u: goto label_389354;
        case 0x389358u: goto label_389358;
        case 0x38935cu: goto label_38935c;
        case 0x389360u: goto label_389360;
        case 0x389364u: goto label_389364;
        case 0x389368u: goto label_389368;
        case 0x38936cu: goto label_38936c;
        case 0x389370u: goto label_389370;
        case 0x389374u: goto label_389374;
        case 0x389378u: goto label_389378;
        case 0x38937cu: goto label_38937c;
        case 0x389380u: goto label_389380;
        case 0x389384u: goto label_389384;
        case 0x389388u: goto label_389388;
        case 0x38938cu: goto label_38938c;
        case 0x389390u: goto label_389390;
        case 0x389394u: goto label_389394;
        case 0x389398u: goto label_389398;
        case 0x38939cu: goto label_38939c;
        case 0x3893a0u: goto label_3893a0;
        case 0x3893a4u: goto label_3893a4;
        case 0x3893a8u: goto label_3893a8;
        case 0x3893acu: goto label_3893ac;
        case 0x3893b0u: goto label_3893b0;
        case 0x3893b4u: goto label_3893b4;
        case 0x3893b8u: goto label_3893b8;
        case 0x3893bcu: goto label_3893bc;
        case 0x3893c0u: goto label_3893c0;
        case 0x3893c4u: goto label_3893c4;
        case 0x3893c8u: goto label_3893c8;
        case 0x3893ccu: goto label_3893cc;
        case 0x3893d0u: goto label_3893d0;
        case 0x3893d4u: goto label_3893d4;
        case 0x3893d8u: goto label_3893d8;
        case 0x3893dcu: goto label_3893dc;
        case 0x3893e0u: goto label_3893e0;
        case 0x3893e4u: goto label_3893e4;
        case 0x3893e8u: goto label_3893e8;
        case 0x3893ecu: goto label_3893ec;
        case 0x3893f0u: goto label_3893f0;
        case 0x3893f4u: goto label_3893f4;
        case 0x3893f8u: goto label_3893f8;
        case 0x3893fcu: goto label_3893fc;
        case 0x389400u: goto label_389400;
        case 0x389404u: goto label_389404;
        case 0x389408u: goto label_389408;
        case 0x38940cu: goto label_38940c;
        case 0x389410u: goto label_389410;
        case 0x389414u: goto label_389414;
        case 0x389418u: goto label_389418;
        case 0x38941cu: goto label_38941c;
        case 0x389420u: goto label_389420;
        case 0x389424u: goto label_389424;
        case 0x389428u: goto label_389428;
        case 0x38942cu: goto label_38942c;
        case 0x389430u: goto label_389430;
        case 0x389434u: goto label_389434;
        case 0x389438u: goto label_389438;
        case 0x38943cu: goto label_38943c;
        case 0x389440u: goto label_389440;
        case 0x389444u: goto label_389444;
        case 0x389448u: goto label_389448;
        case 0x38944cu: goto label_38944c;
        case 0x389450u: goto label_389450;
        case 0x389454u: goto label_389454;
        case 0x389458u: goto label_389458;
        case 0x38945cu: goto label_38945c;
        case 0x389460u: goto label_389460;
        case 0x389464u: goto label_389464;
        default: break;
    }

    ctx->pc = 0x3890b8u;

label_3890b8:
    // 0x3890b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3890b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3890bc:
    // 0x3890bc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3890bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3890c0:
    // 0x3890c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3890c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3890c4:
    // 0x3890c4: 0x24c609b8  addiu       $a2, $a2, 0x9B8
    ctx->pc = 0x3890c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2488));
label_3890c8:
    // 0x3890c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3890c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3890cc:
    // 0x3890cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3890ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3890d0:
    // 0x3890d0: 0xc0e3caa  jal         func_38F2A8
label_3890d4:
    if (ctx->pc == 0x3890D4u) {
        ctx->pc = 0x3890D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890D0u;
        // 0x3890d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890D8u;
        goto label_3890d8;
    }
    ctx->pc = 0x3890D0u;
    SET_GPR_U32(ctx, 31, 0x3890D8u);
    ctx->pc = 0x3890D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3890D0u;
    // 0x3890d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3890D0u, 0x3890D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3890D8u;
label_3890d8:
    // 0x3890d8: 0xc0de618  jal         func_379860
label_3890dc:
    if (ctx->pc == 0x3890DCu) {
        ctx->pc = 0x3890DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890D8u;
        // 0x3890dc: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890E0u;
        goto label_3890e0;
    }
    ctx->pc = 0x3890D8u;
    SET_GPR_U32(ctx, 31, 0x3890E0u);
    ctx->pc = 0x3890DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3890D8u;
    // 0x3890dc: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379860u, 0x3890D8u, 0x3890E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3890E0u;
label_3890e0:
    // 0x3890e0: 0xc0dbea2  jal         func_36FA88
label_3890e4:
    if (ctx->pc == 0x3890E4u) {
        ctx->pc = 0x3890E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890E0u;
        // 0x3890e4: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890E8u;
        goto label_3890e8;
    }
    ctx->pc = 0x3890E0u;
    SET_GPR_U32(ctx, 31, 0x3890E8u);
    ctx->pc = 0x3890E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3890E0u;
    // 0x3890e4: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FA88u, 0x3890E0u, 0x3890E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3890E8u;
label_3890e8:
    // 0x3890e8: 0xc0d89e6  jal         func_362798
label_3890ec:
    if (ctx->pc == 0x3890ECu) {
        ctx->pc = 0x3890ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890E8u;
        // 0x3890ec: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890F0u;
        goto label_3890f0;
    }
    ctx->pc = 0x3890E8u;
    SET_GPR_U32(ctx, 31, 0x3890F0u);
    ctx->pc = 0x3890ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3890E8u;
    // 0x3890ec: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x3890E8u, 0x3890F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3890F0u;
label_3890f0:
    // 0x3890f0: 0xc0de4f8  jal         func_3793E0
label_3890f4:
    if (ctx->pc == 0x3890F4u) {
        ctx->pc = 0x3890F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890F0u;
        // 0x3890f4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890F8u;
        goto label_3890f8;
    }
    ctx->pc = 0x3890F0u;
    SET_GPR_U32(ctx, 31, 0x3890F8u);
    ctx->pc = 0x3890F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3890F0u;
    // 0x3890f4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793E0u, 0x3890F0u, 0x3890F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3890F8u;
label_3890f8:
    // 0x3890f8: 0xc0de4d4  jal         func_379350
label_3890fc:
    if (ctx->pc == 0x3890FCu) {
        ctx->pc = 0x3890FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890F8u;
        // 0x3890fc: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389100u;
        goto label_389100;
    }
    ctx->pc = 0x3890F8u;
    SET_GPR_U32(ctx, 31, 0x389100u);
    ctx->pc = 0x3890FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3890F8u;
    // 0x3890fc: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379350u, 0x3890F8u, 0x389100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389100u;
label_389100:
    // 0x389100: 0xc0de50a  jal         func_379428
label_389104:
    if (ctx->pc == 0x389104u) {
        ctx->pc = 0x389104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389100u;
        // 0x389104: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389108u;
        goto label_389108;
    }
    ctx->pc = 0x389100u;
    SET_GPR_U32(ctx, 31, 0x389108u);
    ctx->pc = 0x389104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389100u;
    // 0x389104: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379428u, 0x389100u, 0x389108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389108u;
label_389108:
    // 0x389108: 0xc0de4b0  jal         func_3792C0
label_38910c:
    if (ctx->pc == 0x38910Cu) {
        ctx->pc = 0x38910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389108u;
        // 0x38910c: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389110u;
        goto label_389110;
    }
    ctx->pc = 0x389108u;
    SET_GPR_U32(ctx, 31, 0x389110u);
    ctx->pc = 0x38910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389108u;
    // 0x38910c: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792C0u, 0x389108u, 0x389110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389110u;
label_389110:
    // 0x389110: 0xc119818  jal         func_466060
label_389114:
    if (ctx->pc == 0x389114u) {
        ctx->pc = 0x389114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389110u;
        // 0x389114: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389118u;
        goto label_389118;
    }
    ctx->pc = 0x389110u;
    SET_GPR_U32(ctx, 31, 0x389118u);
    ctx->pc = 0x389114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389110u;
    // 0x389114: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466060u, 0x389110u, 0x389118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389118u;
label_389118:
    // 0x389118: 0xc0de4c2  jal         func_379308
label_38911c:
    if (ctx->pc == 0x38911Cu) {
        ctx->pc = 0x38911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389118u;
        // 0x38911c: 0x26040038  addiu       $a0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389120u;
        goto label_389120;
    }
    ctx->pc = 0x389118u;
    SET_GPR_U32(ctx, 31, 0x389120u);
    ctx->pc = 0x38911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389118u;
    // 0x38911c: 0x26040038  addiu       $a0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379308u, 0x389118u, 0x389120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389120u;
label_389120:
    // 0x389120: 0xc0de4e6  jal         func_379398
label_389124:
    if (ctx->pc == 0x389124u) {
        ctx->pc = 0x389124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389120u;
        // 0x389124: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389128u;
        goto label_389128;
    }
    ctx->pc = 0x389120u;
    SET_GPR_U32(ctx, 31, 0x389128u);
    ctx->pc = 0x389124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389120u;
    // 0x389124: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379398u, 0x389120u, 0x389128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389128u;
label_389128:
    // 0x389128: 0xc0de6cc  jal         func_379B30
label_38912c:
    if (ctx->pc == 0x38912Cu) {
        ctx->pc = 0x38912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389128u;
        // 0x38912c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389130u;
        goto label_389130;
    }
    ctx->pc = 0x389128u;
    SET_GPR_U32(ctx, 31, 0x389130u);
    ctx->pc = 0x38912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389128u;
    // 0x38912c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B30u, 0x389128u, 0x389130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389130u;
label_389130:
    // 0x389130: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x389130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_389134:
    // 0x389134: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x389134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_389138:
    // 0x389138: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x389138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38913c:
    // 0x38913c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x38913cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_389140:
    // 0x389140: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x389140u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_389144:
    // 0x389144: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x389144u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_389148:
    // 0x389148: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x389148u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38914c:
    // 0x38914c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x38914cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_389150:
    // 0x389150: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x389150u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_389154:
    // 0x389154: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x389154u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_389158:
    // 0x389158: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x389158u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_38915c:
    // 0x38915c: 0x3c0d008a  lui         $t5, 0x8A
    ctx->pc = 0x38915cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)138 << 16));
label_389160:
    // 0x389160: 0x24c6e108  addiu       $a2, $a2, -0x1EF8
    ctx->pc = 0x389160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959368));
label_389164:
    // 0x389164: 0x24e7e0e8  addiu       $a3, $a3, -0x1F18
    ctx->pc = 0x389164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959336));
label_389168:
    // 0x389168: 0x2508e0c8  addiu       $t0, $t0, -0x1F38
    ctx->pc = 0x389168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959304));
label_38916c:
    // 0x38916c: 0x2529e0a8  addiu       $t1, $t1, -0x1F58
    ctx->pc = 0x38916cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959272));
label_389170:
    // 0x389170: 0x254ae088  addiu       $t2, $t2, -0x1F78
    ctx->pc = 0x389170u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959240));
label_389174:
    // 0x389174: 0x256be068  addiu       $t3, $t3, -0x1F98
    ctx->pc = 0x389174u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959208));
label_389178:
    // 0x389178: 0x258ce048  addiu       $t4, $t4, -0x1FB8
    ctx->pc = 0x389178u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294959176));
label_38917c:
    // 0x38917c: 0x25ade1e8  addiu       $t5, $t5, -0x1E18
    ctx->pc = 0x38917cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294959592));
label_389180:
    // 0x389180: 0x2463e1c8  addiu       $v1, $v1, -0x1E38
    ctx->pc = 0x389180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959560));
label_389184:
    // 0x389184: 0x2484e148  addiu       $a0, $a0, -0x1EB8
    ctx->pc = 0x389184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959432));
label_389188:
    // 0x389188: 0x24a5e128  addiu       $a1, $a1, -0x1ED8
    ctx->pc = 0x389188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959400));
label_38918c:
    // 0x38918c: 0x2442e168  addiu       $v0, $v0, -0x1E98
    ctx->pc = 0x38918cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959464));
label_389190:
    // 0x389190: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x389190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_389194:
    // 0x389194: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x389194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_389198:
    // 0x389198: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x389198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_38919c:
    // 0x38919c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x38919cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_3891a0:
    // 0x3891a0: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3891a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_3891a4:
    // 0x3891a4: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x3891a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_3891a8:
    // 0x3891a8: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3891a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3891ac:
    // 0x3891ac: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x3891acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_3891b0:
    // 0x3891b0: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x3891b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
label_3891b4:
    // 0x3891b4: 0xae07002c  sw          $a3, 0x2C($s0)
    ctx->pc = 0x3891b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 7));
label_3891b8:
    // 0x3891b8: 0xae080030  sw          $t0, 0x30($s0)
    ctx->pc = 0x3891b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 8));
label_3891bc:
    // 0x3891bc: 0xae090034  sw          $t1, 0x34($s0)
    ctx->pc = 0x3891bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 9));
label_3891c0:
    // 0x3891c0: 0xae0a0038  sw          $t2, 0x38($s0)
    ctx->pc = 0x3891c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 10));
label_3891c4:
    // 0x3891c4: 0xae0b003c  sw          $t3, 0x3C($s0)
    ctx->pc = 0x3891c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 11));
label_3891c8:
    // 0x3891c8: 0xae0c0040  sw          $t4, 0x40($s0)
    ctx->pc = 0x3891c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 12));
label_3891cc:
    // 0x3891cc: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x3891ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
label_3891d0:
    // 0x3891d0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3891d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3891d4:
    // 0x3891d4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3891d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3891d8:
    // 0x3891d8: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x3891d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
label_3891dc:
    // 0x3891dc: 0xc115ad6  jal         func_456B58
label_3891e0:
    if (ctx->pc == 0x3891E0u) {
        ctx->pc = 0x3891E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3891DCu;
        // 0x3891e0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3891E4u;
        goto label_3891e4;
    }
    ctx->pc = 0x3891DCu;
    SET_GPR_U32(ctx, 31, 0x3891E4u);
    ctx->pc = 0x3891E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3891DCu;
    // 0x3891e0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3891DCu, 0x3891E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3891E4u;
label_3891e4:
    // 0x3891e4: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x3891e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_3891e8:
    // 0x3891e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3891e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3891ec:
    // 0x3891ec: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x3891ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_3891f0:
    // 0x3891f0: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x3891f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_3891f4:
    // 0x3891f4: 0xa0f809  jalr        $a1
label_3891f8:
    if (ctx->pc == 0x3891F8u) {
        ctx->pc = 0x3891F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3891F4u;
        // 0x3891f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3891FCu;
        goto label_3891fc;
    }
    ctx->pc = 0x3891F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3891FCu);
        ctx->pc = 0x3891F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3891F4u;
        // 0x3891f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3891F4u, 0x3891FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3891FCu;
label_3891fc:
    // 0x3891fc: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x3891fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_389200:
    // 0x389200: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x389200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_389204:
    // 0x389204: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389208:
    // 0x389208: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x389208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_38920c:
    // 0x38920c: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x38920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_389210:
    // 0x389210: 0x40f809  jalr        $v0
label_389214:
    if (ctx->pc == 0x389214u) {
        ctx->pc = 0x389214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389210u;
        // 0x389214: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389218u;
        goto label_389218;
    }
    ctx->pc = 0x389210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389218u);
        ctx->pc = 0x389214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389210u;
        // 0x389214: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389210u, 0x389218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389218u;
label_389218:
    // 0x389218: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x389218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_38921c:
    // 0x38921c: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x38921cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_389220:
    // 0x389220: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389224:
    // 0x389224: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x389224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_389228:
    // 0x389228: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x389228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38922c:
    // 0x38922c: 0x40f809  jalr        $v0
label_389230:
    if (ctx->pc == 0x389230u) {
        ctx->pc = 0x389230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38922Cu;
        // 0x389230: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389234u;
        goto label_389234;
    }
    ctx->pc = 0x38922Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389234u);
        ctx->pc = 0x389230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38922Cu;
        // 0x389230: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38922Cu, 0x389234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389234u;
label_389234:
    // 0x389234: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x389234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
label_389238:
    // 0x389238: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x389238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38923c:
    // 0x38923c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38923cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389240:
    // 0x389240: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389244:
    // 0x389244: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x389244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389248:
    // 0x389248: 0x40f809  jalr        $v0
label_38924c:
    if (ctx->pc == 0x38924Cu) {
        ctx->pc = 0x38924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389248u;
        // 0x38924c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389250u;
        goto label_389250;
    }
    ctx->pc = 0x389248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389250u);
        ctx->pc = 0x38924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389248u;
        // 0x38924c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389248u, 0x389250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389250u;
label_389250:
    // 0x389250: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x389250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
label_389254:
    // 0x389254: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x389254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389258:
    // 0x389258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38925c:
    // 0x38925c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38925cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389260:
    // 0x389260: 0x3e00008  jr          $ra
label_389264:
    if (ctx->pc == 0x389264u) {
        ctx->pc = 0x389264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389260u;
        // 0x389264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389268u;
        goto label_389268;
    }
    ctx->pc = 0x389260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389260u;
        // 0x389264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389268u;
label_389268:
    // 0x389268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38926c:
    // 0x38926c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38926cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_389270:
    // 0x389270: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389274:
    // 0x389274: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x389274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_389278:
    // 0x389278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38927c:
    // 0x38927c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38927cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389280:
    // 0x389280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389284:
    // 0x389284: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x389284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_389288:
    // 0x389288: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x389288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38928c:
    // 0x38928c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38928cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_389290:
    // 0x389290: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x389290u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_389294:
    // 0x389294: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x389294u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_389298:
    // 0x389298: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x389298u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_38929c:
    // 0x38929c: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x38929cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_3892a0:
    // 0x3892a0: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x3892a0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_3892a4:
    // 0x3892a4: 0x3c0d008a  lui         $t5, 0x8A
    ctx->pc = 0x3892a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)138 << 16));
label_3892a8:
    // 0x3892a8: 0x3c0e008a  lui         $t6, 0x8A
    ctx->pc = 0x3892a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)138 << 16));
label_3892ac:
    // 0x3892ac: 0x2442e1c8  addiu       $v0, $v0, -0x1E38
    ctx->pc = 0x3892acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959560));
label_3892b0:
    // 0x3892b0: 0x2463e168  addiu       $v1, $v1, -0x1E98
    ctx->pc = 0x3892b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959464));
label_3892b4:
    // 0x3892b4: 0x2484e148  addiu       $a0, $a0, -0x1EB8
    ctx->pc = 0x3892b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959432));
label_3892b8:
    // 0x3892b8: 0x24c6e128  addiu       $a2, $a2, -0x1ED8
    ctx->pc = 0x3892b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959400));
label_3892bc:
    // 0x3892bc: 0x24e7e108  addiu       $a3, $a3, -0x1EF8
    ctx->pc = 0x3892bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959368));
label_3892c0:
    // 0x3892c0: 0x2508e0e8  addiu       $t0, $t0, -0x1F18
    ctx->pc = 0x3892c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959336));
label_3892c4:
    // 0x3892c4: 0x2529e0c8  addiu       $t1, $t1, -0x1F38
    ctx->pc = 0x3892c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959304));
label_3892c8:
    // 0x3892c8: 0x254ae0a8  addiu       $t2, $t2, -0x1F58
    ctx->pc = 0x3892c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959272));
label_3892cc:
    // 0x3892cc: 0x256be088  addiu       $t3, $t3, -0x1F78
    ctx->pc = 0x3892ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959240));
label_3892d0:
    // 0x3892d0: 0x258ce068  addiu       $t4, $t4, -0x1F98
    ctx->pc = 0x3892d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294959208));
label_3892d4:
    // 0x3892d4: 0x25ade048  addiu       $t5, $t5, -0x1FB8
    ctx->pc = 0x3892d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294959176));
label_3892d8:
    // 0x3892d8: 0x25cee1e8  addiu       $t6, $t6, -0x1E18
    ctx->pc = 0x3892d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959592));
label_3892dc:
    // 0x3892dc: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x3892dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3892e0:
    // 0x3892e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3892e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3892e4:
    // 0x3892e4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3892e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3892e8:
    // 0x3892e8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3892e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3892ec:
    // 0x3892ec: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3892ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3892f0:
    // 0x3892f0: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3892f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3892f4:
    // 0x3892f4: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3892f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3892f8:
    // 0x3892f8: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3892f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3892fc:
    // 0x3892fc: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x3892fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_389300:
    // 0x389300: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x389300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
label_389304:
    // 0x389304: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x389304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
label_389308:
    // 0x389308: 0xae0c003c  sw          $t4, 0x3C($s0)
    ctx->pc = 0x389308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 12));
label_38930c:
    // 0x38930c: 0xae0d0040  sw          $t5, 0x40($s0)
    ctx->pc = 0x38930cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 13));
label_389310:
    // 0x389310: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_389314:
    if (ctx->pc == 0x389314u) {
        ctx->pc = 0x389314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389310u;
        // 0x389314: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389318u;
        goto label_389318;
    }
    ctx->pc = 0x389310u;
    {
        const bool branch_taken_0x389310 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x389314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389310u;
        // 0x389314: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389310) {
            ctx->pc = 0x38932Cu;
            goto label_38932c;
        }
    }
    ctx->pc = 0x389318u;
label_389318:
    // 0x389318: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x389318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_38931c:
    // 0x38931c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38931cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389320:
    // 0x389320: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389324:
    // 0x389324: 0x60f809  jalr        $v1
label_389328:
    if (ctx->pc == 0x389328u) {
        ctx->pc = 0x389328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389324u;
        // 0x389328: 0x1e42021  addu        $a0, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38932Cu;
        goto label_38932c;
    }
    ctx->pc = 0x389324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38932Cu);
        ctx->pc = 0x389328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389324u;
        // 0x389328: 0x1e42021  addu        $a0, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389324u, 0x38932Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38932Cu;
label_38932c:
    // 0x38932c: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x38932cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_389330:
    // 0x389330: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_389334:
    if (ctx->pc == 0x389334u) {
        ctx->pc = 0x389334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389330u;
        // 0x389334: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389338u;
        goto label_389338;
    }
    ctx->pc = 0x389330u;
    {
        const bool branch_taken_0x389330 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389330) {
            ctx->pc = 0x389334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389330u;
            // 0x389334: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389350u;
            goto label_389350;
        }
    }
    ctx->pc = 0x389338u;
label_389338:
    // 0x389338: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38933c:
    // 0x38933c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38933cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389340:
    // 0x389340: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389344:
    // 0x389344: 0x60f809  jalr        $v1
label_389348:
    if (ctx->pc == 0x389348u) {
        ctx->pc = 0x389348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389344u;
        // 0x389348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38934Cu;
        goto label_38934c;
    }
    ctx->pc = 0x389344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38934Cu);
        ctx->pc = 0x389348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389344u;
        // 0x389348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389344u, 0x38934Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38934Cu;
label_38934c:
    // 0x38934c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x38934cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_389350:
    // 0x389350: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_389354:
    if (ctx->pc == 0x389354u) {
        ctx->pc = 0x389354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389350u;
        // 0x389354: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389358u;
        goto label_389358;
    }
    ctx->pc = 0x389350u;
    {
        const bool branch_taken_0x389350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x389350) {
            ctx->pc = 0x389354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389350u;
            // 0x389354: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389364u;
            goto label_389364;
        }
    }
    ctx->pc = 0x389358u;
label_389358:
    // 0x389358: 0xc115d3c  jal         func_4574F0
label_38935c:
    if (ctx->pc == 0x38935Cu) {
        ctx->pc = 0x389360u;
        goto label_389360;
    }
    ctx->pc = 0x389358u;
    SET_GPR_U32(ctx, 31, 0x389360u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x389358u, 0x389360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389360u;
label_389360:
    // 0x389360: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x389360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_389364:
    // 0x389364: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_389368:
    if (ctx->pc == 0x389368u) {
        ctx->pc = 0x389368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389364u;
        // 0x389368: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38936Cu;
        goto label_38936c;
    }
    ctx->pc = 0x389364u;
    {
        const bool branch_taken_0x389364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x389364) {
            ctx->pc = 0x389368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389364u;
            // 0x389368: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389378u;
            goto label_389378;
        }
    }
    ctx->pc = 0x38936Cu;
label_38936c:
    // 0x38936c: 0xc115d3c  jal         func_4574F0
label_389370:
    if (ctx->pc == 0x389370u) {
        ctx->pc = 0x389374u;
        goto label_389374;
    }
    ctx->pc = 0x38936Cu;
    SET_GPR_U32(ctx, 31, 0x389374u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38936Cu, 0x389374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389374u;
label_389374:
    // 0x389374: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x389374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_389378:
    // 0x389378: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38937c:
    if (ctx->pc == 0x38937Cu) {
        ctx->pc = 0x38937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389378u;
        // 0x38937c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389380u;
        goto label_389380;
    }
    ctx->pc = 0x389378u;
    {
        const bool branch_taken_0x389378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x389378) {
            ctx->pc = 0x38937Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389378u;
            // 0x38937c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38938Cu;
            goto label_38938c;
        }
    }
    ctx->pc = 0x389380u;
label_389380:
    // 0x389380: 0xc115d3c  jal         func_4574F0
label_389384:
    if (ctx->pc == 0x389384u) {
        ctx->pc = 0x389388u;
        goto label_389388;
    }
    ctx->pc = 0x389380u;
    SET_GPR_U32(ctx, 31, 0x389388u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x389380u, 0x389388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389388u;
label_389388:
    // 0x389388: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x389388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_38938c:
    // 0x38938c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_389390:
    if (ctx->pc == 0x389390u) {
        ctx->pc = 0x389390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38938Cu;
        // 0x389390: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389394u;
        goto label_389394;
    }
    ctx->pc = 0x38938Cu;
    {
        const bool branch_taken_0x38938c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38938c) {
            ctx->pc = 0x389390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38938Cu;
            // 0x389390: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3893A0u;
            goto label_3893a0;
        }
    }
    ctx->pc = 0x389394u;
label_389394:
    // 0x389394: 0xc115d3c  jal         func_4574F0
label_389398:
    if (ctx->pc == 0x389398u) {
        ctx->pc = 0x38939Cu;
        goto label_38939c;
    }
    ctx->pc = 0x389394u;
    SET_GPR_U32(ctx, 31, 0x38939Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x389394u, 0x38939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38939Cu;
label_38939c:
    // 0x38939c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x38939cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3893a0:
    // 0x3893a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3893a4:
    if (ctx->pc == 0x3893A4u) {
        ctx->pc = 0x3893A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893A0u;
        // 0x3893a4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893A8u;
        goto label_3893a8;
    }
    ctx->pc = 0x3893A0u;
    {
        const bool branch_taken_0x3893a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3893a0) {
            ctx->pc = 0x3893A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3893A0u;
            // 0x3893a4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3893B4u;
            goto label_3893b4;
        }
    }
    ctx->pc = 0x3893A8u;
label_3893a8:
    // 0x3893a8: 0xc115d3c  jal         func_4574F0
label_3893ac:
    if (ctx->pc == 0x3893ACu) {
        ctx->pc = 0x3893B0u;
        goto label_3893b0;
    }
    ctx->pc = 0x3893A8u;
    SET_GPR_U32(ctx, 31, 0x3893B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3893A8u, 0x3893B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893B0u;
label_3893b0:
    // 0x3893b0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x3893b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3893b4:
    // 0x3893b4: 0xc0de6d2  jal         func_379B48
label_3893b8:
    if (ctx->pc == 0x3893B8u) {
        ctx->pc = 0x3893B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893B4u;
        // 0x3893b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893BCu;
        goto label_3893bc;
    }
    ctx->pc = 0x3893B4u;
    SET_GPR_U32(ctx, 31, 0x3893BCu);
    ctx->pc = 0x3893B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893B4u;
    // 0x3893b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x3893B4u, 0x3893BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893BCu;
label_3893bc:
    // 0x3893bc: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x3893bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_3893c0:
    // 0x3893c0: 0xc0de4ec  jal         func_3793B0
label_3893c4:
    if (ctx->pc == 0x3893C4u) {
        ctx->pc = 0x3893C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893C0u;
        // 0x3893c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893C8u;
        goto label_3893c8;
    }
    ctx->pc = 0x3893C0u;
    SET_GPR_U32(ctx, 31, 0x3893C8u);
    ctx->pc = 0x3893C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893C0u;
    // 0x3893c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793B0u, 0x3893C0u, 0x3893C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893C8u;
label_3893c8:
    // 0x3893c8: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x3893c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3893cc:
    // 0x3893cc: 0xc0de4c8  jal         func_379320
label_3893d0:
    if (ctx->pc == 0x3893D0u) {
        ctx->pc = 0x3893D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893CCu;
        // 0x3893d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893D4u;
        goto label_3893d4;
    }
    ctx->pc = 0x3893CCu;
    SET_GPR_U32(ctx, 31, 0x3893D4u);
    ctx->pc = 0x3893D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893CCu;
    // 0x3893d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379320u, 0x3893CCu, 0x3893D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893D4u;
label_3893d4:
    // 0x3893d4: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x3893d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_3893d8:
    // 0x3893d8: 0xc11981e  jal         func_466078
label_3893dc:
    if (ctx->pc == 0x3893DCu) {
        ctx->pc = 0x3893DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893D8u;
        // 0x3893dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893E0u;
        goto label_3893e0;
    }
    ctx->pc = 0x3893D8u;
    SET_GPR_U32(ctx, 31, 0x3893E0u);
    ctx->pc = 0x3893DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893D8u;
    // 0x3893dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466078u, 0x3893D8u, 0x3893E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893E0u;
label_3893e0:
    // 0x3893e0: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x3893e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_3893e4:
    // 0x3893e4: 0xc0de4b6  jal         func_3792D8
label_3893e8:
    if (ctx->pc == 0x3893E8u) {
        ctx->pc = 0x3893E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893E4u;
        // 0x3893e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893ECu;
        goto label_3893ec;
    }
    ctx->pc = 0x3893E4u;
    SET_GPR_U32(ctx, 31, 0x3893ECu);
    ctx->pc = 0x3893E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893E4u;
    // 0x3893e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792D8u, 0x3893E4u, 0x3893ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893ECu;
label_3893ec:
    // 0x3893ec: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x3893ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_3893f0:
    // 0x3893f0: 0xc0de510  jal         func_379440
label_3893f4:
    if (ctx->pc == 0x3893F4u) {
        ctx->pc = 0x3893F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893F0u;
        // 0x3893f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893F8u;
        goto label_3893f8;
    }
    ctx->pc = 0x3893F0u;
    SET_GPR_U32(ctx, 31, 0x3893F8u);
    ctx->pc = 0x3893F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893F0u;
    // 0x3893f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379440u, 0x3893F0u, 0x3893F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893F8u;
label_3893f8:
    // 0x3893f8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3893f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3893fc:
    // 0x3893fc: 0xc0de4da  jal         func_379368
label_389400:
    if (ctx->pc == 0x389400u) {
        ctx->pc = 0x389400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893FCu;
        // 0x389400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389404u;
        goto label_389404;
    }
    ctx->pc = 0x3893FCu;
    SET_GPR_U32(ctx, 31, 0x389404u);
    ctx->pc = 0x389400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893FCu;
    // 0x389400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379368u, 0x3893FCu, 0x389404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389404u;
label_389404:
    // 0x389404: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x389404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_389408:
    // 0x389408: 0xc0de4fe  jal         func_3793F8
label_38940c:
    if (ctx->pc == 0x38940Cu) {
        ctx->pc = 0x38940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389408u;
        // 0x38940c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389410u;
        goto label_389410;
    }
    ctx->pc = 0x389408u;
    SET_GPR_U32(ctx, 31, 0x389410u);
    ctx->pc = 0x38940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389408u;
    // 0x38940c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793F8u, 0x389408u, 0x389410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389410u;
label_389410:
    // 0x389410: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x389410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_389414:
    // 0x389414: 0xc0d89ec  jal         func_3627B0
label_389418:
    if (ctx->pc == 0x389418u) {
        ctx->pc = 0x389418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389414u;
        // 0x389418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38941Cu;
        goto label_38941c;
    }
    ctx->pc = 0x389414u;
    SET_GPR_U32(ctx, 31, 0x38941Cu);
    ctx->pc = 0x389418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389414u;
    // 0x389418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x389414u, 0x38941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38941Cu;
label_38941c:
    // 0x38941c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x38941cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_389420:
    // 0x389420: 0xc0dbea8  jal         func_36FAA0
label_389424:
    if (ctx->pc == 0x389424u) {
        ctx->pc = 0x389424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389420u;
        // 0x389424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389428u;
        goto label_389428;
    }
    ctx->pc = 0x389420u;
    SET_GPR_U32(ctx, 31, 0x389428u);
    ctx->pc = 0x389424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389420u;
    // 0x389424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAA0u, 0x389420u, 0x389428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389428u;
label_389428:
    // 0x389428: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x389428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38942c:
    // 0x38942c: 0xc0de61e  jal         func_379878
label_389430:
    if (ctx->pc == 0x389430u) {
        ctx->pc = 0x389430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38942Cu;
        // 0x389430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389434u;
        goto label_389434;
    }
    ctx->pc = 0x38942Cu;
    SET_GPR_U32(ctx, 31, 0x389434u);
    ctx->pc = 0x389430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38942Cu;
    // 0x389430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379878u, 0x38942Cu, 0x389434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389434u;
label_389434:
    // 0x389434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x389434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389438:
    // 0x389438: 0xc0e3ccc  jal         func_38F330
label_38943c:
    if (ctx->pc == 0x38943Cu) {
        ctx->pc = 0x38943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389438u;
        // 0x38943c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389440u;
        goto label_389440;
    }
    ctx->pc = 0x389438u;
    SET_GPR_U32(ctx, 31, 0x389440u);
    ctx->pc = 0x38943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389438u;
    // 0x38943c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x389438u, 0x389440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389440u;
label_389440:
    // 0x389440: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x389440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_389444:
    // 0x389444: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_389448:
    if (ctx->pc == 0x389448u) {
        ctx->pc = 0x389448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389444u;
        // 0x389448: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38944Cu;
        goto label_38944c;
    }
    ctx->pc = 0x389444u;
    {
        const bool branch_taken_0x389444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x389444) {
            ctx->pc = 0x389448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389444u;
            // 0x389448: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389458u;
            goto label_389458;
        }
    }
    ctx->pc = 0x38944Cu;
label_38944c:
    // 0x38944c: 0xc115cfa  jal         func_4573E8
label_389450:
    if (ctx->pc == 0x389450u) {
        ctx->pc = 0x389450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38944Cu;
        // 0x389450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389454u;
        goto label_389454;
    }
    ctx->pc = 0x38944Cu;
    SET_GPR_U32(ctx, 31, 0x389454u);
    ctx->pc = 0x389450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38944Cu;
    // 0x389450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38944Cu, 0x389454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389454u;
label_389454:
    // 0x389454: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x389454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389458:
    // 0x389458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x389458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38945c:
    // 0x38945c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38945cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389460:
    // 0x389460: 0x3e00008  jr          $ra
label_389464:
    if (ctx->pc == 0x389464u) {
        ctx->pc = 0x389464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389460u;
        // 0x389464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389468u;
        goto label_fallthrough_0x389460;
    }
    ctx->pc = 0x389460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389460u;
        // 0x389464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389460:
    ctx->pc = 0x389468u;
}
