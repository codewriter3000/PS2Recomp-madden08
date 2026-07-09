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

// Function: sub_00386228
// Address: 0x386228 - 0x386488
void sub_00386228_0x386228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386228_0x386228");
#endif

    switch (ctx->pc) {
        case 0x386228u: goto label_386228;
        case 0x38622cu: goto label_38622c;
        case 0x386230u: goto label_386230;
        case 0x386234u: goto label_386234;
        case 0x386238u: goto label_386238;
        case 0x38623cu: goto label_38623c;
        case 0x386240u: goto label_386240;
        case 0x386244u: goto label_386244;
        case 0x386248u: goto label_386248;
        case 0x38624cu: goto label_38624c;
        case 0x386250u: goto label_386250;
        case 0x386254u: goto label_386254;
        case 0x386258u: goto label_386258;
        case 0x38625cu: goto label_38625c;
        case 0x386260u: goto label_386260;
        case 0x386264u: goto label_386264;
        case 0x386268u: goto label_386268;
        case 0x38626cu: goto label_38626c;
        case 0x386270u: goto label_386270;
        case 0x386274u: goto label_386274;
        case 0x386278u: goto label_386278;
        case 0x38627cu: goto label_38627c;
        case 0x386280u: goto label_386280;
        case 0x386284u: goto label_386284;
        case 0x386288u: goto label_386288;
        case 0x38628cu: goto label_38628c;
        case 0x386290u: goto label_386290;
        case 0x386294u: goto label_386294;
        case 0x386298u: goto label_386298;
        case 0x38629cu: goto label_38629c;
        case 0x3862a0u: goto label_3862a0;
        case 0x3862a4u: goto label_3862a4;
        case 0x3862a8u: goto label_3862a8;
        case 0x3862acu: goto label_3862ac;
        case 0x3862b0u: goto label_3862b0;
        case 0x3862b4u: goto label_3862b4;
        case 0x3862b8u: goto label_3862b8;
        case 0x3862bcu: goto label_3862bc;
        case 0x3862c0u: goto label_3862c0;
        case 0x3862c4u: goto label_3862c4;
        case 0x3862c8u: goto label_3862c8;
        case 0x3862ccu: goto label_3862cc;
        case 0x3862d0u: goto label_3862d0;
        case 0x3862d4u: goto label_3862d4;
        case 0x3862d8u: goto label_3862d8;
        case 0x3862dcu: goto label_3862dc;
        case 0x3862e0u: goto label_3862e0;
        case 0x3862e4u: goto label_3862e4;
        case 0x3862e8u: goto label_3862e8;
        case 0x3862ecu: goto label_3862ec;
        case 0x3862f0u: goto label_3862f0;
        case 0x3862f4u: goto label_3862f4;
        case 0x3862f8u: goto label_3862f8;
        case 0x3862fcu: goto label_3862fc;
        case 0x386300u: goto label_386300;
        case 0x386304u: goto label_386304;
        case 0x386308u: goto label_386308;
        case 0x38630cu: goto label_38630c;
        case 0x386310u: goto label_386310;
        case 0x386314u: goto label_386314;
        case 0x386318u: goto label_386318;
        case 0x38631cu: goto label_38631c;
        case 0x386320u: goto label_386320;
        case 0x386324u: goto label_386324;
        case 0x386328u: goto label_386328;
        case 0x38632cu: goto label_38632c;
        case 0x386330u: goto label_386330;
        case 0x386334u: goto label_386334;
        case 0x386338u: goto label_386338;
        case 0x38633cu: goto label_38633c;
        case 0x386340u: goto label_386340;
        case 0x386344u: goto label_386344;
        case 0x386348u: goto label_386348;
        case 0x38634cu: goto label_38634c;
        case 0x386350u: goto label_386350;
        case 0x386354u: goto label_386354;
        case 0x386358u: goto label_386358;
        case 0x38635cu: goto label_38635c;
        case 0x386360u: goto label_386360;
        case 0x386364u: goto label_386364;
        case 0x386368u: goto label_386368;
        case 0x38636cu: goto label_38636c;
        case 0x386370u: goto label_386370;
        case 0x386374u: goto label_386374;
        case 0x386378u: goto label_386378;
        case 0x38637cu: goto label_38637c;
        case 0x386380u: goto label_386380;
        case 0x386384u: goto label_386384;
        case 0x386388u: goto label_386388;
        case 0x38638cu: goto label_38638c;
        case 0x386390u: goto label_386390;
        case 0x386394u: goto label_386394;
        case 0x386398u: goto label_386398;
        case 0x38639cu: goto label_38639c;
        case 0x3863a0u: goto label_3863a0;
        case 0x3863a4u: goto label_3863a4;
        case 0x3863a8u: goto label_3863a8;
        case 0x3863acu: goto label_3863ac;
        case 0x3863b0u: goto label_3863b0;
        case 0x3863b4u: goto label_3863b4;
        case 0x3863b8u: goto label_3863b8;
        case 0x3863bcu: goto label_3863bc;
        case 0x3863c0u: goto label_3863c0;
        case 0x3863c4u: goto label_3863c4;
        case 0x3863c8u: goto label_3863c8;
        case 0x3863ccu: goto label_3863cc;
        case 0x3863d0u: goto label_3863d0;
        case 0x3863d4u: goto label_3863d4;
        case 0x3863d8u: goto label_3863d8;
        case 0x3863dcu: goto label_3863dc;
        case 0x3863e0u: goto label_3863e0;
        case 0x3863e4u: goto label_3863e4;
        case 0x3863e8u: goto label_3863e8;
        case 0x3863ecu: goto label_3863ec;
        case 0x3863f0u: goto label_3863f0;
        case 0x3863f4u: goto label_3863f4;
        case 0x3863f8u: goto label_3863f8;
        case 0x3863fcu: goto label_3863fc;
        case 0x386400u: goto label_386400;
        case 0x386404u: goto label_386404;
        case 0x386408u: goto label_386408;
        case 0x38640cu: goto label_38640c;
        case 0x386410u: goto label_386410;
        case 0x386414u: goto label_386414;
        case 0x386418u: goto label_386418;
        case 0x38641cu: goto label_38641c;
        case 0x386420u: goto label_386420;
        case 0x386424u: goto label_386424;
        case 0x386428u: goto label_386428;
        case 0x38642cu: goto label_38642c;
        case 0x386430u: goto label_386430;
        case 0x386434u: goto label_386434;
        case 0x386438u: goto label_386438;
        case 0x38643cu: goto label_38643c;
        case 0x386440u: goto label_386440;
        case 0x386444u: goto label_386444;
        case 0x386448u: goto label_386448;
        case 0x38644cu: goto label_38644c;
        case 0x386450u: goto label_386450;
        case 0x386454u: goto label_386454;
        case 0x386458u: goto label_386458;
        case 0x38645cu: goto label_38645c;
        case 0x386460u: goto label_386460;
        case 0x386464u: goto label_386464;
        case 0x386468u: goto label_386468;
        case 0x38646cu: goto label_38646c;
        case 0x386470u: goto label_386470;
        case 0x386474u: goto label_386474;
        case 0x386478u: goto label_386478;
        case 0x38647cu: goto label_38647c;
        case 0x386480u: goto label_386480;
        case 0x386484u: goto label_386484;
        default: break;
    }

    ctx->pc = 0x386228u;

