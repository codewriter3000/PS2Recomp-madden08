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

// Function: sub_00465100
// Address: 0x465100 - 0x465588
void sub_00465100_0x465100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465100_0x465100");
#endif

    switch (ctx->pc) {
        case 0x465100u: goto label_465100;
        case 0x465104u: goto label_465104;
        case 0x465108u: goto label_465108;
        case 0x46510cu: goto label_46510c;
        case 0x465110u: goto label_465110;
        case 0x465114u: goto label_465114;
        case 0x465118u: goto label_465118;
        case 0x46511cu: goto label_46511c;
        case 0x465120u: goto label_465120;
        case 0x465124u: goto label_465124;
        case 0x465128u: goto label_465128;
        case 0x46512cu: goto label_46512c;
        case 0x465130u: goto label_465130;
        case 0x465134u: goto label_465134;
        case 0x465138u: goto label_465138;
        case 0x46513cu: goto label_46513c;
        case 0x465140u: goto label_465140;
        case 0x465144u: goto label_465144;
        case 0x465148u: goto label_465148;
        case 0x46514cu: goto label_46514c;
        case 0x465150u: goto label_465150;
        case 0x465154u: goto label_465154;
        case 0x465158u: goto label_465158;
        case 0x46515cu: goto label_46515c;
        case 0x465160u: goto label_465160;
        case 0x465164u: goto label_465164;
        case 0x465168u: goto label_465168;
        case 0x46516cu: goto label_46516c;
        case 0x465170u: goto label_465170;
        case 0x465174u: goto label_465174;
        case 0x465178u: goto label_465178;
        case 0x46517cu: goto label_46517c;
        case 0x465180u: goto label_465180;
        case 0x465184u: goto label_465184;
        case 0x465188u: goto label_465188;
        case 0x46518cu: goto label_46518c;
        case 0x465190u: goto label_465190;
        case 0x465194u: goto label_465194;
        case 0x465198u: goto label_465198;
        case 0x46519cu: goto label_46519c;
        case 0x4651a0u: goto label_4651a0;
        case 0x4651a4u: goto label_4651a4;
        case 0x4651a8u: goto label_4651a8;
        case 0x4651acu: goto label_4651ac;
        case 0x4651b0u: goto label_4651b0;
        case 0x4651b4u: goto label_4651b4;
        case 0x4651b8u: goto label_4651b8;
        case 0x4651bcu: goto label_4651bc;
        case 0x4651c0u: goto label_4651c0;
        case 0x4651c4u: goto label_4651c4;
        case 0x4651c8u: goto label_4651c8;
        case 0x4651ccu: goto label_4651cc;
        case 0x4651d0u: goto label_4651d0;
        case 0x4651d4u: goto label_4651d4;
        case 0x4651d8u: goto label_4651d8;
        case 0x4651dcu: goto label_4651dc;
        case 0x4651e0u: goto label_4651e0;
        case 0x4651e4u: goto label_4651e4;
        case 0x4651e8u: goto label_4651e8;
        case 0x4651ecu: goto label_4651ec;
        case 0x4651f0u: goto label_4651f0;
        case 0x4651f4u: goto label_4651f4;
        case 0x4651f8u: goto label_4651f8;
        case 0x4651fcu: goto label_4651fc;
        case 0x465200u: goto label_465200;
        case 0x465204u: goto label_465204;
        case 0x465208u: goto label_465208;
        case 0x46520cu: goto label_46520c;
        case 0x465210u: goto label_465210;
        case 0x465214u: goto label_465214;
        case 0x465218u: goto label_465218;
        case 0x46521cu: goto label_46521c;
        case 0x465220u: goto label_465220;
        case 0x465224u: goto label_465224;
        case 0x465228u: goto label_465228;
        case 0x46522cu: goto label_46522c;
        case 0x465230u: goto label_465230;
        case 0x465234u: goto label_465234;
        case 0x465238u: goto label_465238;
        case 0x46523cu: goto label_46523c;
        case 0x465240u: goto label_465240;
        case 0x465244u: goto label_465244;
        case 0x465248u: goto label_465248;
        case 0x46524cu: goto label_46524c;
        case 0x465250u: goto label_465250;
        case 0x465254u: goto label_465254;
        case 0x465258u: goto label_465258;
        case 0x46525cu: goto label_46525c;
        case 0x465260u: goto label_465260;
        case 0x465264u: goto label_465264;
        case 0x465268u: goto label_465268;
        case 0x46526cu: goto label_46526c;
        case 0x465270u: goto label_465270;
        case 0x465274u: goto label_465274;
        case 0x465278u: goto label_465278;
        case 0x46527cu: goto label_46527c;
        case 0x465280u: goto label_465280;
        case 0x465284u: goto label_465284;
        case 0x465288u: goto label_465288;
        case 0x46528cu: goto label_46528c;
        case 0x465290u: goto label_465290;
        case 0x465294u: goto label_465294;
        case 0x465298u: goto label_465298;
        case 0x46529cu: goto label_46529c;
        case 0x4652a0u: goto label_4652a0;
        case 0x4652a4u: goto label_4652a4;
        case 0x4652a8u: goto label_4652a8;
        case 0x4652acu: goto label_4652ac;
        case 0x4652b0u: goto label_4652b0;
        case 0x4652b4u: goto label_4652b4;
        case 0x4652b8u: goto label_4652b8;
        case 0x4652bcu: goto label_4652bc;
        case 0x4652c0u: goto label_4652c0;
        case 0x4652c4u: goto label_4652c4;
        case 0x4652c8u: goto label_4652c8;
        case 0x4652ccu: goto label_4652cc;
        case 0x4652d0u: goto label_4652d0;
        case 0x4652d4u: goto label_4652d4;
        case 0x4652d8u: goto label_4652d8;
        case 0x4652dcu: goto label_4652dc;
        case 0x4652e0u: goto label_4652e0;
        case 0x4652e4u: goto label_4652e4;
        case 0x4652e8u: goto label_4652e8;
        case 0x4652ecu: goto label_4652ec;
        case 0x4652f0u: goto label_4652f0;
        case 0x4652f4u: goto label_4652f4;
        case 0x4652f8u: goto label_4652f8;
        case 0x4652fcu: goto label_4652fc;
        case 0x465300u: goto label_465300;
        case 0x465304u: goto label_465304;
        case 0x465308u: goto label_465308;
        case 0x46530cu: goto label_46530c;
        case 0x465310u: goto label_465310;
        case 0x465314u: goto label_465314;
        case 0x465318u: goto label_465318;
        case 0x46531cu: goto label_46531c;
        case 0x465320u: goto label_465320;
        case 0x465324u: goto label_465324;
        case 0x465328u: goto label_465328;
        case 0x46532cu: goto label_46532c;
        case 0x465330u: goto label_465330;
        case 0x465334u: goto label_465334;
        case 0x465338u: goto label_465338;
        case 0x46533cu: goto label_46533c;
        case 0x465340u: goto label_465340;
        case 0x465344u: goto label_465344;
        case 0x465348u: goto label_465348;
        case 0x46534cu: goto label_46534c;
        case 0x465350u: goto label_465350;
        case 0x465354u: goto label_465354;
        case 0x465358u: goto label_465358;
        case 0x46535cu: goto label_46535c;
        case 0x465360u: goto label_465360;
        case 0x465364u: goto label_465364;
        case 0x465368u: goto label_465368;
        case 0x46536cu: goto label_46536c;
        case 0x465370u: goto label_465370;
        case 0x465374u: goto label_465374;
        case 0x465378u: goto label_465378;
        case 0x46537cu: goto label_46537c;
        case 0x465380u: goto label_465380;
        case 0x465384u: goto label_465384;
        case 0x465388u: goto label_465388;
        case 0x46538cu: goto label_46538c;
        case 0x465390u: goto label_465390;
        case 0x465394u: goto label_465394;
        case 0x465398u: goto label_465398;
        case 0x46539cu: goto label_46539c;
        case 0x4653a0u: goto label_4653a0;
        case 0x4653a4u: goto label_4653a4;
        case 0x4653a8u: goto label_4653a8;
        case 0x4653acu: goto label_4653ac;
        case 0x4653b0u: goto label_4653b0;
        case 0x4653b4u: goto label_4653b4;
        case 0x4653b8u: goto label_4653b8;
        case 0x4653bcu: goto label_4653bc;
        case 0x4653c0u: goto label_4653c0;
        case 0x4653c4u: goto label_4653c4;
        case 0x4653c8u: goto label_4653c8;
        case 0x4653ccu: goto label_4653cc;
        case 0x4653d0u: goto label_4653d0;
        case 0x4653d4u: goto label_4653d4;
        case 0x4653d8u: goto label_4653d8;
        case 0x4653dcu: goto label_4653dc;
        case 0x4653e0u: goto label_4653e0;
        case 0x4653e4u: goto label_4653e4;
        case 0x4653e8u: goto label_4653e8;
        case 0x4653ecu: goto label_4653ec;
        case 0x4653f0u: goto label_4653f0;
        case 0x4653f4u: goto label_4653f4;
        case 0x4653f8u: goto label_4653f8;
        case 0x4653fcu: goto label_4653fc;
        case 0x465400u: goto label_465400;
        case 0x465404u: goto label_465404;
        case 0x465408u: goto label_465408;
        case 0x46540cu: goto label_46540c;
        case 0x465410u: goto label_465410;
        case 0x465414u: goto label_465414;
        case 0x465418u: goto label_465418;
        case 0x46541cu: goto label_46541c;
        case 0x465420u: goto label_465420;
        case 0x465424u: goto label_465424;
        case 0x465428u: goto label_465428;
        case 0x46542cu: goto label_46542c;
        case 0x465430u: goto label_465430;
        case 0x465434u: goto label_465434;
        case 0x465438u: goto label_465438;
        case 0x46543cu: goto label_46543c;
        case 0x465440u: goto label_465440;
        case 0x465444u: goto label_465444;
        case 0x465448u: goto label_465448;
        case 0x46544cu: goto label_46544c;
        case 0x465450u: goto label_465450;
        case 0x465454u: goto label_465454;
        case 0x465458u: goto label_465458;
        case 0x46545cu: goto label_46545c;
        case 0x465460u: goto label_465460;
        case 0x465464u: goto label_465464;
        case 0x465468u: goto label_465468;
        case 0x46546cu: goto label_46546c;
        case 0x465470u: goto label_465470;
        case 0x465474u: goto label_465474;
        case 0x465478u: goto label_465478;
        case 0x46547cu: goto label_46547c;
        case 0x465480u: goto label_465480;
        case 0x465484u: goto label_465484;
        case 0x465488u: goto label_465488;
        case 0x46548cu: goto label_46548c;
        case 0x465490u: goto label_465490;
        case 0x465494u: goto label_465494;
        case 0x465498u: goto label_465498;
        case 0x46549cu: goto label_46549c;
        case 0x4654a0u: goto label_4654a0;
        case 0x4654a4u: goto label_4654a4;
        case 0x4654a8u: goto label_4654a8;
        case 0x4654acu: goto label_4654ac;
        case 0x4654b0u: goto label_4654b0;
        case 0x4654b4u: goto label_4654b4;
        case 0x4654b8u: goto label_4654b8;
        case 0x4654bcu: goto label_4654bc;
        case 0x4654c0u: goto label_4654c0;
        case 0x4654c4u: goto label_4654c4;
        case 0x4654c8u: goto label_4654c8;
        case 0x4654ccu: goto label_4654cc;
        case 0x4654d0u: goto label_4654d0;
        case 0x4654d4u: goto label_4654d4;
        case 0x4654d8u: goto label_4654d8;
        case 0x4654dcu: goto label_4654dc;
        case 0x4654e0u: goto label_4654e0;
        case 0x4654e4u: goto label_4654e4;
        case 0x4654e8u: goto label_4654e8;
        case 0x4654ecu: goto label_4654ec;
        case 0x4654f0u: goto label_4654f0;
        case 0x4654f4u: goto label_4654f4;
        case 0x4654f8u: goto label_4654f8;
        case 0x4654fcu: goto label_4654fc;
        case 0x465500u: goto label_465500;
        case 0x465504u: goto label_465504;
        case 0x465508u: goto label_465508;
        case 0x46550cu: goto label_46550c;
        case 0x465510u: goto label_465510;
        case 0x465514u: goto label_465514;
        case 0x465518u: goto label_465518;
        case 0x46551cu: goto label_46551c;
        case 0x465520u: goto label_465520;
        case 0x465524u: goto label_465524;
        case 0x465528u: goto label_465528;
        case 0x46552cu: goto label_46552c;
        case 0x465530u: goto label_465530;
        case 0x465534u: goto label_465534;
        case 0x465538u: goto label_465538;
        case 0x46553cu: goto label_46553c;
        case 0x465540u: goto label_465540;
        case 0x465544u: goto label_465544;
        case 0x465548u: goto label_465548;
        case 0x46554cu: goto label_46554c;
        case 0x465550u: goto label_465550;
        case 0x465554u: goto label_465554;
        case 0x465558u: goto label_465558;
        case 0x46555cu: goto label_46555c;
        case 0x465560u: goto label_465560;
        case 0x465564u: goto label_465564;
        case 0x465568u: goto label_465568;
        case 0x46556cu: goto label_46556c;
        case 0x465570u: goto label_465570;
        case 0x465574u: goto label_465574;
        case 0x465578u: goto label_465578;
        case 0x46557cu: goto label_46557c;
        case 0x465580u: goto label_465580;
        case 0x465584u: goto label_465584;
        default: break;
    }

    ctx->pc = 0x465100u;

