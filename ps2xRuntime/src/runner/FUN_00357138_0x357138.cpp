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

// Function: FUN_00357138
// Address: 0x357138 - 0x3573a0
void FUN_00357138_0x357138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357138_0x357138");
#endif

    switch (ctx->pc) {
        case 0x357138u: goto label_357138;
        case 0x35713cu: goto label_35713c;
        case 0x357140u: goto label_357140;
        case 0x357144u: goto label_357144;
        case 0x357148u: goto label_357148;
        case 0x35714cu: goto label_35714c;
        case 0x357150u: goto label_357150;
        case 0x357154u: goto label_357154;
        case 0x357158u: goto label_357158;
        case 0x35715cu: goto label_35715c;
        case 0x357160u: goto label_357160;
        case 0x357164u: goto label_357164;
        case 0x357168u: goto label_357168;
        case 0x35716cu: goto label_35716c;
        case 0x357170u: goto label_357170;
        case 0x357174u: goto label_357174;
        case 0x357178u: goto label_357178;
        case 0x35717cu: goto label_35717c;
        case 0x357180u: goto label_357180;
        case 0x357184u: goto label_357184;
        case 0x357188u: goto label_357188;
        case 0x35718cu: goto label_35718c;
        case 0x357190u: goto label_357190;
        case 0x357194u: goto label_357194;
        case 0x357198u: goto label_357198;
        case 0x35719cu: goto label_35719c;
        case 0x3571a0u: goto label_3571a0;
        case 0x3571a4u: goto label_3571a4;
        case 0x3571a8u: goto label_3571a8;
        case 0x3571acu: goto label_3571ac;
        case 0x3571b0u: goto label_3571b0;
        case 0x3571b4u: goto label_3571b4;
        case 0x3571b8u: goto label_3571b8;
        case 0x3571bcu: goto label_3571bc;
        case 0x3571c0u: goto label_3571c0;
        case 0x3571c4u: goto label_3571c4;
        case 0x3571c8u: goto label_3571c8;
        case 0x3571ccu: goto label_3571cc;
        case 0x3571d0u: goto label_3571d0;
        case 0x3571d4u: goto label_3571d4;
        case 0x3571d8u: goto label_3571d8;
        case 0x3571dcu: goto label_3571dc;
        case 0x3571e0u: goto label_3571e0;
        case 0x3571e4u: goto label_3571e4;
        case 0x3571e8u: goto label_3571e8;
        case 0x3571ecu: goto label_3571ec;
        case 0x3571f0u: goto label_3571f0;
        case 0x3571f4u: goto label_3571f4;
        case 0x3571f8u: goto label_3571f8;
        case 0x3571fcu: goto label_3571fc;
        case 0x357200u: goto label_357200;
        case 0x357204u: goto label_357204;
        case 0x357208u: goto label_357208;
        case 0x35720cu: goto label_35720c;
        case 0x357210u: goto label_357210;
        case 0x357214u: goto label_357214;
        case 0x357218u: goto label_357218;
        case 0x35721cu: goto label_35721c;
        case 0x357220u: goto label_357220;
        case 0x357224u: goto label_357224;
        case 0x357228u: goto label_357228;
        case 0x35722cu: goto label_35722c;
        case 0x357230u: goto label_357230;
        case 0x357234u: goto label_357234;
        case 0x357238u: goto label_357238;
        case 0x35723cu: goto label_35723c;
        case 0x357240u: goto label_357240;
        case 0x357244u: goto label_357244;
        case 0x357248u: goto label_357248;
        case 0x35724cu: goto label_35724c;
        case 0x357250u: goto label_357250;
        case 0x357254u: goto label_357254;
        case 0x357258u: goto label_357258;
        case 0x35725cu: goto label_35725c;
        case 0x357260u: goto label_357260;
        case 0x357264u: goto label_357264;
        case 0x357268u: goto label_357268;
        case 0x35726cu: goto label_35726c;
        case 0x357270u: goto label_357270;
        case 0x357274u: goto label_357274;
        case 0x357278u: goto label_357278;
        case 0x35727cu: goto label_35727c;
        case 0x357280u: goto label_357280;
        case 0x357284u: goto label_357284;
        case 0x357288u: goto label_357288;
        case 0x35728cu: goto label_35728c;
        case 0x357290u: goto label_357290;
        case 0x357294u: goto label_357294;
        case 0x357298u: goto label_357298;
        case 0x35729cu: goto label_35729c;
        case 0x3572a0u: goto label_3572a0;
        case 0x3572a4u: goto label_3572a4;
        case 0x3572a8u: goto label_3572a8;
        case 0x3572acu: goto label_3572ac;
        case 0x3572b0u: goto label_3572b0;
        case 0x3572b4u: goto label_3572b4;
        case 0x3572b8u: goto label_3572b8;
        case 0x3572bcu: goto label_3572bc;
        case 0x3572c0u: goto label_3572c0;
        case 0x3572c4u: goto label_3572c4;
        case 0x3572c8u: goto label_3572c8;
        case 0x3572ccu: goto label_3572cc;
        case 0x3572d0u: goto label_3572d0;
        case 0x3572d4u: goto label_3572d4;
        case 0x3572d8u: goto label_3572d8;
        case 0x3572dcu: goto label_3572dc;
        case 0x3572e0u: goto label_3572e0;
        case 0x3572e4u: goto label_3572e4;
        case 0x3572e8u: goto label_3572e8;
        case 0x3572ecu: goto label_3572ec;
        case 0x3572f0u: goto label_3572f0;
        case 0x3572f4u: goto label_3572f4;
        case 0x3572f8u: goto label_3572f8;
        case 0x3572fcu: goto label_3572fc;
        case 0x357300u: goto label_357300;
        case 0x357304u: goto label_357304;
        case 0x357308u: goto label_357308;
        case 0x35730cu: goto label_35730c;
        case 0x357310u: goto label_357310;
        case 0x357314u: goto label_357314;
        case 0x357318u: goto label_357318;
        case 0x35731cu: goto label_35731c;
        case 0x357320u: goto label_357320;
        case 0x357324u: goto label_357324;
        case 0x357328u: goto label_357328;
        case 0x35732cu: goto label_35732c;
        case 0x357330u: goto label_357330;
        case 0x357334u: goto label_357334;
        case 0x357338u: goto label_357338;
        case 0x35733cu: goto label_35733c;
        case 0x357340u: goto label_357340;
        case 0x357344u: goto label_357344;
        case 0x357348u: goto label_357348;
        case 0x35734cu: goto label_35734c;
        case 0x357350u: goto label_357350;
        case 0x357354u: goto label_357354;
        case 0x357358u: goto label_357358;
        case 0x35735cu: goto label_35735c;
        case 0x357360u: goto label_357360;
        case 0x357364u: goto label_357364;
        case 0x357368u: goto label_357368;
        case 0x35736cu: goto label_35736c;
        case 0x357370u: goto label_357370;
        case 0x357374u: goto label_357374;
        case 0x357378u: goto label_357378;
        case 0x35737cu: goto label_35737c;
        case 0x357380u: goto label_357380;
        case 0x357384u: goto label_357384;
        case 0x357388u: goto label_357388;
        case 0x35738cu: goto label_35738c;
        case 0x357390u: goto label_357390;
        case 0x357394u: goto label_357394;
        case 0x357398u: goto label_357398;
        case 0x35739cu: goto label_35739c;
        default: break;
    }

    ctx->pc = 0x357138u;

