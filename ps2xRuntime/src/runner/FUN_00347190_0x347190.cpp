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

// Function: FUN_00347190
// Address: 0x347190 - 0x3473a0
void FUN_00347190_0x347190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347190_0x347190");
#endif

    switch (ctx->pc) {
        case 0x347190u: goto label_347190;
        case 0x347194u: goto label_347194;
        case 0x347198u: goto label_347198;
        case 0x34719cu: goto label_34719c;
        case 0x3471a0u: goto label_3471a0;
        case 0x3471a4u: goto label_3471a4;
        case 0x3471a8u: goto label_3471a8;
        case 0x3471acu: goto label_3471ac;
        case 0x3471b0u: goto label_3471b0;
        case 0x3471b4u: goto label_3471b4;
        case 0x3471b8u: goto label_3471b8;
        case 0x3471bcu: goto label_3471bc;
        case 0x3471c0u: goto label_3471c0;
        case 0x3471c4u: goto label_3471c4;
        case 0x3471c8u: goto label_3471c8;
        case 0x3471ccu: goto label_3471cc;
        case 0x3471d0u: goto label_3471d0;
        case 0x3471d4u: goto label_3471d4;
        case 0x3471d8u: goto label_3471d8;
        case 0x3471dcu: goto label_3471dc;
        case 0x3471e0u: goto label_3471e0;
        case 0x3471e4u: goto label_3471e4;
        case 0x3471e8u: goto label_3471e8;
        case 0x3471ecu: goto label_3471ec;
        case 0x3471f0u: goto label_3471f0;
        case 0x3471f4u: goto label_3471f4;
        case 0x3471f8u: goto label_3471f8;
        case 0x3471fcu: goto label_3471fc;
        case 0x347200u: goto label_347200;
        case 0x347204u: goto label_347204;
        case 0x347208u: goto label_347208;
        case 0x34720cu: goto label_34720c;
        case 0x347210u: goto label_347210;
        case 0x347214u: goto label_347214;
        case 0x347218u: goto label_347218;
        case 0x34721cu: goto label_34721c;
        case 0x347220u: goto label_347220;
        case 0x347224u: goto label_347224;
        case 0x347228u: goto label_347228;
        case 0x34722cu: goto label_34722c;
        case 0x347230u: goto label_347230;
        case 0x347234u: goto label_347234;
        case 0x347238u: goto label_347238;
        case 0x34723cu: goto label_34723c;
        case 0x347240u: goto label_347240;
        case 0x347244u: goto label_347244;
        case 0x347248u: goto label_347248;
        case 0x34724cu: goto label_34724c;
        case 0x347250u: goto label_347250;
        case 0x347254u: goto label_347254;
        case 0x347258u: goto label_347258;
        case 0x34725cu: goto label_34725c;
        case 0x347260u: goto label_347260;
        case 0x347264u: goto label_347264;
        case 0x347268u: goto label_347268;
        case 0x34726cu: goto label_34726c;
        case 0x347270u: goto label_347270;
        case 0x347274u: goto label_347274;
        case 0x347278u: goto label_347278;
        case 0x34727cu: goto label_34727c;
        case 0x347280u: goto label_347280;
        case 0x347284u: goto label_347284;
        case 0x347288u: goto label_347288;
        case 0x34728cu: goto label_34728c;
        case 0x347290u: goto label_347290;
        case 0x347294u: goto label_347294;
        case 0x347298u: goto label_347298;
        case 0x34729cu: goto label_34729c;
        case 0x3472a0u: goto label_3472a0;
        case 0x3472a4u: goto label_3472a4;
        case 0x3472a8u: goto label_3472a8;
        case 0x3472acu: goto label_3472ac;
        case 0x3472b0u: goto label_3472b0;
        case 0x3472b4u: goto label_3472b4;
        case 0x3472b8u: goto label_3472b8;
        case 0x3472bcu: goto label_3472bc;
        case 0x3472c0u: goto label_3472c0;
        case 0x3472c4u: goto label_3472c4;
        case 0x3472c8u: goto label_3472c8;
        case 0x3472ccu: goto label_3472cc;
        case 0x3472d0u: goto label_3472d0;
        case 0x3472d4u: goto label_3472d4;
        case 0x3472d8u: goto label_3472d8;
        case 0x3472dcu: goto label_3472dc;
        case 0x3472e0u: goto label_3472e0;
        case 0x3472e4u: goto label_3472e4;
        case 0x3472e8u: goto label_3472e8;
        case 0x3472ecu: goto label_3472ec;
        case 0x3472f0u: goto label_3472f0;
        case 0x3472f4u: goto label_3472f4;
        case 0x3472f8u: goto label_3472f8;
        case 0x3472fcu: goto label_3472fc;
        case 0x347300u: goto label_347300;
        case 0x347304u: goto label_347304;
        case 0x347308u: goto label_347308;
        case 0x34730cu: goto label_34730c;
        case 0x347310u: goto label_347310;
        case 0x347314u: goto label_347314;
        case 0x347318u: goto label_347318;
        case 0x34731cu: goto label_34731c;
        case 0x347320u: goto label_347320;
        case 0x347324u: goto label_347324;
        case 0x347328u: goto label_347328;
        case 0x34732cu: goto label_34732c;
        case 0x347330u: goto label_347330;
        case 0x347334u: goto label_347334;
        case 0x347338u: goto label_347338;
        case 0x34733cu: goto label_34733c;
        case 0x347340u: goto label_347340;
        case 0x347344u: goto label_347344;
        case 0x347348u: goto label_347348;
        case 0x34734cu: goto label_34734c;
        case 0x347350u: goto label_347350;
        case 0x347354u: goto label_347354;
        case 0x347358u: goto label_347358;
        case 0x34735cu: goto label_34735c;
        case 0x347360u: goto label_347360;
        case 0x347364u: goto label_347364;
        case 0x347368u: goto label_347368;
        case 0x34736cu: goto label_34736c;
        case 0x347370u: goto label_347370;
        case 0x347374u: goto label_347374;
        case 0x347378u: goto label_347378;
        case 0x34737cu: goto label_34737c;
        case 0x347380u: goto label_347380;
        case 0x347384u: goto label_347384;
        case 0x347388u: goto label_347388;
        case 0x34738cu: goto label_34738c;
        case 0x347390u: goto label_347390;
        case 0x347394u: goto label_347394;
        case 0x347398u: goto label_347398;
        case 0x34739cu: goto label_34739c;
        default: break;
    }

    ctx->pc = 0x347190u;

