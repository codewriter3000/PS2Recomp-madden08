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

// Function: FUN_004531b8
// Address: 0x4531b8 - 0x4533a0
void FUN_004531b8_0x4531b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004531b8_0x4531b8");
#endif

    switch (ctx->pc) {
        case 0x4531b8u: goto label_4531b8;
        case 0x4531bcu: goto label_4531bc;
        case 0x4531c0u: goto label_4531c0;
        case 0x4531c4u: goto label_4531c4;
        case 0x4531c8u: goto label_4531c8;
        case 0x4531ccu: goto label_4531cc;
        case 0x4531d0u: goto label_4531d0;
        case 0x4531d4u: goto label_4531d4;
        case 0x4531d8u: goto label_4531d8;
        case 0x4531dcu: goto label_4531dc;
        case 0x4531e0u: goto label_4531e0;
        case 0x4531e4u: goto label_4531e4;
        case 0x4531e8u: goto label_4531e8;
        case 0x4531ecu: goto label_4531ec;
        case 0x4531f0u: goto label_4531f0;
        case 0x4531f4u: goto label_4531f4;
        case 0x4531f8u: goto label_4531f8;
        case 0x4531fcu: goto label_4531fc;
        case 0x453200u: goto label_453200;
        case 0x453204u: goto label_453204;
        case 0x453208u: goto label_453208;
        case 0x45320cu: goto label_45320c;
        case 0x453210u: goto label_453210;
        case 0x453214u: goto label_453214;
        case 0x453218u: goto label_453218;
        case 0x45321cu: goto label_45321c;
        case 0x453220u: goto label_453220;
        case 0x453224u: goto label_453224;
        case 0x453228u: goto label_453228;
        case 0x45322cu: goto label_45322c;
        case 0x453230u: goto label_453230;
        case 0x453234u: goto label_453234;
        case 0x453238u: goto label_453238;
        case 0x45323cu: goto label_45323c;
        case 0x453240u: goto label_453240;
        case 0x453244u: goto label_453244;
        case 0x453248u: goto label_453248;
        case 0x45324cu: goto label_45324c;
        case 0x453250u: goto label_453250;
        case 0x453254u: goto label_453254;
        case 0x453258u: goto label_453258;
        case 0x45325cu: goto label_45325c;
        case 0x453260u: goto label_453260;
        case 0x453264u: goto label_453264;
        case 0x453268u: goto label_453268;
        case 0x45326cu: goto label_45326c;
        case 0x453270u: goto label_453270;
        case 0x453274u: goto label_453274;
        case 0x453278u: goto label_453278;
        case 0x45327cu: goto label_45327c;
        case 0x453280u: goto label_453280;
        case 0x453284u: goto label_453284;
        case 0x453288u: goto label_453288;
        case 0x45328cu: goto label_45328c;
        case 0x453290u: goto label_453290;
        case 0x453294u: goto label_453294;
        case 0x453298u: goto label_453298;
        case 0x45329cu: goto label_45329c;
        case 0x4532a0u: goto label_4532a0;
        case 0x4532a4u: goto label_4532a4;
        case 0x4532a8u: goto label_4532a8;
        case 0x4532acu: goto label_4532ac;
        case 0x4532b0u: goto label_4532b0;
        case 0x4532b4u: goto label_4532b4;
        case 0x4532b8u: goto label_4532b8;
        case 0x4532bcu: goto label_4532bc;
        case 0x4532c0u: goto label_4532c0;
        case 0x4532c4u: goto label_4532c4;
        case 0x4532c8u: goto label_4532c8;
        case 0x4532ccu: goto label_4532cc;
        case 0x4532d0u: goto label_4532d0;
        case 0x4532d4u: goto label_4532d4;
        case 0x4532d8u: goto label_4532d8;
        case 0x4532dcu: goto label_4532dc;
        case 0x4532e0u: goto label_4532e0;
        case 0x4532e4u: goto label_4532e4;
        case 0x4532e8u: goto label_4532e8;
        case 0x4532ecu: goto label_4532ec;
        case 0x4532f0u: goto label_4532f0;
        case 0x4532f4u: goto label_4532f4;
        case 0x4532f8u: goto label_4532f8;
        case 0x4532fcu: goto label_4532fc;
        case 0x453300u: goto label_453300;
        case 0x453304u: goto label_453304;
        case 0x453308u: goto label_453308;
        case 0x45330cu: goto label_45330c;
        case 0x453310u: goto label_453310;
        case 0x453314u: goto label_453314;
        case 0x453318u: goto label_453318;
        case 0x45331cu: goto label_45331c;
        case 0x453320u: goto label_453320;
        case 0x453324u: goto label_453324;
        case 0x453328u: goto label_453328;
        case 0x45332cu: goto label_45332c;
        case 0x453330u: goto label_453330;
        case 0x453334u: goto label_453334;
        case 0x453338u: goto label_453338;
        case 0x45333cu: goto label_45333c;
        case 0x453340u: goto label_453340;
        case 0x453344u: goto label_453344;
        case 0x453348u: goto label_453348;
        case 0x45334cu: goto label_45334c;
        case 0x453350u: goto label_453350;
        case 0x453354u: goto label_453354;
        case 0x453358u: goto label_453358;
        case 0x45335cu: goto label_45335c;
        case 0x453360u: goto label_453360;
        case 0x453364u: goto label_453364;
        case 0x453368u: goto label_453368;
        case 0x45336cu: goto label_45336c;
        case 0x453370u: goto label_453370;
        case 0x453374u: goto label_453374;
        case 0x453378u: goto label_453378;
        case 0x45337cu: goto label_45337c;
        case 0x453380u: goto label_453380;
        case 0x453384u: goto label_453384;
        case 0x453388u: goto label_453388;
        case 0x45338cu: goto label_45338c;
        case 0x453390u: goto label_453390;
        case 0x453394u: goto label_453394;
        case 0x453398u: goto label_453398;
        case 0x45339cu: goto label_45339c;
        default: break;
    }

    ctx->pc = 0x4531b8u;