label_357138:
    // 0x357138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x357138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35713c:
    // 0x35713c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_357140:
    // 0x357140: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x357140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_357144:
    // 0x357144: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357148:
    // 0x357148: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x357148u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35714c:
    // 0x35714c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x35714cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_357150:
    // 0x357150: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x357150u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_357154:
    // 0x357154: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x357154u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_357158:
    // 0x357158: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x357158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35715c:
    // 0x35715c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35715cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_357160:
    // 0x357160: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x357160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_357164:
    // 0x357164: 0x25299698  addiu       $t1, $t1, -0x6968
    ctx->pc = 0x357164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940312));
label_357168:
    // 0x357168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35716c:
    // 0x35716c: 0x24e79608  addiu       $a3, $a3, -0x69F8
    ctx->pc = 0x35716cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940168));
label_357170:
    // 0x357170: 0x250895e8  addiu       $t0, $t0, -0x6A18
    ctx->pc = 0x357170u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940136));
label_357174:
    // 0x357174: 0x24429668  addiu       $v0, $v0, -0x6998
    ctx->pc = 0x357174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940264));
label_357178:
    // 0x357178: 0x24639648  addiu       $v1, $v1, -0x69B8
    ctx->pc = 0x357178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940232));
label_35717c:
    // 0x35717c: 0x24c69628  addiu       $a2, $a2, -0x69D8
    ctx->pc = 0x35717cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940200));