label_347190:
    // 0x347190: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x347190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_347194:
    // 0x347194: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x347194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_347198:
    // 0x347198: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34719c:
    // 0x34719c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34719cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3471a0:
    // 0x3471a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3471a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3471a4:
    // 0x3471a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3471a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3471a8:
    // 0x3471a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3471a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3471ac:
    // 0x3471ac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3471acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3471b0:
    // 0x3471b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3471b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3471b4:
    // 0x3471b4: 0xc115ad6  jal         func_456B58
label_3471b8:
    if (ctx->pc == 0x3471B8u) {
        ctx->pc = 0x3471B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471B4u;
        // 0x3471b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471BCu;
        goto label_3471bc;
    }
    ctx->pc = 0x3471B4u;
    SET_GPR_U32(ctx, 31, 0x3471BCu);
    ctx->pc = 0x3471B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3471B4u;
    // 0x3471b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3471B4u, 0x3471BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471BCu;
label_3471bc:
    // 0x3471bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3471bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3471c0:
    // 0x3471c0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3471c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3471c4:
    // 0x3471c4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3471c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3471c8:
    // 0x3471c8: 0xa0f809  jalr        $a1
label_3471cc:
    if (ctx->pc == 0x3471CCu) {
        ctx->pc = 0x3471CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471C8u;
        // 0x3471cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471D0u;
        goto label_3471d0;
    }
    ctx->pc = 0x3471C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3471D0u);
        ctx->pc = 0x3471CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471C8u;
        // 0x3471cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3471C8u, 0x3471D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3471D0u;