label_4531b8:
    // 0x4531b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4531b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_4531bc:
    // 0x4531bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4531bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_4531c0:
    // 0x4531c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4531c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_4531c4:
    // 0x4531c4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4531c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4531c8:
    // 0x4531c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4531c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_4531cc:
    // 0x4531cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4531ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_4531d0:
    // 0x4531d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4531d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_4531d4:
    // 0x4531d4: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x4531d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_4531d8:
    // 0x4531d8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4531d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_4531dc:
    // 0x4531dc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4531dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_4531e0:
    // 0x4531e0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4531e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_4531e4:
    // 0x4531e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4531e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4531e8:
    // 0x4531e8: 0xc1171e8  jal         func_45C7A0
label_4531ec:
    if (ctx->pc == 0x4531ECu) {
        ctx->pc = 0x4531ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4531E8u;
        // 0x4531ec: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4531F0u;
        goto label_4531f0;
    }
    ctx->pc = 0x4531E8u;
    SET_GPR_U32(ctx, 31, 0x4531F0u);
    ctx->pc = 0x4531ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4531E8u;
    // 0x4531ec: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x4531E8u, 0x4531F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4531F0u;
label_4531f0:
    // 0x4531f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4531f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4531f4:
    // 0x4531f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4531f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4531f8:
    // 0x4531f8: 0xc11216c  jal         func_4485B0
label_4531fc:
    if (ctx->pc == 0x4531FCu) {
        ctx->pc = 0x4531FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4531F8u;
        // 0x4531fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453200u;
        goto label_453200;
    }
    ctx->pc = 0x4531F8u;
    SET_GPR_U32(ctx, 31, 0x453200u);
    ctx->pc = 0x4531FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4531F8u;
    // 0x4531fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4485B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4485B0u, 0x4531F8u, 0x453200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453200u;
label_453200:
    // 0x453200: 0xc115ad6  jal         func_456B58
label_453204:
    if (ctx->pc == 0x453204u) {
        ctx->pc = 0x453204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453200u;
        // 0x453204: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453208u;
        goto label_453208;
    }
    ctx->pc = 0x453200u;
    SET_GPR_U32(ctx, 31, 0x453208u);
    ctx->pc = 0x453204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453200u;
    // 0x453204: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x453200u, 0x453208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453208u;
label_453208:
    // 0x453208: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x453208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45320c:
    // 0x45320c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x45320cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_453210:
    // 0x453210: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x453210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_453214:
    // 0x453214: 0xa0f809  jalr        $a1
