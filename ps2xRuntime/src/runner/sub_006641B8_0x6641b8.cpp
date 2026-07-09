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

// Function: sub_006641B8
// Address: 0x6641b8 - 0x6643a0
void sub_006641B8_0x6641b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006641B8_0x6641b8");
#endif

    switch (ctx->pc) {
        case 0x6641b8u: goto label_6641b8;
        case 0x6641bcu: goto label_6641bc;
        case 0x6641c0u: goto label_6641c0;
        case 0x6641c4u: goto label_6641c4;
        case 0x6641c8u: goto label_6641c8;
        case 0x6641ccu: goto label_6641cc;
        case 0x6641d0u: goto label_6641d0;
        case 0x6641d4u: goto label_6641d4;
        case 0x6641d8u: goto label_6641d8;
        case 0x6641dcu: goto label_6641dc;
        case 0x6641e0u: goto label_6641e0;
        case 0x6641e4u: goto label_6641e4;
        case 0x6641e8u: goto label_6641e8;
        case 0x6641ecu: goto label_6641ec;
        case 0x6641f0u: goto label_6641f0;
        case 0x6641f4u: goto label_6641f4;
        case 0x6641f8u: goto label_6641f8;
        case 0x6641fcu: goto label_6641fc;
        case 0x664200u: goto label_664200;
        case 0x664204u: goto label_664204;
        case 0x664208u: goto label_664208;
        case 0x66420cu: goto label_66420c;
        case 0x664210u: goto label_664210;
        case 0x664214u: goto label_664214;
        case 0x664218u: goto label_664218;
        case 0x66421cu: goto label_66421c;
        case 0x664220u: goto label_664220;
        case 0x664224u: goto label_664224;
        case 0x664228u: goto label_664228;
        case 0x66422cu: goto label_66422c;
        case 0x664230u: goto label_664230;
        case 0x664234u: goto label_664234;
        case 0x664238u: goto label_664238;
        case 0x66423cu: goto label_66423c;
        case 0x664240u: goto label_664240;
        case 0x664244u: goto label_664244;
        case 0x664248u: goto label_664248;
        case 0x66424cu: goto label_66424c;
        case 0x664250u: goto label_664250;
        case 0x664254u: goto label_664254;
        case 0x664258u: goto label_664258;
        case 0x66425cu: goto label_66425c;
        case 0x664260u: goto label_664260;
        case 0x664264u: goto label_664264;
        case 0x664268u: goto label_664268;
        case 0x66426cu: goto label_66426c;
        case 0x664270u: goto label_664270;
        case 0x664274u: goto label_664274;
        case 0x664278u: goto label_664278;
        case 0x66427cu: goto label_66427c;
        case 0x664280u: goto label_664280;
        case 0x664284u: goto label_664284;
        case 0x664288u: goto label_664288;
        case 0x66428cu: goto label_66428c;
        case 0x664290u: goto label_664290;
        case 0x664294u: goto label_664294;
        case 0x664298u: goto label_664298;
        case 0x66429cu: goto label_66429c;
        case 0x6642a0u: goto label_6642a0;
        case 0x6642a4u: goto label_6642a4;
        case 0x6642a8u: goto label_6642a8;
        case 0x6642acu: goto label_6642ac;
        case 0x6642b0u: goto label_6642b0;
        case 0x6642b4u: goto label_6642b4;
        case 0x6642b8u: goto label_6642b8;
        case 0x6642bcu: goto label_6642bc;
        case 0x6642c0u: goto label_6642c0;
        case 0x6642c4u: goto label_6642c4;
        case 0x6642c8u: goto label_6642c8;
        case 0x6642ccu: goto label_6642cc;
        case 0x6642d0u: goto label_6642d0;
        case 0x6642d4u: goto label_6642d4;
        case 0x6642d8u: goto label_6642d8;
        case 0x6642dcu: goto label_6642dc;
        case 0x6642e0u: goto label_6642e0;
        case 0x6642e4u: goto label_6642e4;
        case 0x6642e8u: goto label_6642e8;
        case 0x6642ecu: goto label_6642ec;
        case 0x6642f0u: goto label_6642f0;
        case 0x6642f4u: goto label_6642f4;
        case 0x6642f8u: goto label_6642f8;
        case 0x6642fcu: goto label_6642fc;
        case 0x664300u: goto label_664300;
        case 0x664304u: goto label_664304;
        case 0x664308u: goto label_664308;
        case 0x66430cu: goto label_66430c;
        case 0x664310u: goto label_664310;
        case 0x664314u: goto label_664314;
        case 0x664318u: goto label_664318;
        case 0x66431cu: goto label_66431c;
        case 0x664320u: goto label_664320;
        case 0x664324u: goto label_664324;
        case 0x664328u: goto label_664328;
        case 0x66432cu: goto label_66432c;
        case 0x664330u: goto label_664330;
        case 0x664334u: goto label_664334;
        case 0x664338u: goto label_664338;
        case 0x66433cu: goto label_66433c;
        case 0x664340u: goto label_664340;
        case 0x664344u: goto label_664344;
        case 0x664348u: goto label_664348;
        case 0x66434cu: goto label_66434c;
        case 0x664350u: goto label_664350;
        case 0x664354u: goto label_664354;
        case 0x664358u: goto label_664358;
        case 0x66435cu: goto label_66435c;
        case 0x664360u: goto label_664360;
        case 0x664364u: goto label_664364;
        case 0x664368u: goto label_664368;
        case 0x66436cu: goto label_66436c;
        case 0x664370u: goto label_664370;
        case 0x664374u: goto label_664374;
        case 0x664378u: goto label_664378;
        case 0x66437cu: goto label_66437c;
        case 0x664380u: goto label_664380;
        case 0x664384u: goto label_664384;
        case 0x664388u: goto label_664388;
        case 0x66438cu: goto label_66438c;
        case 0x664390u: goto label_664390;
        case 0x664394u: goto label_664394;
        case 0x664398u: goto label_664398;
        case 0x66439cu: goto label_66439c;
        default: break;
    }

    ctx->pc = 0x6641b8u;