label_3471d0:
    // 0x3471d0: 0xc117230  jal         func_45C8C0
label_3471d4:
    if (ctx->pc == 0x3471D4u) {
        ctx->pc = 0x3471D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471D0u;
        // 0x3471d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471D8u;
        goto label_3471d8;
    }
    ctx->pc = 0x3471D0u;
    SET_GPR_U32(ctx, 31, 0x3471D8u);
    ctx->pc = 0x3471D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3471D0u;
    // 0x3471d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3471D0u, 0x3471D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3471D8u;
label_3471d8:
    // 0x3471d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3471d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3471dc:
    // 0x3471dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3471dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3471e0:
    // 0x3471e0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3471e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3471e4:
    // 0x3471e4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3471e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3471e8:
    // 0x3471e8: 0x40f809  jalr        $v0
label_3471ec:
    if (ctx->pc == 0x3471ECu) {
        ctx->pc = 0x3471ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471E8u;
        // 0x3471ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3471F0u;
        goto label_3471f0;
    }
    ctx->pc = 0x3471E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3471F0u);
        ctx->pc = 0x3471ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3471E8u;
        // 0x3471ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3471E8u, 0x3471F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3471F0u;
label_3471f0:
    // 0x3471f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3471f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3471f4:
    // 0x3471f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3471f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3471f8:
    // 0x3471f8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3471f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3471fc:
    // 0x3471fc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3471fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347200:
    // 0x347200: 0x40f809  jalr        $v0
label_347204:
    if (ctx->pc == 0x347204u) {
        ctx->pc = 0x347204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347200u;
        // 0x347204: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347208u;
        goto label_347208;
    }
    ctx->pc = 0x347200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347208u);
        ctx->pc = 0x347204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347200u;
        // 0x347204: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347200u, 0x347208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347208u;
label_347208:
    // 0x347208: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_34720c:
    if (ctx->pc == 0x34720Cu) {
        ctx->pc = 0x347210u;
        goto label_347210;
    }
    ctx->pc = 0x347208u;
    {
        const bool branch_taken_0x347208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347208) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x347210u;
label_347210:
    // 0x347210: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347214:
    // 0x347214: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347218:
    // 0x347218: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_34721c:
    // 0x34721c: 0x40f809  jalr        $v0
label_347220:
    if (ctx->pc == 0x347220u) {
        ctx->pc = 0x347220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34721Cu;
        // 0x347220: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347224u;
        goto label_347224;
    }
    ctx->pc = 0x34721Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347224u);
        ctx->pc = 0x347220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34721Cu;
        // 0x347220: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34721Cu, 0x347224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347224u;
label_347224:
    // 0x347224: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_347228:
    if (ctx->pc == 0x347228u) {
        ctx->pc = 0x34722Cu;
        goto label_34722c;
    }
    ctx->pc = 0x347224u;
    {
        const bool branch_taken_0x347224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347224) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x34722Cu;
label_34722c:
    // 0x34722c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34722cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347230:
    // 0x347230: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347234:
    // 0x347234: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347238:
    // 0x347238: 0x40f809  jalr        $v0
label_34723c:
    if (ctx->pc == 0x34723Cu) {
        ctx->pc = 0x34723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347238u;
        // 0x34723c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347240u;
        goto label_347240;
    }
    ctx->pc = 0x347238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347240u);
        ctx->pc = 0x34723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347238u;
        // 0x34723c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347238u, 0x347240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347240u;
label_347240:
    // 0x347240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x347240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347244:
    // 0x347244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347248:
    // 0x347248: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
label_34724c:
    if (ctx->pc == 0x34724Cu) {
        ctx->pc = 0x347250u;
        goto label_347250;
    }
    ctx->pc = 0x347248u;
    {
        const bool branch_taken_0x347248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x347248) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x347250u;