label_386228:
    // 0x386228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x386228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38622c:
    // 0x38622c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_386230:
    // 0x386230: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x386230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_386234:
    // 0x386234: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x386234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_386238:
    // 0x386238: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x386238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38623c:
    // 0x38623c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38623cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386240:
    // 0x386240: 0xc115ad6  jal         func_456B58
label_386244:
    if (ctx->pc == 0x386244u) {
        ctx->pc = 0x386244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386240u;
        // 0x386244: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386248u;
        goto label_386248;
    }
    ctx->pc = 0x386240u;
    SET_GPR_U32(ctx, 31, 0x386248u);
    ctx->pc = 0x386244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386240u;
    // 0x386244: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386240u, 0x386248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386248u;
label_386248:
    // 0x386248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x386248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38624c:
    // 0x38624c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38624cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_386250:
    // 0x386250: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x386250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_386254:
    // 0x386254: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x386254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_386258:
    // 0x386258: 0x40f809  jalr        $v0
label_38625c:
    if (ctx->pc == 0x38625Cu) {
        ctx->pc = 0x38625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386258u;
        // 0x38625c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386260u;
        goto label_386260;
    }
    ctx->pc = 0x386258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386260u);
        ctx->pc = 0x38625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386258u;
        // 0x38625c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386258u, 0x386260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386260u;