label_357180:
    // 0x357180: 0xae290004  sw          $t1, 0x4($s1)
    ctx->pc = 0x357180u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 9));
label_357184:
    // 0x357184: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x357184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_357188:
    // 0x357188: 0xae2700a0  sw          $a3, 0xA0($s1)
    ctx->pc = 0x357188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 7));
label_35718c:
    // 0x35718c: 0xae2800a4  sw          $t0, 0xA4($s1)
    ctx->pc = 0x35718cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 8));
label_357190:
    // 0x357190: 0xae220094  sw          $v0, 0x94($s1)
    ctx->pc = 0x357190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
label_357194:
    // 0x357194: 0xae230098  sw          $v1, 0x98($s1)
    ctx->pc = 0x357194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 3));
label_357198:
    // 0x357198: 0xae26009c  sw          $a2, 0x9C($s1)
    ctx->pc = 0x357198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 6));
label_35719c:
    // 0x35719c: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x35719cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_3571a0:
    // 0x3571a0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3571a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3571a4:
    // 0x3571a4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3571a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3571a8:
    // 0x3571a8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3571a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3571ac:
    // 0x3571ac: 0xc115f0c  jal         func_457C30
label_3571b0:
    if (ctx->pc == 0x3571B0u) {
        ctx->pc = 0x3571B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3571ACu;
        // 0x3571b0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3571B4u;
        goto label_3571b4;
    }
    ctx->pc = 0x3571ACu;
    SET_GPR_U32(ctx, 31, 0x3571B4u);
    ctx->pc = 0x3571B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3571ACu;
    // 0x3571b0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3571ACu, 0x3571B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3571B4u;
label_3571b4:
    // 0x3571b4: 0x3c067072  lui         $a2, 0x7072
    ctx->pc = 0x3571b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28786 << 16));
label_3571b8:
    // 0x3571b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3571b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3571bc:
    // 0x3571bc: 0x34c66976  ori         $a2, $a2, 0x6976
    ctx->pc = 0x3571bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
label_3571c0:
    // 0x3571c0: 0xc0d5d16  jal         func_357458
label_3571c4:
    if (ctx->pc == 0x3571C4u) {
        ctx->pc = 0x3571C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3571C0u;
        // 0x3571c4: 0x262500a4  addiu       $a1, $s1, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3571C8u;
        goto label_3571c8;
    }
    ctx->pc = 0x3571C0u;
    SET_GPR_U32(ctx, 31, 0x3571C8u);
    ctx->pc = 0x3571C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3571C0u;
    // 0x3571c4: 0x262500a4  addiu       $a1, $s1, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x3571C0u, 0x3571C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3571C8u;
label_3571c8:
    // 0x3571c8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3571c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3571cc:
    // 0x3571cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3571ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3571d0:
    // 0x3571d0: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3571d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_3571d4:
    // 0x3571d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3571d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3571d8:
    // 0x3571d8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3571d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3571dc:
    // 0x3571dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3571dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3571e0:
    // 0x3571e0: 0x24c6fdf8  addiu       $a2, $a2, -0x208
    ctx->pc = 0x3571e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966776));
label_3571e4:
    // 0x3571e4: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3571e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
label_3571e8:
    // 0x3571e8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x3571e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3571ec:
    // 0x3571ec: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x3571ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3571f0:
    // 0x3571f0: 0xc0f5786  jal         func_3D5E18
label_3571f4:
    if (ctx->pc == 0x3571F4u) {
        ctx->pc = 0x3571F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3571F0u;
        // 0x3571f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3571F8u;
        goto label_3571f8;
    }
    ctx->pc = 0x3571F0u;
    SET_GPR_U32(ctx, 31, 0x3571F8u);
    ctx->pc = 0x3571F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3571F0u;
    // 0x3571f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3571F0u, 0x3571F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3571F8u;