label_453218:
    if (ctx->pc == 0x453218u) {
        ctx->pc = 0x453218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453214u;
        // 0x453218: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45321Cu;
        goto label_45321c;
    }
    ctx->pc = 0x453214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45321Cu);
        ctx->pc = 0x453218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453214u;
        // 0x453218: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453214u, 0x45321Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45321Cu;
label_45321c:
    // 0x45321c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45321cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453220:
    // 0x453220: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x453220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_453224:
    // 0x453224: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x453224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_453228:
    // 0x453228: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x453228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45322c:
    // 0x45322c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45322cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_453230:
    // 0x453230: 0x8cc6ea58  lw          $a2, -0x15A8($a2)
    ctx->pc = 0x453230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961752)));
label_453234:
    // 0x453234: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x453234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_453238:
    // 0x453238: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x453238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45323c:
    // 0x45323c: 0x40f809  jalr        $v0
label_453240:
    if (ctx->pc == 0x453240u) {
        ctx->pc = 0x453240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45323Cu;
        // 0x453240: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453244u;
        goto label_453244;
    }
    ctx->pc = 0x45323Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x453244u);
        ctx->pc = 0x453240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45323Cu;
        // 0x453240: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45323Cu, 0x453244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453244u;
label_453244:
    // 0x453244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x453244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453248:
    // 0x453248: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_45324c:
    if (ctx->pc == 0x45324Cu) {
        ctx->pc = 0x45324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453248u;
        // 0x45324c: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453250u;
        goto label_453250;
    }
    ctx->pc = 0x453248u;
    {
        const bool branch_taken_0x453248 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453248u;
        // 0x45324c: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453248) {
            ctx->pc = 0x453270u;
            goto label_453270;
        }
    }
    ctx->pc = 0x453250u;
label_453250:
    // 0x453250: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x453250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_453254:
    // 0x453254: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x453254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_453258:
    // 0x453258: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x453258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_45325c:
    // 0x45325c: 0x40f809  jalr        $v0
label_453260:
    if (ctx->pc == 0x453260u) {
        ctx->pc = 0x453260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45325Cu;
        // 0x453260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453264u;
        goto label_453264;
    }
    ctx->pc = 0x45325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x453264u);
        ctx->pc = 0x453260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45325Cu;
        // 0x453260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45325Cu, 0x453264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453264u;
label_453264:
    // 0x453264: 0x384303ff  xori        $v1, $v0, 0x3FF
    ctx->pc = 0x453264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
label_453268:
    // 0x453268: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x453268u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_45326c:
    // 0x45326c: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x45326cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_453270:
    // 0x453270: 0x56530018  bnel        $s2, $s3, . + 4 + (0x18 << 2)
label_453274:
    if (ctx->pc == 0x453274u) {
        ctx->pc = 0x453274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453270u;
        // 0x453274: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453278u;
        goto label_453278;
    }
    ctx->pc = 0x453270u;
    {
        const bool branch_taken_0x453270 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x453270) {
            ctx->pc = 0x453274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453270u;
            // 0x453274: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4532D4u;
            goto label_4532d4;
        }
    }
    ctx->pc = 0x453278u;
label_453278:
    // 0x453278: 0xc1b67ec  jal         func_6D9FB0
label_45327c:
    if (ctx->pc == 0x45327Cu) {
        ctx->pc = 0x453280u;
        goto label_453280;
    }
    ctx->pc = 0x453278u;
    SET_GPR_U32(ctx, 31, 0x453280u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x453278u, 0x453280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453280u;
label_453280:
    // 0x453280: 0xc1b691e  jal         func_6DA478
label_453284:
    if (ctx->pc == 0x453284u) {
        ctx->pc = 0x453284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453280u;
        // 0x453284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453288u;
        goto label_453288;
    }
    ctx->pc = 0x453280u;
    SET_GPR_U32(ctx, 31, 0x453288u);
    ctx->pc = 0x453284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453280u;
    // 0x453284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x453280u, 0x453288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453288u;
label_453288:
    // 0x453288: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x453288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45328c:
    // 0x45328c: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
label_453290:
    if (ctx->pc == 0x453290u) {
        ctx->pc = 0x453290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45328Cu;
        // 0x453290: 0x8e850018  lw          $a1, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453294u;
        goto label_453294;
    }
    ctx->pc = 0x45328Cu;
    {
        const bool branch_taken_0x45328c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x45328c) {
            ctx->pc = 0x453290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45328Cu;
            // 0x453290: 0x8e850018  lw          $a1, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4532A0u;
            goto label_4532a0;
        }
    }
    ctx->pc = 0x453294u;