label_465100:
    // 0x465100: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x465100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_465104:
    // 0x465104: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x465104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_465108:
    // 0x465108: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x465108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_46510c:
    // 0x46510c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46510cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_465110:
    // 0x465110: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x465110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_465114:
    // 0x465114: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x465114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_465118:
    // 0x465118: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x465118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_46511c:
    // 0x46511c: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x46511cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_465120:
    // 0x465120: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x465120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_465124:
    // 0x465124: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x465124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_465128:
    // 0x465128: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x465128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_46512c:
    // 0x46512c: 0xc117188  jal         func_45C620
label_465130:
    if (ctx->pc == 0x465130u) {
        ctx->pc = 0x465130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46512Cu;
        // 0x465130: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465134u;
        goto label_465134;
    }
    ctx->pc = 0x46512Cu;
    SET_GPR_U32(ctx, 31, 0x465134u);
    ctx->pc = 0x465130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46512Cu;
    // 0x465130: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x46512Cu, 0x465134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465134u;
label_465134:
    // 0x465134: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x465134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_465138:
    // 0x465138: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46513c:
    // 0x46513c: 0xc116050  jal         func_458140
label_465140:
    if (ctx->pc == 0x465140u) {
        ctx->pc = 0x465140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46513Cu;
        // 0x465140: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465144u;
        goto label_465144;
    }
    ctx->pc = 0x46513Cu;
    SET_GPR_U32(ctx, 31, 0x465144u);
    ctx->pc = 0x465140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46513Cu;
    // 0x465140: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x46513Cu, 0x465144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465144u;