label_386260:
    // 0x386260: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x386260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_386264:
    // 0x386264: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x386264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_386268:
    // 0x386268: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x386268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38626c:
    // 0x38626c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x38626cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_386270:
    // 0x386270: 0xc0f809  jalr        $a2
label_386274:
    if (ctx->pc == 0x386274u) {
        ctx->pc = 0x386274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386270u;
        // 0x386274: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386278u;
        goto label_386278;
    }
    ctx->pc = 0x386270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x386278u);
        ctx->pc = 0x386274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386270u;
        // 0x386274: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386270u, 0x386278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386278u;
label_386278:
    // 0x386278: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x386278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38627c:
    // 0x38627c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38627cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386280:
    // 0x386280: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x386280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_386284:
    // 0x386284: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x386284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_386288:
    // 0x386288: 0x40f809  jalr        $v0
label_38628c:
    if (ctx->pc == 0x38628Cu) {
        ctx->pc = 0x38628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386288u;
        // 0x38628c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386290u;
        goto label_386290;
    }
    ctx->pc = 0x386288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386290u);
        ctx->pc = 0x38628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386288u;
        // 0x38628c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386288u, 0x386290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386290u;
label_386290:
    // 0x386290: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x386290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_386294:
    // 0x386294: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x386294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_386298:
    // 0x386298: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x386298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38629c:
    // 0x38629c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x38629cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3862a0:
    // 0x3862a0: 0xc0f809  jalr        $a2
label_3862a4:
    if (ctx->pc == 0x3862A4u) {
        ctx->pc = 0x3862A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862A0u;
        // 0x3862a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3862A8u;
        goto label_3862a8;
    }
    ctx->pc = 0x3862A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3862A8u);
        ctx->pc = 0x3862A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862A0u;
        // 0x3862a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3862A0u, 0x3862A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3862A8u;
label_3862a8:
    // 0x3862a8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3862a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3862ac:
    // 0x3862ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3862acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3862b0:
    // 0x3862b0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3862b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3862b4:
    // 0x3862b4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3862b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3862b8:
    // 0x3862b8: 0x40f809  jalr        $v0
label_3862bc:
    if (ctx->pc == 0x3862BCu) {
        ctx->pc = 0x3862BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862B8u;
        // 0x3862bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3862C0u;
        goto label_3862c0;
    }
    ctx->pc = 0x3862B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3862C0u);
        ctx->pc = 0x3862BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862B8u;
        // 0x3862bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3862B8u, 0x3862C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3862C0u;
label_3862c0:
    // 0x3862c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3862c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3862c4:
    // 0x3862c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3862c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3862c8:
    // 0x3862c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3862c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3862cc:
    // 0x3862cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3862ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3862d0:
    // 0x3862d0: 0x3e00008  jr          $ra
label_3862d4:
    if (ctx->pc == 0x3862D4u) {
        ctx->pc = 0x3862D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862D0u;
        // 0x3862d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3862D8u;
        goto label_3862d8;
    }
    ctx->pc = 0x3862D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3862D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862D0u;
        // 0x3862d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3862D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3862D8u;