label_3571f8:
    // 0x3571f8: 0x8e260104  lw          $a2, 0x104($s1)
    ctx->pc = 0x3571f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_3571fc:
    // 0x3571fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3571fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357200:
    // 0x357200: 0xc0f6384  jal         func_3D8E10
label_357204:
    if (ctx->pc == 0x357204u) {
        ctx->pc = 0x357204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357200u;
        // 0x357204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357208u;
        goto label_357208;
    }
    ctx->pc = 0x357200u;
    SET_GPR_U32(ctx, 31, 0x357208u);
    ctx->pc = 0x357204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357200u;
    // 0x357204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x357200u, 0x357208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357208u;
label_357208:
    // 0x357208: 0x8e2500e0  lw          $a1, 0xE0($s1)
    ctx->pc = 0x357208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_35720c:
    // 0x35720c: 0xc0f572a  jal         func_3D5CA8
label_357210:
    if (ctx->pc == 0x357210u) {
        ctx->pc = 0x357210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35720Cu;
        // 0x357210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357214u;
        goto label_357214;
    }
    ctx->pc = 0x35720Cu;
    SET_GPR_U32(ctx, 31, 0x357214u);
    ctx->pc = 0x357210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35720Cu;
    // 0x357210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x35720Cu, 0x357214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357214u;
label_357214:
    // 0x357214: 0x8e2500e4  lw          $a1, 0xE4($s1)
    ctx->pc = 0x357214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
label_357218:
    // 0x357218: 0xc0f572a  jal         func_3D5CA8
label_35721c:
    if (ctx->pc == 0x35721Cu) {
        ctx->pc = 0x35721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357218u;
        // 0x35721c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357220u;
        goto label_357220;
    }
    ctx->pc = 0x357218u;
    SET_GPR_U32(ctx, 31, 0x357220u);
    ctx->pc = 0x35721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357218u;
    // 0x35721c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x357218u, 0x357220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357220u;
label_357220:
    // 0x357220: 0x8e2500e8  lw          $a1, 0xE8($s1)
    ctx->pc = 0x357220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_357224:
    // 0x357224: 0xc0f572a  jal         func_3D5CA8
label_357228:
    if (ctx->pc == 0x357228u) {
        ctx->pc = 0x357228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357224u;
        // 0x357228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35722Cu;
        goto label_35722c;
    }
    ctx->pc = 0x357224u;
    SET_GPR_U32(ctx, 31, 0x35722Cu);
    ctx->pc = 0x357228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357224u;
    // 0x357228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x357224u, 0x35722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35722Cu;
label_35722c:
    // 0x35722c: 0x8e2500ec  lw          $a1, 0xEC($s1)
    ctx->pc = 0x35722cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_357230:
    // 0x357230: 0xc0f572a  jal         func_3D5CA8
label_357234:
    if (ctx->pc == 0x357234u) {
        ctx->pc = 0x357234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357230u;
        // 0x357234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357238u;
        goto label_357238;
    }
    ctx->pc = 0x357230u;
    SET_GPR_U32(ctx, 31, 0x357238u);
    ctx->pc = 0x357234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357230u;
    // 0x357234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x357230u, 0x357238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357238u;
label_357238:
    // 0x357238: 0x8e2500f4  lw          $a1, 0xF4($s1)
    ctx->pc = 0x357238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
label_35723c:
    // 0x35723c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_357240:
    if (ctx->pc == 0x357240u) {
        ctx->pc = 0x357240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35723Cu;
        // 0x357240: 0x8e2500f8  lw          $a1, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357244u;
        goto label_357244;
    }
    ctx->pc = 0x35723Cu;
    {
        const bool branch_taken_0x35723c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x35723c) {
            ctx->pc = 0x357240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35723Cu;
            // 0x357240: 0x8e2500f8  lw          $a1, 0xF8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357260u;
            goto label_357260;
        }
    }
    ctx->pc = 0x357244u;
label_357244:
    // 0x357244: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x357244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_357248:
    // 0x357248: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x357248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35724c:
    // 0x35724c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35724cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_357250:
    // 0x357250: 0x60f809  jalr        $v1