label_465144:
    // 0x465144: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x465144u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_465148:
    // 0x465148: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x465148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_46514c:
    // 0x46514c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x46514cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_465150:
    // 0x465150: 0xc117aa0  jal         func_45EA80
label_465154:
    if (ctx->pc == 0x465154u) {
        ctx->pc = 0x465154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465150u;
        // 0x465154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465158u;
        goto label_465158;
    }
    ctx->pc = 0x465150u;
    SET_GPR_U32(ctx, 31, 0x465158u);
    ctx->pc = 0x465154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465150u;
    // 0x465154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x465150u, 0x465158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465158u;
label_465158:
    // 0x465158: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x465158u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46515c:
    // 0x46515c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x46515cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_465160:
    // 0x465160: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x465160u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_465164:
    // 0x465164: 0x24c625d8  addiu       $a2, $a2, 0x25D8
    ctx->pc = 0x465164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9688));
label_465168:
    // 0x465168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46516c:
    // 0x46516c: 0xc117b4e  jal         func_45ED38
label_465170:
    if (ctx->pc == 0x465170u) {
        ctx->pc = 0x465170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46516Cu;
        // 0x465170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465174u;
        goto label_465174;
    }
    ctx->pc = 0x46516Cu;
    SET_GPR_U32(ctx, 31, 0x465174u);
    ctx->pc = 0x465170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46516Cu;
    // 0x465170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED38u, 0x46516Cu, 0x465174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465174u;
label_465174:
    // 0x465174: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465178:
    // 0x465178: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46517c:
    // 0x46517c: 0x24a525e0  addiu       $a1, $a1, 0x25E0
    ctx->pc = 0x46517cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9696));
label_465180:
    // 0x465180: 0xc116418  jal         func_459060
label_465184:
    if (ctx->pc == 0x465184u) {
        ctx->pc = 0x465184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465180u;
        // 0x465184: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465188u;
        goto label_465188;
    }
    ctx->pc = 0x465180u;
    SET_GPR_U32(ctx, 31, 0x465188u);
    ctx->pc = 0x465184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465180u;
    // 0x465184: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459060u, 0x465180u, 0x465188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465188u;
label_465188:
    // 0x465188: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x465188u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46518c:
    // 0x46518c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x46518cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_465190:
    // 0x465190: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x465190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_465194:
    // 0x465194: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
label_465198:
    if (ctx->pc == 0x465198u) {
        ctx->pc = 0x465198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465194u;
        // 0x465198: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46519Cu;
        goto label_46519c;
    }
    ctx->pc = 0x465194u;
    {
        const bool branch_taken_0x465194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x465198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465194u;
        // 0x465198: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465194) {
            ctx->pc = 0x465334u;
            goto label_465334;
        }
    }
    ctx->pc = 0x46519Cu;
label_46519c:
    // 0x46519c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4651a0:
    // 0x4651a0: 0xc1163c4  jal         func_458F10
label_4651a4:
    if (ctx->pc == 0x4651A4u) {
        ctx->pc = 0x4651A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4651A0u;
        // 0x4651a4: 0x24a525e8  addiu       $a1, $a1, 0x25E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4651A8u;
        goto label_4651a8;
    }
    ctx->pc = 0x4651A0u;
    SET_GPR_U32(ctx, 31, 0x4651A8u);
    ctx->pc = 0x4651A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4651A0u;
    // 0x4651a4: 0x24a525e8  addiu       $a1, $a1, 0x25E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458F10u, 0x4651A0u, 0x4651A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4651A8u;
label_4651a8:
    // 0x4651a8: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x4651a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_4651ac:
    // 0x4651ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4651acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4651b0:
    // 0x4651b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x4651b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_4651b4:
    // 0x4651b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4651b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4651b8:
    // 0x4651b8: 0xc117aa0  jal         func_45EA80
label_4651bc:
    if (ctx->pc == 0x4651BCu) {
        ctx->pc = 0x4651BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4651B8u;
        // 0x4651bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4651C0u;
        goto label_4651c0;
    }
    ctx->pc = 0x4651B8u;
    SET_GPR_U32(ctx, 31, 0x4651C0u);
    ctx->pc = 0x4651BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4651B8u;
    // 0x4651bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x4651B8u, 0x4651C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4651C0u;