label_347250:
    // 0x347250: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347254:
    // 0x347254: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x347254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_347258:
    // 0x347258: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x347258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_34725c:
    // 0x34725c: 0x40f809  jalr        $v0
label_347260:
    if (ctx->pc == 0x347260u) {
        ctx->pc = 0x347260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34725Cu;
        // 0x347260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347264u;
        goto label_347264;
    }
    ctx->pc = 0x34725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347264u);
        ctx->pc = 0x347260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34725Cu;
        // 0x347260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34725Cu, 0x347264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347264u;
label_347264:
    // 0x347264: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_347268:
    if (ctx->pc == 0x347268u) {
        ctx->pc = 0x34726Cu;
        goto label_34726c;
    }
    ctx->pc = 0x347264u;
    {
        const bool branch_taken_0x347264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347264) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x34726Cu;
label_34726c:
    // 0x34726c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34726cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347270:
    // 0x347270: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x347270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_347274:
    // 0x347274: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x347274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_347278:
    // 0x347278: 0x40f809  jalr        $v0
label_34727c:
    if (ctx->pc == 0x34727Cu) {
        ctx->pc = 0x34727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347278u;
        // 0x34727c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347280u;
        goto label_347280;
    }
    ctx->pc = 0x347278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347280u);
        ctx->pc = 0x34727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347278u;
        // 0x34727c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347278u, 0x347280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347280u;
label_347280:
    // 0x347280: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_347284:
    if (ctx->pc == 0x347284u) {
        ctx->pc = 0x347288u;
        goto label_347288;
    }
    ctx->pc = 0x347280u;
    {
        const bool branch_taken_0x347280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347280) {
            ctx->pc = 0x3472A0u;
            goto label_3472a0;
        }
    }
    ctx->pc = 0x347288u;
label_347288:
    // 0x347288: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34728c:
    // 0x34728c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34728cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347290:
    // 0x347290: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347294:
    // 0x347294: 0x40f809  jalr        $v0
label_347298:
    if (ctx->pc == 0x347298u) {
        ctx->pc = 0x347298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347294u;
        // 0x347298: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34729Cu;
        goto label_34729c;
    }
    ctx->pc = 0x347294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34729Cu);
        ctx->pc = 0x347298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347294u;
        // 0x347298: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347294u, 0x34729Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34729Cu;
label_34729c:
    // 0x34729c: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x34729cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
label_3472a0:
    // 0x3472a0: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_3472a4:
    if (ctx->pc == 0x3472A4u) {
        ctx->pc = 0x3472A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472A0u;
        // 0x3472a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472A8u;
        goto label_3472a8;
    }
    ctx->pc = 0x3472A0u;
    {
        const bool branch_taken_0x3472a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3472A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472A0u;
        // 0x3472a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3472a0) {
            ctx->pc = 0x347304u;
            goto label_347304;
        }
    }
    ctx->pc = 0x3472A8u;
label_3472a8:
    // 0x3472a8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3472a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3472ac:
    // 0x3472ac: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3472acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3472b0:
    // 0x3472b0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3472b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3472b4:
    // 0x3472b4: 0x40f809  jalr        $v0
label_3472b8:
    if (ctx->pc == 0x3472B8u) {
        ctx->pc = 0x3472B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472B4u;
        // 0x3472b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472BCu;
        goto label_3472bc;
    }
    ctx->pc = 0x3472B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3472BCu);
        ctx->pc = 0x3472B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472B4u;
        // 0x3472b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472B4u, 0x3472BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3472BCu;
label_3472bc:
    // 0x3472bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3472bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3472c0:
    // 0x3472c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3472c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3472c4:
    // 0x3472c4: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_3472c8:
    if (ctx->pc == 0x3472C8u) {
        ctx->pc = 0x3472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472C4u;
        // 0x3472c8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472CCu;
        goto label_3472cc;
    }
    ctx->pc = 0x3472C4u;
    {
        const bool branch_taken_0x3472c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472C4u;
        // 0x3472c8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3472c4) {
            ctx->pc = 0x3472E8u;
            goto label_3472e8;
        }
    }
    ctx->pc = 0x3472CCu;