label_3862d8:
    // 0x3862d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3862d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3862dc:
    // 0x3862dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3862dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3862e0:
    // 0x3862e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3862e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3862e4:
    // 0x3862e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3862e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3862e8:
    // 0x3862e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3862e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3862ec:
    // 0x3862ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3862ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3862f0:
    // 0x3862f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3862f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3862f4:
    // 0x3862f4: 0xc115d5a  jal         func_457568
label_3862f8:
    if (ctx->pc == 0x3862F8u) {
        ctx->pc = 0x3862F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3862F4u;
        // 0x3862f8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3862FCu;
        goto label_3862fc;
    }
    ctx->pc = 0x3862F4u;
    SET_GPR_U32(ctx, 31, 0x3862FCu);
    ctx->pc = 0x3862F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3862F4u;
    // 0x3862f8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3862F4u, 0x3862FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3862FCu;
label_3862fc:
    // 0x3862fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3862fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_386300:
    // 0x386300: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_386304:
    if (ctx->pc == 0x386304u) {
        ctx->pc = 0x386304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386300u;
        // 0x386304: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386308u;
        goto label_386308;
    }
    ctx->pc = 0x386300u;
    {
        const bool branch_taken_0x386300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x386304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386300u;
        // 0x386304: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386300) {
            ctx->pc = 0x386328u;
            goto label_386328;
        }
    }
    ctx->pc = 0x386308u;
label_386308:
    // 0x386308: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38630c:
    // 0x38630c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38630cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_386310:
    // 0x386310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x386310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_386314:
    // 0x386314: 0x24a50680  addiu       $a1, $a1, 0x680
    ctx->pc = 0x386314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
label_386318:
    // 0x386318: 0xc0e3cea  jal         func_38F3A8
label_38631c:
    if (ctx->pc == 0x38631Cu) {
        ctx->pc = 0x38631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386318u;
        // 0x38631c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386320u;
        goto label_386320;
    }
    ctx->pc = 0x386318u;
    SET_GPR_U32(ctx, 31, 0x386320u);
    ctx->pc = 0x38631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386318u;
    // 0x38631c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386318u, 0x386320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386320u;
label_386320:
    // 0x386320: 0x10000008  b           . + 4 + (0x8 << 2)
label_386324:
    if (ctx->pc == 0x386324u) {
        ctx->pc = 0x386324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386320u;
        // 0x386324: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386328u;
        goto label_386328;
    }
    ctx->pc = 0x386320u;
    {
        const bool branch_taken_0x386320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x386324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386320u;
        // 0x386324: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386320) {
            ctx->pc = 0x386344u;
            goto label_386344;
        }
    }
    ctx->pc = 0x386328u;
label_386328:
    // 0x386328: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38632c:
    // 0x38632c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38632cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_386330:
    // 0x386330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x386330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_386334:
    // 0x386334: 0x24a50690  addiu       $a1, $a1, 0x690
    ctx->pc = 0x386334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1680));
label_386338:
    // 0x386338: 0xc0e3cea  jal         func_38F3A8
label_38633c:
    if (ctx->pc == 0x38633Cu) {
        ctx->pc = 0x38633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386338u;
        // 0x38633c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386340u;
        goto label_386340;
    }
    ctx->pc = 0x386338u;
    SET_GPR_U32(ctx, 31, 0x386340u);
    ctx->pc = 0x38633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386338u;
    // 0x38633c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386338u, 0x386340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386340u;
label_386340:
    // 0x386340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386344:
    // 0x386344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386348:
    // 0x386348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38634c:
    // 0x38634c: 0x3e00008  jr          $ra
label_386350:
    if (ctx->pc == 0x386350u) {
        ctx->pc = 0x386350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38634Cu;
        // 0x386350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386354u;
        goto label_386354;
    }
    ctx->pc = 0x38634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38634Cu;
        // 0x386350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38634Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386354u;