label_4651c0:
    // 0x4651c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4651c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4651c4:
    // 0x4651c4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4651c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4651c8:
    // 0x4651c8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x4651c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_4651cc:
    // 0x4651cc: 0x40f809  jalr        $v0
label_4651d0:
    if (ctx->pc == 0x4651D0u) {
        ctx->pc = 0x4651D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4651CCu;
        // 0x4651d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4651D4u;
        goto label_4651d4;
    }
    ctx->pc = 0x4651CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4651D4u);
        ctx->pc = 0x4651D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4651CCu;
        // 0x4651d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4651CCu, 0x4651D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4651D4u;
label_4651d4:
    // 0x4651d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4651d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_4651d8:
    // 0x4651d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4651d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4651dc:
    // 0x4651dc: 0x247625f0  addiu       $s6, $v1, 0x25F0
    ctx->pc = 0x4651dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 9712));
label_4651e0:
    // 0x4651e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4651e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4651e4:
    // 0x4651e4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4651e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4651e8:
    // 0x4651e8: 0xc117b4e  jal         func_45ED38
label_4651ec:
    if (ctx->pc == 0x4651ECu) {
        ctx->pc = 0x4651ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4651E8u;
        // 0x4651ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4651F0u;
        goto label_4651f0;
    }
    ctx->pc = 0x4651E8u;
    SET_GPR_U32(ctx, 31, 0x4651F0u);
    ctx->pc = 0x4651ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4651E8u;
    // 0x4651ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED38u, 0x4651E8u, 0x4651F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4651F0u;
label_4651f0:
    // 0x4651f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4651f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4651f4:
    // 0x4651f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4651f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4651f8:
    // 0x4651f8: 0x24552570  addiu       $s5, $v0, 0x2570
    ctx->pc = 0x4651f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 9584));
label_4651fc:
    // 0x4651fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4651fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465200:
    // 0x465200: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x465200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_465204:
    // 0x465204: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x465204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_465208:
    // 0x465208: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x465208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_46520c:
    // 0x46520c: 0x40f809  jalr        $v0
label_465210:
    if (ctx->pc == 0x465210u) {
        ctx->pc = 0x465210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46520Cu;
        // 0x465210: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465214u;
        goto label_465214;
    }
    ctx->pc = 0x46520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465214u);
        ctx->pc = 0x465210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46520Cu;
        // 0x465210: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46520Cu, 0x465214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465214u;
label_465214:
    // 0x465214: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465218:
    // 0x465218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x465218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46521c:
    // 0x46521c: 0x24a525f8  addiu       $a1, $a1, 0x25F8
    ctx->pc = 0x46521cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9720));
label_465220:
    // 0x465220: 0xc117b32  jal         func_45ECC8
label_465224:
    if (ctx->pc == 0x465224u) {
        ctx->pc = 0x465224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465220u;
        // 0x465224: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465228u;
        goto label_465228;
    }
    ctx->pc = 0x465220u;
    SET_GPR_U32(ctx, 31, 0x465228u);
    ctx->pc = 0x465224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465220u;
    // 0x465224: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x465220u, 0x465228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465228u;
label_465228:
    // 0x465228: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
label_46522c:
    if (ctx->pc == 0x46522Cu) {
        ctx->pc = 0x46522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465228u;
        // 0x46522c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465230u;
        goto label_465230;
    }
    ctx->pc = 0x465228u;
    {
        const bool branch_taken_0x465228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x465228) {
            ctx->pc = 0x46522Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465228u;
            // 0x46522c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465324u;
            goto label_465324;
        }
    }
    ctx->pc = 0x465230u;
label_465230:
    // 0x465230: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x465230u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_465234:
    // 0x465234: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x465234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_465238:
    // 0x465238: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x465238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46523c:
    // 0x46523c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x46523cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_465240:
    // 0x465240: 0xc11600c  jal         func_458030
label_465244:
    if (ctx->pc == 0x465244u) {
        ctx->pc = 0x465244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465240u;
        // 0x465244: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465248u;
        goto label_465248;
    }
    ctx->pc = 0x465240u;
    SET_GPR_U32(ctx, 31, 0x465248u);
    ctx->pc = 0x465244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465240u;
    // 0x465244: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x465240u, 0x465248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465248u;
label_465248:
    // 0x465248: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x465248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_46524c:
    // 0x46524c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x46524cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_465250:
    // 0x465250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x465250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465254:
    // 0x465254: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x465254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_465258:
    // 0x465258: 0xc11600c  jal         func_458030
label_46525c:
    if (ctx->pc == 0x46525Cu) {
        ctx->pc = 0x46525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465258u;
        // 0x46525c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465260u;
        goto label_465260;
    }
    ctx->pc = 0x465258u;
    SET_GPR_U32(ctx, 31, 0x465260u);
    ctx->pc = 0x46525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465258u;
    // 0x46525c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x465258u, 0x465260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465260u;
label_465260:
    // 0x465260: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x465260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_465264:
    // 0x465264: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x465264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465268:
    // 0x465268: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x465268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_46526c:
    // 0x46526c: 0xc1161a0  jal         func_458680
label_465270:
    if (ctx->pc == 0x465270u) {
        ctx->pc = 0x465270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46526Cu;
        // 0x465270: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465274u;
        goto label_465274;
    }
    ctx->pc = 0x46526Cu;
    SET_GPR_U32(ctx, 31, 0x465274u);
    ctx->pc = 0x465270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46526Cu;
    // 0x465270: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x46526Cu, 0x465274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465274u;
label_465274:
    // 0x465274: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x465274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_465278:
    // 0x465278: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x465278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_46527c:
    // 0x46527c: 0x24c62600  addiu       $a2, $a2, 0x2600
    ctx->pc = 0x46527cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9728));
label_465280:
    // 0x465280: 0xc116110  jal         func_458440
label_465284:
    if (ctx->pc == 0x465284u) {
        ctx->pc = 0x465284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465280u;
        // 0x465284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465288u;
        goto label_465288;
    }
    ctx->pc = 0x465280u;
    SET_GPR_U32(ctx, 31, 0x465288u);
    ctx->pc = 0x465284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465280u;
    // 0x465284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465280u, 0x465288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465288u;
label_465288:
    // 0x465288: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46528c:
    // 0x46528c: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x46528cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_465290:
    // 0x465290: 0x24a52608  addiu       $a1, $a1, 0x2608
    ctx->pc = 0x465290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9736));
