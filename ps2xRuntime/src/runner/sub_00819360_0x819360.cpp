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

// Function: sub_00819360
// Address: 0x819360 - 0x819458
void sub_00819360_0x819360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819360_0x819360");
#endif

    switch (ctx->pc) {
        case 0x819360u: goto label_819360;
        case 0x819364u: goto label_819364;
        case 0x819368u: goto label_819368;
        case 0x81936cu: goto label_81936c;
        case 0x819370u: goto label_819370;
        case 0x819374u: goto label_819374;
        case 0x819378u: goto label_819378;
        case 0x81937cu: goto label_81937c;
        case 0x819380u: goto label_819380;
        case 0x819384u: goto label_819384;
        case 0x819388u: goto label_819388;
        case 0x81938cu: goto label_81938c;
        case 0x819390u: goto label_819390;
        case 0x819394u: goto label_819394;
        case 0x819398u: goto label_819398;
        case 0x81939cu: goto label_81939c;
        case 0x8193a0u: goto label_8193a0;
        case 0x8193a4u: goto label_8193a4;
        case 0x8193a8u: goto label_8193a8;
        case 0x8193acu: goto label_8193ac;
        case 0x8193b0u: goto label_8193b0;
        case 0x8193b4u: goto label_8193b4;
        case 0x8193b8u: goto label_8193b8;
        case 0x8193bcu: goto label_8193bc;
        case 0x8193c0u: goto label_8193c0;
        case 0x8193c4u: goto label_8193c4;
        case 0x8193c8u: goto label_8193c8;
        case 0x8193ccu: goto label_8193cc;
        case 0x8193d0u: goto label_8193d0;
        case 0x8193d4u: goto label_8193d4;
        case 0x8193d8u: goto label_8193d8;
        case 0x8193dcu: goto label_8193dc;
        case 0x8193e0u: goto label_8193e0;
        case 0x8193e4u: goto label_8193e4;
        case 0x8193e8u: goto label_8193e8;
        case 0x8193ecu: goto label_8193ec;
        case 0x8193f0u: goto label_8193f0;
        case 0x8193f4u: goto label_8193f4;
        case 0x8193f8u: goto label_8193f8;
        case 0x8193fcu: goto label_8193fc;
        case 0x819400u: goto label_819400;
        case 0x819404u: goto label_819404;
        case 0x819408u: goto label_819408;
        case 0x81940cu: goto label_81940c;
        case 0x819410u: goto label_819410;
        case 0x819414u: goto label_819414;
        case 0x819418u: goto label_819418;
        case 0x81941cu: goto label_81941c;
        case 0x819420u: goto label_819420;
        case 0x819424u: goto label_819424;
        case 0x819428u: goto label_819428;
        case 0x81942cu: goto label_81942c;
        case 0x819430u: goto label_819430;
        case 0x819434u: goto label_819434;
        case 0x819438u: goto label_819438;
        case 0x81943cu: goto label_81943c;
        case 0x819440u: goto label_819440;
        case 0x819444u: goto label_819444;
        case 0x819448u: goto label_819448;
        case 0x81944cu: goto label_81944c;
        case 0x819450u: goto label_819450;
        case 0x819454u: goto label_819454;
        default: break;
    }

    ctx->pc = 0x819360u;

label_819360:
    // 0x819360: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x819360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_819364:
    // 0x819364: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x819364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_819368:
    // 0x819368: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x819368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_81936c:
    // 0x81936c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x81936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_819370:
    // 0x819370: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x819370u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_819374:
    // 0x819374: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x819374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_819378:
    // 0x819378: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x819378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_81937c:
    // 0x81937c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x81937cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_819380:
    // 0x819380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_819384:
    // 0x819384: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x819384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_819388:
    // 0x819388: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x819388u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_81938c:
    // 0x81938c: 0x12600027  beqz        $s3, . + 4 + (0x27 << 2)