label_357254:
    if (ctx->pc == 0x357254u) {
        ctx->pc = 0x357254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357250u;
        // 0x357254: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357258u;
        goto label_357258;
    }
    ctx->pc = 0x357250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x357258u);
        ctx->pc = 0x357254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357250u;
        // 0x357254: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357250u, 0x357258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357258u;
label_357258:
    // 0x357258: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x357258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
label_35725c:
    // 0x35725c: 0x8e2500f8  lw          $a1, 0xF8($s1)
    ctx->pc = 0x35725cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_357260:
    // 0x357260: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_357264:
    if (ctx->pc == 0x357264u) {
        ctx->pc = 0x357268u;
        goto label_357268;
    }
    ctx->pc = 0x357260u;
    {
        const bool branch_taken_0x357260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x357260) {
            ctx->pc = 0x357280u;
            goto label_357280;
        }
    }
    ctx->pc = 0x357268u;
label_357268:
    // 0x357268: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x357268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35726c:
    // 0x35726c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35726cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_357270:
    // 0x357270: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x357270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_357274:
    // 0x357274: 0x60f809  jalr        $v1
label_357278:
    if (ctx->pc == 0x357278u) {
        ctx->pc = 0x357278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357274u;
        // 0x357278: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35727Cu;
        goto label_35727c;
    }
    ctx->pc = 0x357274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35727Cu);
        ctx->pc = 0x357278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357274u;
        // 0x357278: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357274u, 0x35727Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35727Cu;
label_35727c:
    // 0x35727c: 0xae2000f8  sw          $zero, 0xF8($s1)
    ctx->pc = 0x35727cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 0));
label_357280:
    // 0x357280: 0xc0fb288  jal         func_3ECA20
label_357284:
    if (ctx->pc == 0x357284u) {
        ctx->pc = 0x357284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357280u;
        // 0x357284: 0x8e240140  lw          $a0, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357288u;
        goto label_357288;
    }
    ctx->pc = 0x357280u;
    SET_GPR_U32(ctx, 31, 0x357288u);
    ctx->pc = 0x357284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357280u;
    // 0x357284: 0x8e240140  lw          $a0, 0x140($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA20u, 0x357280u, 0x357288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357288u;
label_357288:
    // 0x357288: 0xc117170  jal         func_45C5C0
label_35728c:
    if (ctx->pc == 0x35728Cu) {
        ctx->pc = 0x357290u;
        goto label_357290;
    }
    ctx->pc = 0x357288u;
    SET_GPR_U32(ctx, 31, 0x357290u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357288u, 0x357290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357290u;
label_357290:
    // 0x357290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357294:
    // 0x357294: 0x8e250108  lw          $a1, 0x108($s1)
    ctx->pc = 0x357294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_357298:
    // 0x357298: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x357298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_35729c:
    // 0x35729c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35729cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3572a0:
    // 0x3572a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3572a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3572a4:
    // 0x3572a4: 0x60f809  jalr        $v1
label_3572a8:
    if (ctx->pc == 0x3572A8u) {
        ctx->pc = 0x3572A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572A4u;
        // 0x3572a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572ACu;
        goto label_3572ac;
    }
    ctx->pc = 0x3572A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3572ACu);
        ctx->pc = 0x3572A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572A4u;
        // 0x3572a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3572A4u, 0x3572ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3572ACu;
label_3572ac:
    // 0x3572ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3572acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3572b0:
    // 0x3572b0: 0x8e250164  lw          $a1, 0x164($s1)
    ctx->pc = 0x3572b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
label_3572b4:
    // 0x3572b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3572b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3572b8:
    // 0x3572b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3572b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3572bc:
    // 0x3572bc: 0x60f809  jalr        $v1
label_3572c0:
    if (ctx->pc == 0x3572C0u) {
        ctx->pc = 0x3572C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572BCu;
        // 0x3572c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572C4u;
        goto label_3572c4;
    }
    ctx->pc = 0x3572BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3572C4u);
        ctx->pc = 0x3572C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572BCu;
        // 0x3572c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3572BCu, 0x3572C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3572C4u;
label_3572c4:
    // 0x3572c4: 0x26240118  addiu       $a0, $s1, 0x118
    ctx->pc = 0x3572c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