label_386354:
    // 0x386354: 0x0  nop
    ctx->pc = 0x386354u;
    // NOP
label_386358:
    // 0x386358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38635c:
    // 0x38635c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38635cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386360:
    // 0x386360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386364:
    // 0x386364: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x386364u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_386368:
    // 0x386368: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x386368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
label_38636c:
    // 0x38636c: 0x24c60708  addiu       $a2, $a2, 0x708
    ctx->pc = 0x38636cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
label_386370:
    // 0x386370: 0xc0e3cea  jal         func_38F3A8
label_386374:
    if (ctx->pc == 0x386374u) {
        ctx->pc = 0x386374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386370u;
        // 0x386374: 0x24450b68  addiu       $a1, $v0, 0xB68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386378u;
        goto label_386378;
    }
    ctx->pc = 0x386370u;
    SET_GPR_U32(ctx, 31, 0x386378u);
    ctx->pc = 0x386374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386370u;
    // 0x386374: 0x24450b68  addiu       $a1, $v0, 0xB68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386370u, 0x386378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386378u;
label_386378:
    // 0x386378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38637c:
    // 0x38637c: 0x3e00008  jr          $ra
label_386380:
    if (ctx->pc == 0x386380u) {
        ctx->pc = 0x386380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38637Cu;
        // 0x386380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386384u;
        goto label_386384;
    }
    ctx->pc = 0x38637Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38637Cu;
        // 0x386380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38637Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386384u;
label_386384:
    // 0x386384: 0x0  nop
    ctx->pc = 0x386384u;
    // NOP
label_386388:
    // 0x386388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38638c:
    // 0x38638c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x38638cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386390:
    // 0x386390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386394:
    // 0x386394: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x386394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_386398:
    // 0x386398: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x386398u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38639c:
    // 0x38639c: 0x24a50b70  addiu       $a1, $a1, 0xB70
    ctx->pc = 0x38639cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2928));
label_3863a0:
    // 0x3863a0: 0x24c60708  addiu       $a2, $a2, 0x708
    ctx->pc = 0x3863a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
label_3863a4:
    // 0x3863a4: 0xc0e3cea  jal         func_38F3A8
label_3863a8:
    if (ctx->pc == 0x3863A8u) {
        ctx->pc = 0x3863A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863A4u;
        // 0x3863a8: 0xac40002c  sw          $zero, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863ACu;
        goto label_3863ac;
    }
    ctx->pc = 0x3863A4u;
    SET_GPR_U32(ctx, 31, 0x3863ACu);
    ctx->pc = 0x3863A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3863A4u;
    // 0x3863a8: 0xac40002c  sw          $zero, 0x2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3863A4u, 0x3863ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3863ACu;
label_3863ac:
    // 0x3863ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3863acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3863b0:
    // 0x3863b0: 0x3e00008  jr          $ra
label_3863b4:
    if (ctx->pc == 0x3863B4u) {
        ctx->pc = 0x3863B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863B0u;
        // 0x3863b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863B8u;
        goto label_3863b8;
    }
    ctx->pc = 0x3863B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3863B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863B0u;
        // 0x3863b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3863B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3863B8u;
label_3863b8:
    // 0x3863b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3863b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3863bc:
    // 0x3863bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3863bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3863c0:
    // 0x3863c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3863c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3863c4:
    // 0x3863c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3863c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3863c8:
    // 0x3863c8: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
label_3863cc:
    if (ctx->pc == 0x3863CCu) {
        ctx->pc = 0x3863CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863C8u;
        // 0x3863cc: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863D0u;
        goto label_3863d0;
    }
    ctx->pc = 0x3863C8u;
    {
        const bool branch_taken_0x3863c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3863CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863C8u;
        // 0x3863cc: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863c8) {
            ctx->pc = 0x386410u;
            goto label_386410;
        }
    }
    ctx->pc = 0x3863D0u;