label_453294:
    // 0x453294: 0x5653000f  bnel        $s2, $s3, . + 4 + (0xF << 2)
label_453298:
    if (ctx->pc == 0x453298u) {
        ctx->pc = 0x453298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453294u;
        // 0x453298: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45329Cu;
        goto label_45329c;
    }
    ctx->pc = 0x453294u;
    {
        const bool branch_taken_0x453294 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x453294) {
            ctx->pc = 0x453298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453294u;
            // 0x453298: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4532D4u;
            goto label_4532d4;
        }
    }
    ctx->pc = 0x45329Cu;
label_45329c:
    // 0x45329c: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x45329cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_4532a0:
    // 0x4532a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4532a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4532a4:
    // 0x4532a4: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
label_4532a8:
    if (ctx->pc == 0x4532A8u) {
        ctx->pc = 0x4532A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4532A4u;
        // 0x4532a8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4532ACu;
        goto label_4532ac;
    }
    ctx->pc = 0x4532A4u;
    {
        const bool branch_taken_0x4532a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4532A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4532A4u;
        // 0x4532a8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4532a4) {
            ctx->pc = 0x4532CCu;
            goto label_4532cc;
        }
    }
    ctx->pc = 0x4532ACu;
label_4532ac:
    // 0x4532ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4532acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4532b0:
    // 0x4532b0: 0xc1d07e8  jal         func_741FA0
label_4532b4:
    if (ctx->pc == 0x4532B4u) {
        ctx->pc = 0x4532B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4532B0u;
        // 0x4532b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4532B8u;
        goto label_4532b8;
    }
    ctx->pc = 0x4532B0u;
    SET_GPR_U32(ctx, 31, 0x4532B8u);
    ctx->pc = 0x4532B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4532B0u;
    // 0x4532b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4532B0u, 0x4532B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4532B8u;
label_4532b8:
    // 0x4532b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4532b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4532bc:
    // 0x4532bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4532bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_4532c0:
    // 0x4532c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4532c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4532c4:
    // 0x4532c4: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x4532c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4532c8:
    // 0x4532c8: 0xae920018  sw          $s2, 0x18($s4)
    ctx->pc = 0x4532c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 18));
label_4532cc:
    // 0x4532cc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4532ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4532d0:
    // 0x4532d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4532d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4532d4:
    // 0x4532d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4532d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4532d8:
    // 0x4532d8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4532d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4532dc:
    // 0x4532dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4532dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4532e0:
    // 0x4532e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4532e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4532e4:
    // 0x4532e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4532e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4532e8:
    // 0x4532e8: 0x8cc6e828  lw          $a2, -0x17D8($a2)
    ctx->pc = 0x4532e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961192)));
label_4532ec:
    // 0x4532ec: 0x40f809  jalr        $v0
label_4532f0:
    if (ctx->pc == 0x4532F0u) {
        ctx->pc = 0x4532F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4532ECu;
        // 0x4532f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4532F4u;
        goto label_4532f4;
    }
    ctx->pc = 0x4532ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4532F4u);
        ctx->pc = 0x4532F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4532ECu;
        // 0x4532f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4532ECu, 0x4532F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4532F4u;
label_4532f4:
    // 0x4532f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4532f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4532f8:
    // 0x4532f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4532f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4532fc:
    // 0x4532fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4532fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453300:
    // 0x453300: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x453300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_453304:
    // 0x453304: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x453304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_453308:
    // 0x453308: 0x60f809  jalr        $v1
label_45330c:
    if (ctx->pc == 0x45330Cu) {
        ctx->pc = 0x45330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453308u;
        // 0x45330c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453310u;
        goto label_453310;
    }
    ctx->pc = 0x453308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453310u);
        ctx->pc = 0x45330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453308u;
        // 0x45330c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453308u, 0x453310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453310u;