label_3572c8:
    // 0x3572c8: 0xc119ca8  jal         func_4672A0
label_3572cc:
    if (ctx->pc == 0x3572CCu) {
        ctx->pc = 0x3572CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572C8u;
        // 0x3572cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572D0u;
        goto label_3572d0;
    }
    ctx->pc = 0x3572C8u;
    SET_GPR_U32(ctx, 31, 0x3572D0u);
    ctx->pc = 0x3572CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3572C8u;
    // 0x3572cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4672A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4672A0u, 0x3572C8u, 0x3572D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3572D0u;
label_3572d0:
    // 0x3572d0: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x3572d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3572d4:
    // 0x3572d4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3572d8:
    if (ctx->pc == 0x3572D8u) {
        ctx->pc = 0x3572D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572D4u;
        // 0x3572d8: 0x262400b8  addiu       $a0, $s1, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572DCu;
        goto label_3572dc;
    }
    ctx->pc = 0x3572D4u;
    {
        const bool branch_taken_0x3572d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3572d4) {
            ctx->pc = 0x3572D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3572D4u;
            // 0x3572d8: 0x262400b8  addiu       $a0, $s1, 0xB8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3572E8u;
            goto label_3572e8;
        }
    }
    ctx->pc = 0x3572DCu;
label_3572dc:
    // 0x3572dc: 0xc115d3c  jal         func_4574F0
label_3572e0:
    if (ctx->pc == 0x3572E0u) {
        ctx->pc = 0x3572E4u;
        goto label_3572e4;
    }
    ctx->pc = 0x3572DCu;
    SET_GPR_U32(ctx, 31, 0x3572E4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3572DCu, 0x3572E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3572E4u;
label_3572e4:
    // 0x3572e4: 0x262400b8  addiu       $a0, $s1, 0xB8
    ctx->pc = 0x3572e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
label_3572e8:
    // 0x3572e8: 0xc119c6c  jal         func_4671B0
label_3572ec:
    if (ctx->pc == 0x3572ECu) {
        ctx->pc = 0x3572ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3572E8u;
        // 0x3572ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3572F0u;
        goto label_3572f0;
    }
    ctx->pc = 0x3572E8u;
    SET_GPR_U32(ctx, 31, 0x3572F0u);
    ctx->pc = 0x3572ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3572E8u;
    // 0x3572ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4671B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4671B0u, 0x3572E8u, 0x3572F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3572F0u;
label_3572f0:
    // 0x3572f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3572f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3572f4:
    // 0x3572f4: 0x262300b0  addiu       $v1, $s1, 0xB0
    ctx->pc = 0x3572f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
label_3572f8:
    // 0x3572f8: 0x24429820  addiu       $v0, $v0, -0x67E0
    ctx->pc = 0x3572f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940704));
label_3572fc:
    // 0x3572fc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3572fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_357300:
    // 0x357300: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x357300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_357304:
    // 0x357304: 0xc1197de  jal         func_465F78
label_357308:
    if (ctx->pc == 0x357308u) {
        ctx->pc = 0x357308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357304u;
        // 0x357308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35730Cu;
        goto label_35730c;
    }
    ctx->pc = 0x357304u;
    SET_GPR_U32(ctx, 31, 0x35730Cu);
    ctx->pc = 0x357308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357304u;
    // 0x357308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x357304u, 0x35730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35730Cu;
label_35730c:
    // 0x35730c: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x35730cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_357310:
    // 0x357310: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_357314:
    if (ctx->pc == 0x357314u) {
        ctx->pc = 0x357314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357310u;
        // 0x357314: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357318u;
        goto label_357318;
    }
    ctx->pc = 0x357310u;
    {
        const bool branch_taken_0x357310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x357314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357310u;
        // 0x357314: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357310) {
            ctx->pc = 0x357324u;
            goto label_357324;
        }
    }
    ctx->pc = 0x357318u;
label_357318:
    // 0x357318: 0xc115d3c  jal         func_4574F0