label_3472cc:
    // 0x3472cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3472ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3472d0:
    // 0x3472d0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3472d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3472d4:
    // 0x3472d4: 0x40f809  jalr        $v0
label_3472d8:
    if (ctx->pc == 0x3472D8u) {
        ctx->pc = 0x3472D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472D4u;
        // 0x3472d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472DCu;
        goto label_3472dc;
    }
    ctx->pc = 0x3472D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3472DCu);
        ctx->pc = 0x3472D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472D4u;
        // 0x3472d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472D4u, 0x3472DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3472DCu;
label_3472dc:
    // 0x3472dc: 0x50500009  beql        $v0, $s0, . + 4 + (0x9 << 2)
label_3472e0:
    if (ctx->pc == 0x3472E0u) {
        ctx->pc = 0x3472E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472DCu;
        // 0x3472e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472E4u;
        goto label_3472e4;
    }
    ctx->pc = 0x3472DCu;
    {
        const bool branch_taken_0x3472dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x3472dc) {
            ctx->pc = 0x3472E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3472DCu;
            // 0x3472e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347304u;
            goto label_347304;
        }
    }
    ctx->pc = 0x3472E4u;
label_3472e4:
    // 0x3472e4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3472e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3472e8:
    // 0x3472e8: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3472e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3472ec:
    // 0x3472ec: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x3472ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3472f0:
    // 0x3472f0: 0x40f809  jalr        $v0
label_3472f4:
    if (ctx->pc == 0x3472F4u) {
        ctx->pc = 0x3472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472F0u;
        // 0x3472f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3472F8u;
        goto label_3472f8;
    }
    ctx->pc = 0x3472F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3472F8u);
        ctx->pc = 0x3472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472F0u;
        // 0x3472f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3472F0u, 0x3472F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3472F8u;
label_3472f8:
    // 0x3472f8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3472fc:
    if (ctx->pc == 0x3472FCu) {
        ctx->pc = 0x3472FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3472F8u;
        // 0x3472fc: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347300u;
        goto label_347300;
    }
    ctx->pc = 0x3472F8u;
    {
        const bool branch_taken_0x3472f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3472f8) {
            ctx->pc = 0x3472FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3472F8u;
            // 0x3472fc: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347308u;
            goto label_347308;
        }
    }
    ctx->pc = 0x347300u;
label_347300:
    // 0x347300: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x347300u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347304:
    // 0x347304: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x347304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_347308:
    // 0x347308: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x347308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34730c:
    // 0x34730c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34730cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347310:
    // 0x347310: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347314:
    // 0x347314: 0x40f809  jalr        $v0
label_347318:
    if (ctx->pc == 0x347318u) {
        ctx->pc = 0x347318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347314u;
        // 0x347318: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34731Cu;
        goto label_34731c;
    }
    ctx->pc = 0x347314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34731Cu);
        ctx->pc = 0x347318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347314u;
        // 0x347318: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347314u, 0x34731Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34731Cu;
label_34731c:
    // 0x34731c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_347320:
    if (ctx->pc == 0x347320u) {
        ctx->pc = 0x347324u;
        goto label_347324;
    }
    ctx->pc = 0x34731Cu;
    {
        const bool branch_taken_0x34731c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34731c) {
            ctx->pc = 0x347338u;
            goto label_347338;
        }
    }
    ctx->pc = 0x347324u;
label_347324:
    // 0x347324: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
label_347328:
    if (ctx->pc == 0x347328u) {
        ctx->pc = 0x347328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347324u;
        // 0x347328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34732Cu;
        goto label_34732c;
    }
    ctx->pc = 0x347324u;
    {
        const bool branch_taken_0x347324 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x347328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347324u;
        // 0x347328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347324) {
            ctx->pc = 0x347330u;
            goto label_347330;
        }
    }
    ctx->pc = 0x34732Cu;