label_3863d0:
    // 0x3863d0: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3863d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3863d4:
    // 0x3863d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3863d8:
    if (ctx->pc == 0x3863D8u) {
        ctx->pc = 0x3863D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863D4u;
        // 0x3863d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863DCu;
        goto label_3863dc;
    }
    ctx->pc = 0x3863D4u;
    {
        const bool branch_taken_0x3863d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3863D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863D4u;
        // 0x3863d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863d4) {
            ctx->pc = 0x3863ECu;
            goto label_3863ec;
        }
    }
    ctx->pc = 0x3863DCu;
label_3863dc:
    // 0x3863dc: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_3863e0:
    if (ctx->pc == 0x3863E0u) {
        ctx->pc = 0x3863E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863DCu;
        // 0x3863e0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863E4u;
        goto label_3863e4;
    }
    ctx->pc = 0x3863DCu;
    {
        const bool branch_taken_0x3863dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3863E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863DCu;
        // 0x3863e0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863dc) {
            ctx->pc = 0x386400u;
            goto label_386400;
        }
    }
    ctx->pc = 0x3863E4u;
label_3863e4:
    // 0x3863e4: 0x10000016  b           . + 4 + (0x16 << 2)
label_3863e8:
    if (ctx->pc == 0x3863E8u) {
        ctx->pc = 0x3863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863E4u;
        // 0x3863e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863ECu;
        goto label_3863ec;
    }
    ctx->pc = 0x3863E4u;
    {
        const bool branch_taken_0x3863e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863E4u;
        // 0x3863e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863e4) {
            ctx->pc = 0x386440u;
            goto label_386440;
        }
    }
    ctx->pc = 0x3863ECu;
label_3863ec:
    // 0x3863ec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3863ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3863f0:
    // 0x3863f0: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_3863f4:
    if (ctx->pc == 0x3863F4u) {
        ctx->pc = 0x3863F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F0u;
        // 0x3863f4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3863F8u;
        goto label_3863f8;
    }
    ctx->pc = 0x3863F0u;
    {
        const bool branch_taken_0x3863f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3863F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F0u;
        // 0x3863f4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863f0) {
            ctx->pc = 0x386420u;
            goto label_386420;
        }
    }
    ctx->pc = 0x3863F8u;
label_3863f8:
    // 0x3863f8: 0x10000011  b           . + 4 + (0x11 << 2)
label_3863fc:
    if (ctx->pc == 0x3863FCu) {
        ctx->pc = 0x3863FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F8u;
        // 0x3863fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386400u;
        goto label_386400;
    }
    ctx->pc = 0x3863F8u;
    {
        const bool branch_taken_0x3863f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3863FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3863F8u;
        // 0x3863fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3863f8) {
            ctx->pc = 0x386440u;
            goto label_386440;
        }
    }
    ctx->pc = 0x386400u;
label_386400:
    // 0x386400: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x386400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386404:
    // 0x386404: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386408:
    // 0x386408: 0x10000008  b           . + 4 + (0x8 << 2)
label_38640c:
    if (ctx->pc == 0x38640Cu) {
        ctx->pc = 0x38640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386408u;
        // 0x38640c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386410u;
        goto label_386410;
    }
    ctx->pc = 0x386408u;
    {
        const bool branch_taken_0x386408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386408u;
        // 0x38640c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386408) {
            ctx->pc = 0x38642Cu;
            goto label_38642c;
        }
    }
    ctx->pc = 0x386410u;
label_386410:
    // 0x386410: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x386410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386414:
    // 0x386414: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386418:
    // 0x386418: 0x10000004  b           . + 4 + (0x4 << 2)
label_38641c:
    if (ctx->pc == 0x38641Cu) {
        ctx->pc = 0x38641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386418u;
        // 0x38641c: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386420u;
        goto label_386420;
    }
    ctx->pc = 0x386418u;
    {
        const bool branch_taken_0x386418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386418u;
        // 0x38641c: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386418) {
            ctx->pc = 0x38642Cu;
            goto label_38642c;
        }
    }
    ctx->pc = 0x386420u;