label_35731c:
    if (ctx->pc == 0x35731Cu) {
        ctx->pc = 0x357320u;
        goto label_357320;
    }
    ctx->pc = 0x357318u;
    SET_GPR_U32(ctx, 31, 0x357320u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x357318u, 0x357320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357320u;
label_357320:
    // 0x357320: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x357320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_357324:
    // 0x357324: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_357328:
    // 0x357328: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x357328u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35732c:
    // 0x35732c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x35732cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_357330:
    // 0x357330: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x357330u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_357334:
    // 0x357334: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x357334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
label_357338:
    // 0x357338: 0x246397e0  addiu       $v1, $v1, -0x6820
    ctx->pc = 0x357338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940640));
label_35733c:
    // 0x35733c: 0x24c69800  addiu       $a2, $a2, -0x6800
    ctx->pc = 0x35733cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940672));
label_357340:
    // 0x357340: 0x24e79858  addiu       $a3, $a3, -0x67A8
    ctx->pc = 0x357340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940760));
label_357344:
    // 0x357344: 0x25085978  addiu       $t0, $t0, 0x5978
    ctx->pc = 0x357344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22904));
label_357348:
    // 0x357348: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x357348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
label_35734c:
    // 0x35734c: 0x26240078  addiu       $a0, $s1, 0x78
    ctx->pc = 0x35734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
label_357350:
    // 0x357350: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x357350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
label_357354:
    // 0x357354: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x357354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_357358:
    // 0x357358: 0xae26009c  sw          $a2, 0x9C($s1)
    ctx->pc = 0x357358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 6));
label_35735c:
    // 0x35735c: 0xae270098  sw          $a3, 0x98($s1)
    ctx->pc = 0x35735cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 7));
label_357360:
    // 0x357360: 0xc116ff8  jal         func_45BFE0
label_357364:
    if (ctx->pc == 0x357364u) {
        ctx->pc = 0x357364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357360u;
        // 0x357364: 0xae280094  sw          $t0, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357368u;
        goto label_357368;
    }
    ctx->pc = 0x357360u;
    SET_GPR_U32(ctx, 31, 0x357368u);
    ctx->pc = 0x357364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357360u;
    // 0x357364: 0xae280094  sw          $t0, 0x94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x357360u, 0x357368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357368u;
label_357368:
    // 0x357368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35736c:
    // 0x35736c: 0xc0dccf8  jal         func_3733E0
label_357370:
    if (ctx->pc == 0x357370u) {
        ctx->pc = 0x357370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35736Cu;
        // 0x357370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357374u;
        goto label_357374;
    }
    ctx->pc = 0x35736Cu;
    SET_GPR_U32(ctx, 31, 0x357374u);
    ctx->pc = 0x357370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35736Cu;
    // 0x357370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3733E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3733E0u, 0x35736Cu, 0x357374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357374u;
label_357374:
    // 0x357374: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x357374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_357378:
    // 0x357378: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35737c:
    if (ctx->pc == 0x35737Cu) {
        ctx->pc = 0x35737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357378u;
        // 0x35737c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357380u;
        goto label_357380;
    }
    ctx->pc = 0x357378u;
    {
        const bool branch_taken_0x357378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357378u;
        // 0x35737c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357378) {
            ctx->pc = 0x35738Cu;
            goto label_35738c;
        }
    }
    ctx->pc = 0x357380u;
label_357380:
    // 0x357380: 0xc115cfa  jal         func_4573E8
label_357384:
    if (ctx->pc == 0x357384u) {
        ctx->pc = 0x357384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357380u;
        // 0x357384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357388u;
        goto label_357388;
    }
    ctx->pc = 0x357380u;
    SET_GPR_U32(ctx, 31, 0x357388u);
    ctx->pc = 0x357384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357380u;
    // 0x357384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x357380u, 0x357388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357388u;
label_357388:
    // 0x357388: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x357388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35738c:
    // 0x35738c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35738cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357390:
    // 0x357390: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x357390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357394:
    // 0x357394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_357398:
    // 0x357398: 0x3e00008  jr          $ra
label_35739c:
    if (ctx->pc == 0x35739Cu) {
        ctx->pc = 0x35739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357398u;
        // 0x35739c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3573A0u;
        goto label_fallthrough_0x357398;
    }
    ctx->pc = 0x357398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357398u;
        // 0x35739c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x357398:
    ctx->pc = 0x3573A0u;
}