label_6641b8:
    // 0x6641b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6641b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_6641bc:
    // 0x6641bc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6641bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_6641c0:
    // 0x6641c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6641c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6641c4:
    // 0x6641c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6641c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_6641c8:
    // 0x6641c8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6641c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6641cc:
    // 0x6641cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6641ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6641d0:
    // 0x6641d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6641d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6641d4:
    // 0x6641d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6641d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_6641d8:
    // 0x6641d8: 0x24a50ea8  addiu       $a1, $a1, 0xEA8
    ctx->pc = 0x6641d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3752));
label_6641dc:
    // 0x6641dc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6641dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_6641e0:
    // 0x6641e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6641e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6641e4:
    // 0x6641e4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6641e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_6641e8:
    // 0x6641e8: 0x3c140093  lui         $s4, 0x93
    ctx->pc = 0x6641e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)147 << 16));
label_6641ec:
    // 0x6641ec: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6641ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_6641f0:
    // 0x6641f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6641f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_6641f4:
    // 0x6641f4: 0xc1ff91c  jal         func_7FE470
label_6641f8:
    if (ctx->pc == 0x6641F8u) {
        ctx->pc = 0x6641F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6641F4u;
        // 0x6641f8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6641FCu;
        goto label_6641fc;
    }
    ctx->pc = 0x6641F4u;
    SET_GPR_U32(ctx, 31, 0x6641FCu);
    ctx->pc = 0x6641F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6641F4u;
    // 0x6641f8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6641F4u, 0x6641FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6641FCu;
label_6641fc:
    // 0x6641fc: 0xc198d1a  jal         func_663468
label_664200:
    if (ctx->pc == 0x664200u) {
        ctx->pc = 0x664204u;
        goto label_664204;
    }
    ctx->pc = 0x6641FCu;
    SET_GPR_U32(ctx, 31, 0x664204u);
    ctx->pc = 0x663468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663468u, 0x6641FCu, 0x664204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664204u;
label_664204:
    // 0x664204: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x664204u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_664208:
    // 0x664208: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