label_819390:
    if (ctx->pc == 0x819390u) {
        ctx->pc = 0x819390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81938Cu;
        // 0x819390: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819394u;
        goto label_819394;
    }
    ctx->pc = 0x81938Cu;
    {
        const bool branch_taken_0x81938c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x819390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81938Cu;
        // 0x819390: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81938c) {
            ctx->pc = 0x81942Cu;
            goto label_81942c;
        }
    }
    ctx->pc = 0x819394u;
label_819394:
    // 0x819394: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x819394u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_819398:
    // 0x819398: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x819398u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_81939c:
    // 0x81939c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x81939cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8193a0:
    // 0x8193a0: 0xc206580  jal         func_819600
label_8193a4:
    if (ctx->pc == 0x8193A4u) {
        ctx->pc = 0x8193A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193A0u;
        // 0x8193a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193A8u;
        goto label_8193a8;
    }
    ctx->pc = 0x8193A0u;
    SET_GPR_U32(ctx, 31, 0x8193A8u);
    ctx->pc = 0x8193A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8193A0u;
    // 0x8193a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819600u, 0x8193A0u, 0x8193A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8193A8u;
label_8193a8:
    // 0x8193a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8193a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8193ac:
    // 0x8193ac: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x8193acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_8193b0:
    // 0x8193b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8193b4:
    if (ctx->pc == 0x8193B4u) {
        ctx->pc = 0x8193B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193B0u;
        // 0x8193b4: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193B8u;
        goto label_8193b8;
    }
    ctx->pc = 0x8193B0u;
    {
        const bool branch_taken_0x8193b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8193B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193B0u;
        // 0x8193b4: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8193b0) {
            ctx->pc = 0x8193C4u;
            goto label_8193c4;
        }
    }
    ctx->pc = 0x8193B8u;
label_8193b8:
    // 0x8193b8: 0x40f809  jalr        $v0
label_8193bc:
    if (ctx->pc == 0x8193BCu) {
        ctx->pc = 0x8193BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193B8u;
        // 0x8193bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193C0u;
        goto label_8193c0;
    }
    ctx->pc = 0x8193B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x8193C0u);
        ctx->pc = 0x8193BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193B8u;
        // 0x8193bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8193B8u, 0x8193C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8193C0u;
label_8193c0:
    // 0x8193c0: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x8193c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_8193c4:
    // 0x8193c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8193c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8193c8:
    // 0x8193c8: 0xc1fcdc0  jal         func_7F3700
label_8193cc:
    if (ctx->pc == 0x8193CCu) {
        ctx->pc = 0x8193CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193C8u;
        // 0x8193cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193D0u;
        goto label_8193d0;
    }
    ctx->pc = 0x8193C8u;
    SET_GPR_U32(ctx, 31, 0x8193D0u);
    ctx->pc = 0x8193CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8193C8u;
    // 0x8193cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x8193C8u, 0x8193D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8193D0u;
label_8193d0:
    // 0x8193d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8193d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8193d4:
    // 0x8193d4: 0x10760007  beq         $v1, $s6, . + 4 + (0x7 << 2)
label_8193d8:
    if (ctx->pc == 0x8193D8u) {
        ctx->pc = 0x8193D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193D4u;
        // 0x8193d8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193DCu;
        goto label_8193dc;
    }
    ctx->pc = 0x8193D4u;
    {
        const bool branch_taken_0x8193d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x8193D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193D4u;
        // 0x8193d8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8193d4) {
            ctx->pc = 0x8193F4u;
            goto label_8193f4;
        }
    }
    ctx->pc = 0x8193DCu;
label_8193dc:
    // 0x8193dc: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_8193e0:
    if (ctx->pc == 0x8193E0u) {
        ctx->pc = 0x8193E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193DCu;
        // 0x8193e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193E4u;
        goto label_8193e4;
    }
    ctx->pc = 0x8193DCu;
    {
        const bool branch_taken_0x8193dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8193dc) {
            ctx->pc = 0x8193E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8193DCu;
            // 0x8193e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x819420u;
            goto label_819420;
        }
    }
    ctx->pc = 0x8193E4u;