label_453310:
    // 0x453310: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x453310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453314:
    // 0x453314: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x453314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_453318:
    // 0x453318: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x453318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_45331c:
    // 0x45331c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x45331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_453320:
    // 0x453320: 0x60f809  jalr        $v1
label_453324:
    if (ctx->pc == 0x453324u) {
        ctx->pc = 0x453324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453320u;
        // 0x453324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453328u;
        goto label_453328;
    }
    ctx->pc = 0x453320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453328u);
        ctx->pc = 0x453324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453320u;
        // 0x453324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453320u, 0x453328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453328u;
label_453328:
    // 0x453328: 0x16e0000d  bnez        $s7, . + 4 + (0xD << 2)
label_45332c:
    if (ctx->pc == 0x45332Cu) {
        ctx->pc = 0x45332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453328u;
        // 0x45332c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453330u;
        goto label_453330;
    }
    ctx->pc = 0x453328u;
    {
        const bool branch_taken_0x453328 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x45332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453328u;
        // 0x45332c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453328) {
            ctx->pc = 0x453360u;
            goto label_453360;
        }
    }
    ctx->pc = 0x453330u;
label_453330:
    // 0x453330: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x453330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_453334:
    // 0x453334: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x453334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_453338:
    // 0x453338: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x453338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_45333c:
    // 0x45333c: 0x60f809  jalr        $v1
label_453340:
    if (ctx->pc == 0x453340u) {
        ctx->pc = 0x453340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45333Cu;
        // 0x453340: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453344u;
        goto label_453344;
    }
    ctx->pc = 0x45333Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453344u);
        ctx->pc = 0x453340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45333Cu;
        // 0x453340: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45333Cu, 0x453344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453344u;
label_453344:
    // 0x453344: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x453344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_453348:
    // 0x453348: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x453348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45334c:
    // 0x45334c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x45334cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_453350:
    // 0x453350: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x453350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_453354:
    // 0x453354: 0x60f809  jalr        $v1
label_453358:
    if (ctx->pc == 0x453358u) {
        ctx->pc = 0x453358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453354u;
        // 0x453358: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45335Cu;
        goto label_45335c;
    }
    ctx->pc = 0x453354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45335Cu);
        ctx->pc = 0x453358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453354u;
        // 0x453358: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453354u, 0x45335Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45335Cu;
label_45335c:
    // 0x45335c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45335cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_453360:
    // 0x453360: 0xc1bd132  jal         func_6F44C8
label_453364:
    if (ctx->pc == 0x453364u) {
        ctx->pc = 0x453364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453360u;
        // 0x453364: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453368u;
        goto label_453368;
    }
    ctx->pc = 0x453360u;
    SET_GPR_U32(ctx, 31, 0x453368u);
    ctx->pc = 0x453364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453360u;
    // 0x453364: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x453360u, 0x453368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453368u;
label_453368:
    // 0x453368: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x453368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_45336c:
    // 0x45336c: 0xc1121ac  jal         func_4486B0
label_453370:
    if (ctx->pc == 0x453370u) {
        ctx->pc = 0x453370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45336Cu;
        // 0x453370: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453374u;
        goto label_453374;
    }
    ctx->pc = 0x45336Cu;
    SET_GPR_U32(ctx, 31, 0x453374u);
    ctx->pc = 0x453370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45336Cu;
    // 0x453370: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4486B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4486B0u, 0x45336Cu, 0x453374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453374u;
label_453374:
    // 0x453374: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x453374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_453378:
    // 0x453378: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x453378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_45337c:
    // 0x45337c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x45337cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_453380:
    // 0x453380: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x453380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_453384:
    // 0x453384: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x453384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_453388:
    // 0x453388: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x453388u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45338c:
    // 0x45338c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x45338cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_453390:
    // 0x453390: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x453390u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_453394:
    // 0x453394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x453394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_453398:
    // 0x453398: 0x3e00008  jr          $ra
label_45339c:
    if (ctx->pc == 0x45339Cu) {
        ctx->pc = 0x45339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453398u;
        // 0x45339c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4533A0u;
        goto label_fallthrough_0x453398;
    }
    ctx->pc = 0x453398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453398u;
        // 0x45339c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x453398:
    ctx->pc = 0x4533A0u;
}