label_465294:
    // 0x465294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x465294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465298:
    // 0x465298: 0xc116426  jal         func_459098
label_46529c:
    if (ctx->pc == 0x46529Cu) {
        ctx->pc = 0x46529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465298u;
        // 0x46529c: 0x34c64020  ori         $a2, $a2, 0x4020 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16416);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4652A0u;
        goto label_4652a0;
    }
    ctx->pc = 0x465298u;
    SET_GPR_U32(ctx, 31, 0x4652A0u);
    ctx->pc = 0x46529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465298u;
    // 0x46529c: 0x34c64020  ori         $a2, $a2, 0x4020 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16416);
    ctx->in_delay_slot = false;
    ctx->pc = 0x459098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459098u, 0x465298u, 0x4652A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4652A0u;
label_4652a0:
    // 0x4652a0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x4652a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4652a4:
    // 0x4652a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4652a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4652a8:
    // 0x4652a8: 0x24a52610  addiu       $a1, $a1, 0x2610
    ctx->pc = 0x4652a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9744));
label_4652ac:
    // 0x4652ac: 0xc116110  jal         func_458440
label_4652b0:
    if (ctx->pc == 0x4652B0u) {
        ctx->pc = 0x4652B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4652ACu;
        // 0x4652b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4652B4u;
        goto label_4652b4;
    }
    ctx->pc = 0x4652ACu;
    SET_GPR_U32(ctx, 31, 0x4652B4u);
    ctx->pc = 0x4652B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4652ACu;
    // 0x4652b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x4652ACu, 0x4652B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4652B4u;
label_4652b4:
    // 0x4652b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4652b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4652b8:
    // 0x4652b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4652b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4652bc:
    // 0x4652bc: 0x24a52618  addiu       $a1, $a1, 0x2618
    ctx->pc = 0x4652bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9752));
label_4652c0:
    // 0x4652c0: 0xc1163e8  jal         func_458FA0
label_4652c4:
    if (ctx->pc == 0x4652C4u) {
        ctx->pc = 0x4652C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4652C0u;
        // 0x4652c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4652C8u;
        goto label_4652c8;
    }
    ctx->pc = 0x4652C0u;
    SET_GPR_U32(ctx, 31, 0x4652C8u);
    ctx->pc = 0x4652C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4652C0u;
    // 0x4652c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458FA0u, 0x4652C0u, 0x4652C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4652C8u;
label_4652c8:
    // 0x4652c8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x4652c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4652cc:
    // 0x4652cc: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x4652ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_4652d0:
    // 0x4652d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4652d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_4652d4:
    // 0x4652d4: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x4652d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_4652d8:
    // 0x4652d8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x4652d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_4652dc:
    // 0x4652dc: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x4652dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_4652e0:
    // 0x4652e0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x4652e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_4652e4:
    // 0x4652e4: 0x40f809  jalr        $v0
label_4652e8:
    if (ctx->pc == 0x4652E8u) {
        ctx->pc = 0x4652E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4652E4u;
        // 0x4652e8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4652ECu;
        goto label_4652ec;
    }
    ctx->pc = 0x4652E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4652ECu);
        ctx->pc = 0x4652E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4652E4u;
        // 0x4652e8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4652E4u, 0x4652ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4652ECu;
label_4652ec:
    // 0x4652ec: 0x3c056d65  lui         $a1, 0x6D65
    ctx->pc = 0x4652ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28005 << 16));
label_4652f0:
    // 0x4652f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4652f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4652f4:
    // 0x4652f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4652f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4652f8:
    // 0x4652f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4652f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4652fc:
    // 0x4652fc: 0x34a57367  ori         $a1, $a1, 0x7367
    ctx->pc = 0x4652fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
label_465300:
    // 0x465300: 0xc0f5786  jal         func_3D5E18
label_465304:
    if (ctx->pc == 0x465304u) {
        ctx->pc = 0x465304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465300u;
        // 0x465304: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465308u;
        goto label_465308;
    }
    ctx->pc = 0x465300u;
    SET_GPR_U32(ctx, 31, 0x465308u);
    ctx->pc = 0x465304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465300u;
    // 0x465304: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x465300u, 0x465308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465308u;
label_465308:
    // 0x465308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x465308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46530c:
    // 0x46530c: 0xc11608c  jal         func_458230
label_465310:
    if (ctx->pc == 0x465310u) {
        ctx->pc = 0x465310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46530Cu;
        // 0x465310: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465314u;
        goto label_465314;
    }
    ctx->pc = 0x46530Cu;
    SET_GPR_U32(ctx, 31, 0x465314u);
    ctx->pc = 0x465310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46530Cu;
    // 0x465310: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x46530Cu, 0x465314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465314u;
label_465314:
    // 0x465314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x465314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465318:
    // 0x465318: 0xc11608c  jal         func_458230
label_46531c:
    if (ctx->pc == 0x46531Cu) {
        ctx->pc = 0x46531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465318u;
        // 0x46531c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465320u;
        goto label_465320;
    }
    ctx->pc = 0x465318u;
    SET_GPR_U32(ctx, 31, 0x465320u);
    ctx->pc = 0x46531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465318u;
    // 0x46531c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x465318u, 0x465320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465320u;
label_465320:
    // 0x465320: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x465320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_465324:
    // 0x465324: 0xc117b14  jal         func_45EC50
label_465328:
    if (ctx->pc == 0x465328u) {
        ctx->pc = 0x465328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465324u;
        // 0x465328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46532Cu;
        goto label_46532c;
    }
    ctx->pc = 0x465324u;
    SET_GPR_U32(ctx, 31, 0x46532Cu);
    ctx->pc = 0x465328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465324u;
    // 0x465328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x465324u, 0x46532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46532Cu;
label_46532c:
    // 0x46532c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_465330:
    if (ctx->pc == 0x465330u) {
        ctx->pc = 0x465330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46532Cu;
        // 0x465330: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465334u;
        goto label_465334;
    }
    ctx->pc = 0x46532Cu;
    {
        const bool branch_taken_0x46532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x465330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46532Cu;
        // 0x465330: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46532c) {
            ctx->pc = 0x4653ECu;
            goto label_4653ec;
        }
    }
    ctx->pc = 0x465334u;
label_465334:
    // 0x465334: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x465334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_465338:
    // 0x465338: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