label_34732c:
    // 0x34732c: 0x2e620001  sltiu       $v0, $s3, 0x1
    ctx->pc = 0x34732cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347330:
    // 0x347330: 0x10000011  b           . + 4 + (0x11 << 2)
label_347334:
    if (ctx->pc == 0x347334u) {
        ctx->pc = 0x347334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347330u;
        // 0x347334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347338u;
        goto label_347338;
    }
    ctx->pc = 0x347330u;
    {
        const bool branch_taken_0x347330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347330u;
        // 0x347334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347330) {
            ctx->pc = 0x347378u;
            goto label_347378;
        }
    }
    ctx->pc = 0x347338u;
label_347338:
    // 0x347338: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_34733c:
    if (ctx->pc == 0x34733Cu) {
        ctx->pc = 0x34733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347338u;
        // 0x34733c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347340u;
        goto label_347340;
    }
    ctx->pc = 0x347338u;
    {
        const bool branch_taken_0x347338 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347338u;
        // 0x34733c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347338) {
            ctx->pc = 0x347374u;
            goto label_347374;
        }
    }
    ctx->pc = 0x347340u;
label_347340:
    // 0x347340: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
label_347344:
    if (ctx->pc == 0x347344u) {
        ctx->pc = 0x347344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347340u;
        // 0x347344: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347348u;
        goto label_347348;
    }
    ctx->pc = 0x347340u;
    {
        const bool branch_taken_0x347340 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x347344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347340u;
        // 0x347344: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347340) {
            ctx->pc = 0x347378u;
            goto label_347378;
        }
    }
    ctx->pc = 0x347348u;
label_347348:
    // 0x347348: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x347348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34734c:
    // 0x34734c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34734cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_347350:
    // 0x347350: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x347350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_347354:
    // 0x347354: 0x40f809  jalr        $v0
label_347358:
    if (ctx->pc == 0x347358u) {
        ctx->pc = 0x347358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347354u;
        // 0x347358: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34735Cu;
        goto label_34735c;
    }
    ctx->pc = 0x347354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34735Cu);
        ctx->pc = 0x347358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347354u;
        // 0x347358: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347354u, 0x34735Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34735Cu;
label_34735c:
    // 0x34735c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_347360:
    if (ctx->pc == 0x347360u) {
        ctx->pc = 0x347360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34735Cu;
        // 0x347360: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347364u;
        goto label_347364;
    }
    ctx->pc = 0x34735Cu;
    {
        const bool branch_taken_0x34735c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34735Cu;
        // 0x347360: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34735c) {
            ctx->pc = 0x347378u;
            goto label_347378;
        }
    }
    ctx->pc = 0x347364u;
label_347364:
    // 0x347364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x347364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_347368:
    // 0x347368: 0xc0d2e9a  jal         func_34BA68
label_34736c:
    if (ctx->pc == 0x34736Cu) {
        ctx->pc = 0x34736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347368u;
        // 0x34736c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347370u;
        goto label_347370;
    }
    ctx->pc = 0x347368u;
    SET_GPR_U32(ctx, 31, 0x347370u);
    ctx->pc = 0x34736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347368u;
    // 0x34736c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BA68u, 0x347368u, 0x347370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347370u;
label_347370:
    // 0x347370: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x347370u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347374:
    // 0x347374: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x347374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347378:
    // 0x347378: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34737c:
    // 0x34737c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34737cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_347380:
    // 0x347380: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x347380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_347384:
    // 0x347384: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x347384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347388:
    // 0x347388: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x347388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34738c:
    // 0x34738c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34738cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347390:
    // 0x347390: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x347390u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347394:
    // 0x347394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347398:
    // 0x347398: 0x3e00008  jr          $ra
label_34739c:
    if (ctx->pc == 0x34739Cu) {
        ctx->pc = 0x34739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347398u;
        // 0x34739c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3473A0u;
        goto label_fallthrough_0x347398;
    }
    ctx->pc = 0x347398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347398u;
        // 0x34739c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347398:
    ctx->pc = 0x3473A0u;
}