label_66420c:
    if (ctx->pc == 0x66420Cu) {
        ctx->pc = 0x66420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664208u;
        // 0x66420c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664210u;
        goto label_664210;
    }
    ctx->pc = 0x664208u;
    {
        const bool branch_taken_0x664208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664208u;
        // 0x66420c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664208) {
            ctx->pc = 0x664350u;
            goto label_664350;
        }
    }
    ctx->pc = 0x664210u;
label_664210:
    // 0x664210: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_664214:
    // 0x664214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664218:
    // 0x664218: 0x24a50ed0  addiu       $a1, $a1, 0xED0
    ctx->pc = 0x664218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3792));
label_66421c:
    // 0x66421c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x66421cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_664220:
    // 0x664220: 0xc1ff91c  jal         func_7FE470
label_664224:
    if (ctx->pc == 0x664224u) {
        ctx->pc = 0x664224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664220u;
        // 0x664224: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664228u;
        goto label_664228;
    }
    ctx->pc = 0x664220u;
    SET_GPR_U32(ctx, 31, 0x664228u);
    ctx->pc = 0x664224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664220u;
    // 0x664224: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664220u, 0x664228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664228u;
label_664228:
    // 0x664228: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
label_66422c:
    if (ctx->pc == 0x66422Cu) {
        ctx->pc = 0x66422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664228u;
        // 0x66422c: 0x26832d88  addiu       $v1, $s4, 0x2D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 11656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664230u;
        goto label_664230;
    }
    ctx->pc = 0x664228u;
    {
        const bool branch_taken_0x664228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664228u;
        // 0x66422c: 0x26832d88  addiu       $v1, $s4, 0x2D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 11656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664228) {
            ctx->pc = 0x664354u;
            goto label_664354;
        }
    }
    ctx->pc = 0x664230u;
label_664230:
    // 0x664230: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_664234:
    // 0x664234: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x664234u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_664238:
    // 0x664238: 0x24a50f08  addiu       $a1, $a1, 0xF08
    ctx->pc = 0x664238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3848));
label_66423c:
    // 0x66423c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664240:
    // 0x664240: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x664240u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_664244:
    // 0x664244: 0xc1ff91c  jal         func_7FE470
label_664248:
    if (ctx->pc == 0x664248u) {
        ctx->pc = 0x664248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664244u;
        // 0x664248: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66424Cu;
        goto label_66424c;
    }
    ctx->pc = 0x664244u;
    SET_GPR_U32(ctx, 31, 0x66424Cu);
    ctx->pc = 0x664248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664244u;
    // 0x664248: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664244u, 0x66424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66424Cu;
label_66424c:
    // 0x66424c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_664250:
    if (ctx->pc == 0x664250u) {
        ctx->pc = 0x664250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66424Cu;
        // 0x664250: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664254u;
        goto label_664254;
    }
    ctx->pc = 0x66424Cu;
    {
        const bool branch_taken_0x66424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66424Cu;
        // 0x664250: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66424c) {
            ctx->pc = 0x664260u;
            goto label_664260;
        }
    }
    ctx->pc = 0x664254u;
label_664254:
    // 0x664254: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x664254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_664258:
    // 0x664258: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x664258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_66425c:
    // 0x66425c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x66425cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_664260:
    // 0x664260: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_664264:
    if (ctx->pc == 0x664264u) {
        ctx->pc = 0x664264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664260u;
        // 0x664264: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664268u;
        goto label_664268;
    }
    ctx->pc = 0x664260u;
    {
        const bool branch_taken_0x664260 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x664264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664260u;
        // 0x664264: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664260) {
            ctx->pc = 0x66427Cu;
            goto label_66427c;
        }
    }
    ctx->pc = 0x664268u;
label_664268:
    // 0x664268: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x664268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_66426c:
    // 0x66426c: 0x0  nop
    ctx->pc = 0x66426cu;
    // NOP
label_664270:
    // 0x664270: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x664270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_664274:
    // 0x664274: 0x10000007  b           . + 4 + (0x7 << 2)
label_664278:
    if (ctx->pc == 0x664278u) {
        ctx->pc = 0x66427Cu;
        goto label_66427c;
    }
    ctx->pc = 0x664274u;
    {
        const bool branch_taken_0x664274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x664274) {
            ctx->pc = 0x664294u;
            goto label_664294;
        }
    }
    ctx->pc = 0x66427Cu;