label_46533c:
    if (ctx->pc == 0x46533Cu) {
        ctx->pc = 0x46533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465338u;
        // 0x46533c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465340u;
        goto label_465340;
    }
    ctx->pc = 0x465338u;
    {
        const bool branch_taken_0x465338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x465338) {
            ctx->pc = 0x46533Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465338u;
            // 0x46533c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4653ECu;
            goto label_4653ec;
        }
    }
    ctx->pc = 0x465340u;
label_465340:
    // 0x465340: 0x8e45069c  lw          $a1, 0x69C($s2)
    ctx->pc = 0x465340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1692)));
label_465344:
    // 0x465344: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x465344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_465348:
    // 0x465348: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x465348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_46534c:
    // 0x46534c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x46534cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_465350:
    // 0x465350: 0x40f809  jalr        $v0
label_465354:
    if (ctx->pc == 0x465354u) {
        ctx->pc = 0x465354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465350u;
        // 0x465354: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465358u;
        goto label_465358;
    }
    ctx->pc = 0x465350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465358u);
        ctx->pc = 0x465354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465350u;
        // 0x465354: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465350u, 0x465358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465358u;
label_465358:
    // 0x465358: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x465358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_46535c:
    // 0x46535c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46535cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465360:
    // 0x465360: 0x24a5fc78  addiu       $a1, $a1, -0x388
    ctx->pc = 0x465360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966392));
label_465364:
    // 0x465364: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x465364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_465368:
    // 0x465368: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x465368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_46536c:
    // 0x46536c: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x46536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_465370:
    // 0x465370: 0x60f809  jalr        $v1
label_465374:
    if (ctx->pc == 0x465374u) {
        ctx->pc = 0x465374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465370u;
        // 0x465374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465378u;
        goto label_465378;
    }
    ctx->pc = 0x465370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465378u);
        ctx->pc = 0x465374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465370u;
        // 0x465374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465370u, 0x465378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465378u;
label_465378:
    // 0x465378: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_46537c:
    if (ctx->pc == 0x46537Cu) {
        ctx->pc = 0x46537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465378u;
        // 0x46537c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465380u;
        goto label_465380;
    }
    ctx->pc = 0x465378u;
    {
        const bool branch_taken_0x465378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465378u;
        // 0x46537c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465378) {
            ctx->pc = 0x4653E8u;
            goto label_4653e8;
        }
    }
    ctx->pc = 0x465380u;
label_465380:
    // 0x465380: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x465380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_465384:
    // 0x465384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465388:
    // 0x465388: 0xc117aa0  jal         func_45EA80
label_46538c:
    if (ctx->pc == 0x46538Cu) {
        ctx->pc = 0x46538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465388u;
        // 0x46538c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465390u;
        goto label_465390;
    }
    ctx->pc = 0x465388u;
    SET_GPR_U32(ctx, 31, 0x465390u);
    ctx->pc = 0x46538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465388u;
    // 0x46538c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x465388u, 0x465390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465390u;
label_465390:
    // 0x465390: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x465390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_465394:
    // 0x465394: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x465394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_465398:
    // 0x465398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46539c:
    // 0x46539c: 0x24c625e8  addiu       $a2, $a2, 0x25E8
    ctx->pc = 0x46539cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9704));
label_4653a0:
    // 0x4653a0: 0xc117b4e  jal         func_45ED38
label_4653a4:
    if (ctx->pc == 0x4653A4u) {
        ctx->pc = 0x4653A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653A0u;
        // 0x4653a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653A8u;
        goto label_4653a8;
    }
    ctx->pc = 0x4653A0u;
    SET_GPR_U32(ctx, 31, 0x4653A8u);
    ctx->pc = 0x4653A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4653A0u;
    // 0x4653a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED38u, 0x4653A0u, 0x4653A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4653A8u;
label_4653a8:
    // 0x4653a8: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x4653a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4653ac:
    // 0x4653ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4653acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4653b0:
    // 0x4653b0: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x4653b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_4653b4:
    // 0x4653b4: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x4653b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_4653b8:
    // 0x4653b8: 0x40f809  jalr        $v0
label_4653bc:
    if (ctx->pc == 0x4653BCu) {
        ctx->pc = 0x4653BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653B8u;
        // 0x4653bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653C0u;
        goto label_4653c0;
    }
    ctx->pc = 0x4653B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4653C0u);
        ctx->pc = 0x4653BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653B8u;
        // 0x4653bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4653B8u, 0x4653C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4653C0u;
label_4653c0:
    // 0x4653c0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x4653c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4653c4:
    // 0x4653c4: 0xc116d28  jal         func_45B4A0
label_4653c8:
    if (ctx->pc == 0x4653C8u) {
        ctx->pc = 0x4653C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653C4u;
        // 0x4653c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653CCu;
        goto label_4653cc;
    }
    ctx->pc = 0x4653C4u;
    SET_GPR_U32(ctx, 31, 0x4653CCu);
    ctx->pc = 0x4653C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4653C4u;
    // 0x4653c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B4A0u, 0x4653C4u, 0x4653CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4653CCu;
label_4653cc:
    // 0x4653cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4653d0:
    if (ctx->pc == 0x4653D0u) {
        ctx->pc = 0x4653D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653CCu;
        // 0x4653d0: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653D4u;
        goto label_4653d4;
    }
    ctx->pc = 0x4653CCu;
    {
        const bool branch_taken_0x4653cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4653D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653CCu;
        // 0x4653d0: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4653cc) {
            ctx->pc = 0x4653DCu;
            goto label_4653dc;
        }
    }
    ctx->pc = 0x4653D4u;
label_4653d4:
    // 0x4653d4: 0xc116e32  jal         func_45B8C8
label_4653d8:
    if (ctx->pc == 0x4653D8u) {
        ctx->pc = 0x4653D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653D4u;
        // 0x4653d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653DCu;
        goto label_4653dc;
    }
    ctx->pc = 0x4653D4u;
    SET_GPR_U32(ctx, 31, 0x4653DCu);
    ctx->pc = 0x4653D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4653D4u;
    // 0x4653d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B8C8u, 0x4653D4u, 0x4653DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4653DCu;
label_4653dc:
    // 0x4653dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4653dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4653e0:
    // 0x4653e0: 0xc117b14  jal         func_45EC50
label_4653e4:
    if (ctx->pc == 0x4653E4u) {
        ctx->pc = 0x4653E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653E0u;
        // 0x4653e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653E8u;
        goto label_4653e8;
    }
    ctx->pc = 0x4653E0u;
    SET_GPR_U32(ctx, 31, 0x4653E8u);
    ctx->pc = 0x4653E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4653E0u;
    // 0x4653e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x4653E0u, 0x4653E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4653E8u;