label_8193e4:
    // 0x8193e4: 0x50750008  beql        $v1, $s5, . + 4 + (0x8 << 2)
label_8193e8:
    if (ctx->pc == 0x8193E8u) {
        ctx->pc = 0x8193E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193E4u;
        // 0x8193e8: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193ECu;
        goto label_8193ec;
    }
    ctx->pc = 0x8193E4u;
    {
        const bool branch_taken_0x8193e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x8193e4) {
            ctx->pc = 0x8193E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8193E4u;
            // 0x8193e8: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x819408u;
            goto label_819408;
        }
    }
    ctx->pc = 0x8193ECu;
label_8193ec:
    // 0x8193ec: 0x1000000c  b           . + 4 + (0xC << 2)
label_8193f0:
    if (ctx->pc == 0x8193F0u) {
        ctx->pc = 0x8193F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193ECu;
        // 0x8193f0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8193F4u;
        goto label_8193f4;
    }
    ctx->pc = 0x8193ECu;
    {
        const bool branch_taken_0x8193ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8193F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193ECu;
        // 0x8193f0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8193ec) {
            ctx->pc = 0x819420u;
            goto label_819420;
        }
    }
    ctx->pc = 0x8193F4u;
label_8193f4:
    // 0x8193f4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x8193f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_8193f8:
    // 0x8193f8: 0xc1fd024  jal         func_7F4090
label_8193fc:
    if (ctx->pc == 0x8193FCu) {
        ctx->pc = 0x8193FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8193F8u;
        // 0x8193fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819400u;
        goto label_819400;
    }
    ctx->pc = 0x8193F8u;
    SET_GPR_U32(ctx, 31, 0x819400u);
    ctx->pc = 0x8193FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8193F8u;
    // 0x8193fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x8193F8u, 0x819400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819400u;
label_819400:
    // 0x819400: 0x10000007  b           . + 4 + (0x7 << 2)
label_819404:
    if (ctx->pc == 0x819404u) {
        ctx->pc = 0x819404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819400u;
        // 0x819404: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819408u;
        goto label_819408;
    }
    ctx->pc = 0x819400u;
    {
        const bool branch_taken_0x819400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x819404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819400u;
        // 0x819404: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819400) {
            ctx->pc = 0x819420u;
            goto label_819420;
        }
    }
    ctx->pc = 0x819408u;
label_819408:
    // 0x819408: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x819408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_81940c:
    // 0x81940c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x81940cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_819410:
    // 0x819410: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x819410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_819414:
    // 0x819414: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x819414u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_819418:
    // 0x819418: 0xe6020028  swc1        $f2, 0x28($s0)
    ctx->pc = 0x819418u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_81941c:
    // 0x81941c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x81941cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_819420:
    // 0x819420: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x819420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_819424:
    // 0x819424: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
label_819428:
    if (ctx->pc == 0x819428u) {
        ctx->pc = 0x819428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819424u;
        // 0x819428: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81942Cu;
        goto label_81942c;
    }
    ctx->pc = 0x819424u;
    {
        const bool branch_taken_0x819424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x819428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819424u;
        // 0x819428: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819424) {
            ctx->pc = 0x8193A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8193a0;
        }
    }
    ctx->pc = 0x81942Cu;
label_81942c:
    // 0x81942c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x81942cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_819430:
    // 0x819430: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x819430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_819434:
    // 0x819434: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x819434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_819438:
    // 0x819438: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x819438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_81943c:
    // 0x81943c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x81943cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_819440:
    // 0x819440: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x819440u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_819444:
    // 0x819444: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x819444u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_819448:
    // 0x819448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81944c:
    // 0x81944c: 0x3e00008  jr          $ra
label_819450:
    if (ctx->pc == 0x819450u) {
        ctx->pc = 0x819450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81944Cu;
        // 0x819450: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x819454u;
        goto label_819454;
    }
    ctx->pc = 0x81944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81944Cu;
        // 0x819450: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819454u;
label_819454:
    // 0x819454: 0x0  nop
    ctx->pc = 0x819454u;
    // NOP
}