label_66427c:
    // 0x66427c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x66427cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_664280:
    // 0x664280: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x664280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_664284:
    // 0x664284: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x664284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_664288:
    // 0x664288: 0x0  nop
    ctx->pc = 0x664288u;
    // NOP
label_66428c:
    // 0x66428c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66428cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_664290:
    // 0x664290: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x664290u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_664294:
    // 0x664294: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x664294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
label_664298:
    // 0x664298: 0x3421c083  ori         $at, $at, 0xC083
    ctx->pc = 0x664298u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49283);
label_66429c:
    // 0x66429c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66429cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6642a0:
    // 0x6642a0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x6642a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_6642a4:
    // 0x6642a4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_6642a8:
    if (ctx->pc == 0x6642A8u) {
        ctx->pc = 0x6642A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6642A4u;
        // 0x6642a8: 0x46006042  mul.s       $f1, $f12, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6642ACu;
        goto label_6642ac;
    }
    ctx->pc = 0x6642A4u;
    {
        const bool branch_taken_0x6642a4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6642A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6642A4u;
        // 0x6642a8: 0x46006042  mul.s       $f1, $f12, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6642a4) {
            ctx->pc = 0x6642C0u;
            goto label_6642c0;
        }
    }
    ctx->pc = 0x6642ACu;
label_6642ac:
    // 0x6642ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6642acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6642b0:
    // 0x6642b0: 0x0  nop
    ctx->pc = 0x6642b0u;
    // NOP
label_6642b4:
    // 0x6642b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6642b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6642b8:
    // 0x6642b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_6642bc:
    if (ctx->pc == 0x6642BCu) {
        ctx->pc = 0x6642C0u;
        goto label_6642c0;
    }
    ctx->pc = 0x6642B8u;
    {
        const bool branch_taken_0x6642b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6642b8) {
            ctx->pc = 0x6642DCu;
            goto label_6642dc;
        }
    }
    ctx->pc = 0x6642C0u;
label_6642c0:
    // 0x6642c0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6642c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_6642c4:
    // 0x6642c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6642c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6642c8:
    // 0x6642c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6642c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6642cc:
    // 0x6642cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6642ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6642d0:
    // 0x6642d0: 0x0  nop
    ctx->pc = 0x6642d0u;
    // NOP
label_6642d4:
    // 0x6642d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6642d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6642d8:
    // 0x6642d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6642d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6642dc:
    // 0x6642dc: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6642dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
label_6642e0:
    // 0x6642e0: 0x34217efa  ori         $at, $at, 0x7EFA
    ctx->pc = 0x6642e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32506);
label_6642e4:
    // 0x6642e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6642e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_6642e8:
    // 0x6642e8: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x6642e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
label_6642ec:
    // 0x6642ec: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x6642ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6642f0:
    // 0x6642f0: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x6642f0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_6642f4:
    // 0x6642f4: 0xc1e0fae  jal         func_783EB8
label_6642f8:
    if (ctx->pc == 0x6642F8u) {
        ctx->pc = 0x6642F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6642F4u;
        // 0x6642f8: 0x460c0b00  add.s       $f12, $f1, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6642FCu;
        goto label_6642fc;
    }
    ctx->pc = 0x6642F4u;
    SET_GPR_U32(ctx, 31, 0x6642FCu);
    ctx->pc = 0x6642F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6642F4u;
    // 0x6642f8: 0x460c0b00  add.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6642F4u, 0x6642FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6642FCu;
label_6642fc:
    // 0x6642fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6642fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_664300:
    // 0x664300: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x664300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_664304:
    // 0x664304: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x664304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_664308:
    // 0x664308: 0x2406001d  addiu       $a2, $zero, 0x1D
    ctx->pc = 0x664308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_66430c:
    // 0x66430c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x66430cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_664310:
    // 0x664310: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