label_4653e8:
    // 0x4653e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4653e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4653ec:
    // 0x4653ec: 0xc117b14  jal         func_45EC50
label_4653f0:
    if (ctx->pc == 0x4653F0u) {
        ctx->pc = 0x4653F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653ECu;
        // 0x4653f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4653F4u;
        goto label_4653f4;
    }
    ctx->pc = 0x4653ECu;
    SET_GPR_U32(ctx, 31, 0x4653F4u);
    ctx->pc = 0x4653F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4653ECu;
    // 0x4653f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x4653ECu, 0x4653F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4653F4u;
label_4653f4:
    // 0x4653f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4653f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4653f8:
    // 0x4653f8: 0xc11608c  jal         func_458230
label_4653fc:
    if (ctx->pc == 0x4653FCu) {
        ctx->pc = 0x4653FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4653F8u;
        // 0x4653fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465400u;
        goto label_465400;
    }
    ctx->pc = 0x4653F8u;
    SET_GPR_U32(ctx, 31, 0x465400u);
    ctx->pc = 0x4653FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4653F8u;
    // 0x4653fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x4653F8u, 0x465400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465400u;
label_465400:
    // 0x465400: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x465400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_465404:
    // 0x465404: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x465404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_465408:
    // 0x465408: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x465408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_46540c:
    // 0x46540c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x46540cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_465410:
    // 0x465410: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x465410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_465414:
    // 0x465414: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x465414u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_465418:
    // 0x465418: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x465418u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_46541c:
    // 0x46541c: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x46541cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_465420:
    // 0x465420: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x465420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_465424:
    // 0x465424: 0x3e00008  jr          $ra
label_465428:
    if (ctx->pc == 0x465428u) {
        ctx->pc = 0x465428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465424u;
        // 0x465428: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46542Cu;
        goto label_46542c;
    }
    ctx->pc = 0x465424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465424u;
        // 0x465428: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46542Cu;
label_46542c:
    // 0x46542c: 0x0  nop
    ctx->pc = 0x46542cu;
    // NOP
label_465430:
    // 0x465430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x465430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_465434:
    // 0x465434: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x465434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_465438:
    // 0x465438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x465438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_46543c:
    // 0x46543c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46543cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465440:
    // 0x465440: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x465440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_465444:
    // 0x465444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x465444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_465448:
    // 0x465448: 0xc1171a0  jal         func_45C680
label_46544c:
    if (ctx->pc == 0x46544Cu) {
        ctx->pc = 0x46544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465448u;
        // 0x46544c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465450u;
        goto label_465450;
    }
    ctx->pc = 0x465448u;
    SET_GPR_U32(ctx, 31, 0x465450u);
    ctx->pc = 0x46544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465448u;
    // 0x46544c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x465448u, 0x465450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465450u;
label_465450:
    // 0x465450: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x465450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_465454:
    // 0x465454: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x465454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465458:
    // 0x465458: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x465458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_46545c:
    // 0x46545c: 0x8c66008c  lw          $a2, 0x8C($v1)
    ctx->pc = 0x46545cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_465460:
    // 0x465460: 0xc0f809  jalr        $a2
label_465464:
    if (ctx->pc == 0x465464u) {
        ctx->pc = 0x465464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465460u;
        // 0x465464: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465468u;
        goto label_465468;
    }
    ctx->pc = 0x465460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x465468u);
        ctx->pc = 0x465464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465460u;
        // 0x465464: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465460u, 0x465468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465468u;
label_465468:
    // 0x465468: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x465468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_46546c:
    // 0x46546c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x46546cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_465470:
    // 0x465470: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x465470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_465474:
    // 0x465474: 0x40f809  jalr        $v0
label_465478:
    if (ctx->pc == 0x465478u) {
        ctx->pc = 0x465478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465474u;
        // 0x465478: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46547Cu;
        goto label_46547c;
    }
    ctx->pc = 0x465474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46547Cu);
        ctx->pc = 0x465478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465474u;
        // 0x465478: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465474u, 0x46547Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46547Cu;
label_46547c:
    // 0x46547c: 0xc117188  jal         func_45C620
label_465480:
    if (ctx->pc == 0x465480u) {
        ctx->pc = 0x465480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46547Cu;
        // 0x465480: 0x245000c0  addiu       $s0, $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465484u;
        goto label_465484;
    }
    ctx->pc = 0x46547Cu;
    SET_GPR_U32(ctx, 31, 0x465484u);
    ctx->pc = 0x465480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46547Cu;
    // 0x465480: 0x245000c0  addiu       $s0, $v0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x46547Cu, 0x465484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465484u;
label_465484:
    // 0x465484: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465488:
    // 0x465488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x465488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46548c:
    // 0x46548c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46548cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465490:
    // 0x465490: 0xc11600c  jal         func_458030
label_465494:
    if (ctx->pc == 0x465494u) {
        ctx->pc = 0x465494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465490u;
        // 0x465494: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465498u;
        goto label_465498;
    }
    ctx->pc = 0x465490u;
    SET_GPR_U32(ctx, 31, 0x465498u);
    ctx->pc = 0x465494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465490u;
    // 0x465494: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x465490u, 0x465498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465498u;
label_465498:
    // 0x465498: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x465498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_46549c:
    // 0x46549c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46549cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4654a0:
    // 0x4654a0: 0x26102620  addiu       $s0, $s0, 0x2620
    ctx->pc = 0x4654a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9760));
label_4654a4:
    // 0x4654a4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x4654a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_4654a8:
    // 0x4654a8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x4654a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_4654ac:
    // 0x4654ac: 0x40f809  jalr        $v0
label_4654b0:
    if (ctx->pc == 0x4654B0u) {
        ctx->pc = 0x4654B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654ACu;
        // 0x4654b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654B4u;
        goto label_4654b4;
    }
    ctx->pc = 0x4654ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4654B4u);
        ctx->pc = 0x4654B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654ACu;
        // 0x4654b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4654ACu, 0x4654B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4654B4u;
label_4654b4:
    // 0x4654b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4654b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4654b8:
    // 0x4654b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4654b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4654bc:
    // 0x4654bc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x4654bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4654c0:
    // 0x4654c0: 0xa0f809  jalr        $a1
label_4654c4:
    if (ctx->pc == 0x4654C4u) {
        ctx->pc = 0x4654C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654C0u;
        // 0x4654c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654C8u;
        goto label_4654c8;
    }
    ctx->pc = 0x4654C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4654C8u);
        ctx->pc = 0x4654C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654C0u;
        // 0x4654c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4654C0u, 0x4654C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4654C8u;