label_386420:
    // 0x386420: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x386420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_386424:
    // 0x386424: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386428:
    // 0x386428: 0x24a50710  addiu       $a1, $a1, 0x710
    ctx->pc = 0x386428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1808));
label_38642c:
    // 0x38642c: 0x24460708  addiu       $a2, $v0, 0x708
    ctx->pc = 0x38642cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_386430:
    // 0x386430: 0xc0e3cea  jal         func_38F3A8
label_386434:
    if (ctx->pc == 0x386434u) {
        ctx->pc = 0x386434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386430u;
        // 0x386434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386438u;
        goto label_386438;
    }
    ctx->pc = 0x386430u;
    SET_GPR_U32(ctx, 31, 0x386438u);
    ctx->pc = 0x386434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386430u;
    // 0x386434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386430u, 0x386438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386438u;
label_386438:
    // 0x386438: 0x10000004  b           . + 4 + (0x4 << 2)
label_38643c:
    if (ctx->pc == 0x38643Cu) {
        ctx->pc = 0x386440u;
        goto label_386440;
    }
    ctx->pc = 0x386438u;
    {
        const bool branch_taken_0x386438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x386438) {
            ctx->pc = 0x38644Cu;
            goto label_38644c;
        }
    }
    ctx->pc = 0x386440u;
label_386440:
    // 0x386440: 0x24a50b78  addiu       $a1, $a1, 0xB78
    ctx->pc = 0x386440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2936));
label_386444:
    // 0x386444: 0xc0e3cea  jal         func_38F3A8
label_386448:
    if (ctx->pc == 0x386448u) {
        ctx->pc = 0x386448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386444u;
        // 0x386448: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38644Cu;
        goto label_38644c;
    }
    ctx->pc = 0x386444u;
    SET_GPR_U32(ctx, 31, 0x38644Cu);
    ctx->pc = 0x386448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386444u;
    // 0x386448: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386444u, 0x38644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38644Cu;
label_38644c:
    // 0x38644c: 0xc115ad6  jal         func_456B58
label_386450:
    if (ctx->pc == 0x386450u) {
        ctx->pc = 0x386454u;
        goto label_386454;
    }
    ctx->pc = 0x38644Cu;
    SET_GPR_U32(ctx, 31, 0x386454u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38644Cu, 0x386454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386454u;
label_386454:
    // 0x386454: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x386454u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386458:
    // 0x386458: 0x26060708  addiu       $a2, $s0, 0x708
    ctx->pc = 0x386458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
label_38645c:
    // 0x38645c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38645cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_386460:
    // 0x386460: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x386460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_386464:
    // 0x386464: 0x85040108  lh          $a0, 0x108($t0)
    ctx->pc = 0x386464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 264)));
label_386468:
    // 0x386468: 0x8d03010c  lw          $v1, 0x10C($t0)
    ctx->pc = 0x386468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 268)));
label_38646c:
    // 0x38646c: 0x60f809  jalr        $v1
label_386470:
    if (ctx->pc == 0x386470u) {
        ctx->pc = 0x386470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38646Cu;
        // 0x386470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386474u;
        goto label_386474;
    }
    ctx->pc = 0x38646Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386474u);
        ctx->pc = 0x386470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38646Cu;
        // 0x386470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38646Cu, 0x386474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386474u;
label_386474:
    // 0x386474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x386474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386478:
    // 0x386478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38647c:
    // 0x38647c: 0x3e00008  jr          $ra
label_386480:
    if (ctx->pc == 0x386480u) {
        ctx->pc = 0x386480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38647Cu;
        // 0x386480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386484u;
        goto label_386484;
    }
    ctx->pc = 0x38647Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38647Cu;
        // 0x386480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38647Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386484u;
label_386484:
    // 0x386484: 0x0  nop
    ctx->pc = 0x386484u;
    // NOP
}