label_664314:
    if (ctx->pc == 0x664314u) {
        ctx->pc = 0x664314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664310u;
        // 0x664314: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x664318u;
        goto label_664318;
    }
    ctx->pc = 0x664310u;
    {
        const bool branch_taken_0x664310 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x664310) {
            ctx->pc = 0x664314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664310u;
            // 0x664314: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x664318u;
            goto label_664318;
        }
    }
    ctx->pc = 0x664318u;
label_664318:
    // 0x664318: 0x2610ffba  addiu       $s0, $s0, -0x46
    ctx->pc = 0x664318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967226));
label_66431c:
    // 0x66431c: 0x26312d88  addiu       $s1, $s1, 0x2D88
    ctx->pc = 0x66431cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11656));
label_664320:
    // 0x664320: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x664320u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_664324:
    // 0x664324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664328:
    // 0x664328: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x664328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_66432c:
    // 0x66432c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x66432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_664330:
    // 0x664330: 0x206001a  div         $zero, $s0, $a2
    ctx->pc = 0x664330u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_664334:
    // 0x664334: 0x8012  mflo        $s0
    ctx->pc = 0x664334u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_664338:
    // 0x664338: 0x40f809  jalr        $v0
label_66433c:
    if (ctx->pc == 0x66433Cu) {
        ctx->pc = 0x66433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664338u;
        // 0x66433c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664340u;
        goto label_664340;
    }
    ctx->pc = 0x664338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x664340u);
        ctx->pc = 0x66433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664338u;
        // 0x66433c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664338u, 0x664340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x664340u;
label_664340:
    // 0x664340: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x664340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_664344:
    // 0x664344: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_664348:
    if (ctx->pc == 0x664348u) {
        ctx->pc = 0x664348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664344u;
        // 0x664348: 0x12102a  slt         $v0, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66434Cu;
        goto label_66434c;
    }
    ctx->pc = 0x664344u;
    {
        const bool branch_taken_0x664344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664344u;
        // 0x664348: 0x12102a  slt         $v0, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x664344) {
            ctx->pc = 0x664350u;
            goto label_664350;
        }
    }
    ctx->pc = 0x66434Cu;
label_66434c:
    // 0x66434c: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x66434cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_664350:
    // 0x664350: 0x26832d88  addiu       $v1, $s4, 0x2D88
    ctx->pc = 0x664350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 11656));
label_664354:
    // 0x664354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664358:
    // 0x664358: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x664358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_66435c:
    // 0x66435c: 0x40f809  jalr        $v0
label_664360:
    if (ctx->pc == 0x664360u) {
        ctx->pc = 0x664360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66435Cu;
        // 0x664360: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664364u;
        goto label_664364;
    }
    ctx->pc = 0x66435Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x664364u);
        ctx->pc = 0x664360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66435Cu;
        // 0x664360: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66435Cu, 0x664364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x664364u;
label_664364:
    // 0x664364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x664364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_664368:
    // 0x664368: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x664368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66436c:
    // 0x66436c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x66436cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_664370:
    // 0x664370: 0xc198f6a  jal         func_663DA8
label_664374:
    if (ctx->pc == 0x664374u) {
        ctx->pc = 0x664374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664370u;
        // 0x664374: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664378u;
        goto label_664378;
    }
    ctx->pc = 0x664370u;
    SET_GPR_U32(ctx, 31, 0x664378u);
    ctx->pc = 0x664374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664370u;
    // 0x664374: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663DA8u, 0x664370u, 0x664378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664378u;
label_664378:
    // 0x664378: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x664378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_66437c:
    // 0x66437c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x66437cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_664380:
    // 0x664380: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x664380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_664384:
    // 0x664384: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x664384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_664388:
    // 0x664388: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x664388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_66438c:
    // 0x66438c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x66438cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_664390:
    // 0x664390: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x664390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_664394:
    // 0x664394: 0x3e00008  jr          $ra
label_664398:
    if (ctx->pc == 0x664398u) {
        ctx->pc = 0x664398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664394u;
        // 0x664398: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66439Cu;
        goto label_66439c;
    }
    ctx->pc = 0x664394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664394u;
        // 0x664398: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66439Cu;
label_66439c:
    // 0x66439c: 0x0  nop
    ctx->pc = 0x66439cu;
    // NOP
}