label_4654c8:
    // 0x4654c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4654c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4654cc:
    // 0x4654cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4654ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4654d0:
    // 0x4654d0: 0xc116110  jal         func_458440
label_4654d4:
    if (ctx->pc == 0x4654D4u) {
        ctx->pc = 0x4654D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654D0u;
        // 0x4654d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654D8u;
        goto label_4654d8;
    }
    ctx->pc = 0x4654D0u;
    SET_GPR_U32(ctx, 31, 0x4654D8u);
    ctx->pc = 0x4654D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4654D0u;
    // 0x4654d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x4654D0u, 0x4654D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4654D8u;
label_4654d8:
    // 0x4654d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4654d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4654dc:
    // 0x4654dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4654dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4654e0:
    // 0x4654e0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4654e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4654e4:
    // 0x4654e4: 0x24a52628  addiu       $a1, $a1, 0x2628
    ctx->pc = 0x4654e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9768));
label_4654e8:
    // 0x4654e8: 0xc1161a0  jal         func_458680
label_4654ec:
    if (ctx->pc == 0x4654ECu) {
        ctx->pc = 0x4654ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654E8u;
        // 0x4654ec: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654F0u;
        goto label_4654f0;
    }
    ctx->pc = 0x4654E8u;
    SET_GPR_U32(ctx, 31, 0x4654F0u);
    ctx->pc = 0x4654ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4654E8u;
    // 0x4654ec: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4654E8u, 0x4654F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4654F0u;
label_4654f0:
    // 0x4654f0: 0x8e26016c  lw          $a2, 0x16C($s1)
    ctx->pc = 0x4654f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 364)));
label_4654f4:
    // 0x4654f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4654f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4654f8:
    // 0x4654f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4654f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4654fc:
    // 0x4654fc: 0xc116402  jal         func_459008
label_465500:
    if (ctx->pc == 0x465500u) {
        ctx->pc = 0x465500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654FCu;
        // 0x465500: 0x24a52630  addiu       $a1, $a1, 0x2630 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465504u;
        goto label_465504;
    }
    ctx->pc = 0x4654FCu;
    SET_GPR_U32(ctx, 31, 0x465504u);
    ctx->pc = 0x465500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4654FCu;
    // 0x465500: 0x24a52630  addiu       $a1, $a1, 0x2630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459008u, 0x4654FCu, 0x465504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465504u;
label_465504:
    // 0x465504: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465508:
    // 0x465508: 0x26260170  addiu       $a2, $s1, 0x170
    ctx->pc = 0x465508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
label_46550c:
    // 0x46550c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46550cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465510:
    // 0x465510: 0xc116110  jal         func_458440
label_465514:
    if (ctx->pc == 0x465514u) {
        ctx->pc = 0x465514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465510u;
        // 0x465514: 0x24a52638  addiu       $a1, $a1, 0x2638 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465518u;
        goto label_465518;
    }
    ctx->pc = 0x465510u;
    SET_GPR_U32(ctx, 31, 0x465518u);
    ctx->pc = 0x465514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465510u;
    // 0x465514: 0x24a52638  addiu       $a1, $a1, 0x2638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465510u, 0x465518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465518u;
label_465518:
    // 0x465518: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46551c:
    // 0x46551c: 0xc116332  jal         func_458CC8
label_465520:
    if (ctx->pc == 0x465520u) {
        ctx->pc = 0x465520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46551Cu;
        // 0x465520: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465524u;
        goto label_465524;
    }
    ctx->pc = 0x46551Cu;
    SET_GPR_U32(ctx, 31, 0x465524u);
    ctx->pc = 0x465520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46551Cu;
    // 0x465520: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x46551Cu, 0x465524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465524u;
label_465524:
    // 0x465524: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465528:
    // 0x465528: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x465528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_46552c:
    // 0x46552c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x46552cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465530:
    // 0x465530: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x465530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_465534:
    // 0x465534: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465538:
    // 0x465538: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x465538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_46553c:
    // 0x46553c: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x46553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_465540:
    // 0x465540: 0x40f809  jalr        $v0
label_465544:
    if (ctx->pc == 0x465544u) {
        ctx->pc = 0x465544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465540u;
        // 0x465544: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465548u;
        goto label_465548;
    }
    ctx->pc = 0x465540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465548u);
        ctx->pc = 0x465544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465540u;
        // 0x465544: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465540u, 0x465548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465548u;
label_465548:
    // 0x465548: 0x3c057261  lui         $a1, 0x7261
    ctx->pc = 0x465548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29281 << 16));
label_46554c:
    // 0x46554c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465550:
    // 0x465550: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x465550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465554:
    // 0x465554: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465558:
    // 0x465558: 0x34a56e6b  ori         $a1, $a1, 0x6E6B
    ctx->pc = 0x465558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
label_46555c:
    // 0x46555c: 0xc0f5786  jal         func_3D5E18
label_465560:
    if (ctx->pc == 0x465560u) {
        ctx->pc = 0x465560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46555Cu;
        // 0x465560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465564u;
        goto label_465564;
    }
    ctx->pc = 0x46555Cu;
    SET_GPR_U32(ctx, 31, 0x465564u);
    ctx->pc = 0x465560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46555Cu;
    // 0x465560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x46555Cu, 0x465564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465564u;
label_465564:
    // 0x465564: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465568:
    // 0x465568: 0xc11608c  jal         func_458230
label_46556c:
    if (ctx->pc == 0x46556Cu) {
        ctx->pc = 0x46556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465568u;
        // 0x46556c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465570u;
        goto label_465570;
    }
    ctx->pc = 0x465568u;
    SET_GPR_U32(ctx, 31, 0x465570u);
    ctx->pc = 0x46556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465568u;
    // 0x46556c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x465568u, 0x465570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465570u;
label_465570:
    // 0x465570: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x465570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_465574:
    // 0x465574: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x465574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_465578:
    // 0x465578: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x465578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46557c:
    // 0x46557c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46557cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_465580:
    // 0x465580: 0x3e00008  jr          $ra
label_465584:
    if (ctx->pc == 0x465584u) {
        ctx->pc = 0x465584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465580u;
        // 0x465584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465588u;
        goto label_fallthrough_0x465580;
    }
    ctx->pc = 0x465580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465580u;
        // 0x465584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465580:
    ctx->pc = 0x465588u;
}
