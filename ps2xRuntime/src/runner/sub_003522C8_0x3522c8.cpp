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

// Function: sub_003522C8
// Address: 0x3522c8 - 0x3524b8
void sub_003522C8_0x3522c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003522C8_0x3522c8");
#endif

    switch (ctx->pc) {
        case 0x3522c8u: goto label_3522c8;
        case 0x3522ccu: goto label_3522cc;
        case 0x3522d0u: goto label_3522d0;
        case 0x3522d4u: goto label_3522d4;
        case 0x3522d8u: goto label_3522d8;
        case 0x3522dcu: goto label_3522dc;
        case 0x3522e0u: goto label_3522e0;
        case 0x3522e4u: goto label_3522e4;
        case 0x3522e8u: goto label_3522e8;
        case 0x3522ecu: goto label_3522ec;
        case 0x3522f0u: goto label_3522f0;
        case 0x3522f4u: goto label_3522f4;
        case 0x3522f8u: goto label_3522f8;
        case 0x3522fcu: goto label_3522fc;
        case 0x352300u: goto label_352300;
        case 0x352304u: goto label_352304;
        case 0x352308u: goto label_352308;
        case 0x35230cu: goto label_35230c;
        case 0x352310u: goto label_352310;
        case 0x352314u: goto label_352314;
        case 0x352318u: goto label_352318;
        case 0x35231cu: goto label_35231c;
        case 0x352320u: goto label_352320;
        case 0x352324u: goto label_352324;
        case 0x352328u: goto label_352328;
        case 0x35232cu: goto label_35232c;
        case 0x352330u: goto label_352330;
        case 0x352334u: goto label_352334;
        case 0x352338u: goto label_352338;
        case 0x35233cu: goto label_35233c;
        case 0x352340u: goto label_352340;
        case 0x352344u: goto label_352344;
        case 0x352348u: goto label_352348;
        case 0x35234cu: goto label_35234c;
        case 0x352350u: goto label_352350;
        case 0x352354u: goto label_352354;
        case 0x352358u: goto label_352358;
        case 0x35235cu: goto label_35235c;
        case 0x352360u: goto label_352360;
        case 0x352364u: goto label_352364;
        case 0x352368u: goto label_352368;
        case 0x35236cu: goto label_35236c;
        case 0x352370u: goto label_352370;
        case 0x352374u: goto label_352374;
        case 0x352378u: goto label_352378;
        case 0x35237cu: goto label_35237c;
        case 0x352380u: goto label_352380;
        case 0x352384u: goto label_352384;
        case 0x352388u: goto label_352388;
        case 0x35238cu: goto label_35238c;
        case 0x352390u: goto label_352390;
        case 0x352394u: goto label_352394;
        case 0x352398u: goto label_352398;
        case 0x35239cu: goto label_35239c;
        case 0x3523a0u: goto label_3523a0;
        case 0x3523a4u: goto label_3523a4;
        case 0x3523a8u: goto label_3523a8;
        case 0x3523acu: goto label_3523ac;
        case 0x3523b0u: goto label_3523b0;
        case 0x3523b4u: goto label_3523b4;
        case 0x3523b8u: goto label_3523b8;
        case 0x3523bcu: goto label_3523bc;
        case 0x3523c0u: goto label_3523c0;
        case 0x3523c4u: goto label_3523c4;
        case 0x3523c8u: goto label_3523c8;
        case 0x3523ccu: goto label_3523cc;
        case 0x3523d0u: goto label_3523d0;
        case 0x3523d4u: goto label_3523d4;
        case 0x3523d8u: goto label_3523d8;
        case 0x3523dcu: goto label_3523dc;
        case 0x3523e0u: goto label_3523e0;
        case 0x3523e4u: goto label_3523e4;
        case 0x3523e8u: goto label_3523e8;
        case 0x3523ecu: goto label_3523ec;
        case 0x3523f0u: goto label_3523f0;
        case 0x3523f4u: goto label_3523f4;
        case 0x3523f8u: goto label_3523f8;
        case 0x3523fcu: goto label_3523fc;
        case 0x352400u: goto label_352400;
        case 0x352404u: goto label_352404;
        case 0x352408u: goto label_352408;
        case 0x35240cu: goto label_35240c;
        case 0x352410u: goto label_352410;
        case 0x352414u: goto label_352414;
        case 0x352418u: goto label_352418;
        case 0x35241cu: goto label_35241c;
        case 0x352420u: goto label_352420;
        case 0x352424u: goto label_352424;
        case 0x352428u: goto label_352428;
        case 0x35242cu: goto label_35242c;
        case 0x352430u: goto label_352430;
        case 0x352434u: goto label_352434;
        case 0x352438u: goto label_352438;
        case 0x35243cu: goto label_35243c;
        case 0x352440u: goto label_352440;
        case 0x352444u: goto label_352444;
        case 0x352448u: goto label_352448;
        case 0x35244cu: goto label_35244c;
        case 0x352450u: goto label_352450;
        case 0x352454u: goto label_352454;
        case 0x352458u: goto label_352458;
        case 0x35245cu: goto label_35245c;
        case 0x352460u: goto label_352460;
        case 0x352464u: goto label_352464;
        case 0x352468u: goto label_352468;
        case 0x35246cu: goto label_35246c;
        case 0x352470u: goto label_352470;
        case 0x352474u: goto label_352474;
        case 0x352478u: goto label_352478;
        case 0x35247cu: goto label_35247c;
        case 0x352480u: goto label_352480;
        case 0x352484u: goto label_352484;
        case 0x352488u: goto label_352488;
        case 0x35248cu: goto label_35248c;
        case 0x352490u: goto label_352490;
        case 0x352494u: goto label_352494;
        case 0x352498u: goto label_352498;
        case 0x35249cu: goto label_35249c;
        case 0x3524a0u: goto label_3524a0;
        case 0x3524a4u: goto label_3524a4;
        case 0x3524a8u: goto label_3524a8;
        case 0x3524acu: goto label_3524ac;
        case 0x3524b0u: goto label_3524b0;
        case 0x3524b4u: goto label_3524b4;
        default: break;
    }

    ctx->pc = 0x3522c8u;

label_3522c8:
    // 0x3522c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3522c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3522cc:
    // 0x3522cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3522ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3522d0:
    // 0x3522d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3522d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3522d4:
    // 0x3522d4: 0xc0d3b94  jal         func_34EE50
label_3522d8:
    if (ctx->pc == 0x3522D8u) {
        ctx->pc = 0x3522D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522D4u;
        // 0x3522d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3522DCu;
        goto label_3522dc;
    }
    ctx->pc = 0x3522D4u;
    SET_GPR_U32(ctx, 31, 0x3522DCu);
    ctx->pc = 0x3522D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3522D4u;
    // 0x3522d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x3522D4u, 0x3522DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3522DCu;
label_3522dc:
    // 0x3522dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3522dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3522e0:
    // 0x3522e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3522e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3522e4:
    // 0x3522e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x3522e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3522e8:
    // 0x3522e8: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x3522e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3522ec:
    // 0x3522ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3522ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3522f0:
    // 0x3522f0: 0x3e00008  jr          $ra
label_3522f4:
    if (ctx->pc == 0x3522F4u) {
        ctx->pc = 0x3522F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522F0u;
        // 0x3522f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3522F8u;
        goto label_3522f8;
    }
    ctx->pc = 0x3522F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3522F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522F0u;
        // 0x3522f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3522F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3522F8u;
label_3522f8:
    // 0x3522f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3522f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3522fc:
    // 0x3522fc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3522fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_352300:
    // 0x352300: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x352300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_352304:
    // 0x352304: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x352304u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352308:
    // 0x352308: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x352308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35230c:
    // 0x35230c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_352310:
    // 0x352310: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x352310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_352314:
    // 0x352314: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x352314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_352318:
    // 0x352318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35231c:
    // 0x35231c: 0x8ea200e0  lw          $v0, 0xE0($s5)
    ctx->pc = 0x35231cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
label_352320:
    // 0x352320: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
label_352324:
    if (ctx->pc == 0x352324u) {
        ctx->pc = 0x352324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352320u;
        // 0x352324: 0x8ea300e0  lw          $v1, 0xE0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352328u;
        goto label_352328;
    }
    ctx->pc = 0x352320u;
    {
        const bool branch_taken_0x352320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x352320) {
            ctx->pc = 0x352324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352320u;
            // 0x352324: 0x8ea300e0  lw          $v1, 0xE0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352440u;
            goto label_352440;
        }
    }
    ctx->pc = 0x352328u;
label_352328:
    // 0x352328: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x352328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35232c:
    // 0x35232c: 0xc115bf4  jal         func_456FD0
label_352330:
    if (ctx->pc == 0x352330u) {
        ctx->pc = 0x352330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35232Cu;
        // 0x352330: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352334u;
        goto label_352334;
    }
    ctx->pc = 0x35232Cu;
    SET_GPR_U32(ctx, 31, 0x352334u);
    ctx->pc = 0x352330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35232Cu;
    // 0x352330: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456FD0u, 0x35232Cu, 0x352334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352334u;
label_352334:
    // 0x352334: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
label_352338:
    if (ctx->pc == 0x352338u) {
        ctx->pc = 0x352338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352334u;
        // 0x352338: 0x8ea300e0  lw          $v1, 0xE0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35233Cu;
        goto label_35233c;
    }
    ctx->pc = 0x352334u;
    {
        const bool branch_taken_0x352334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x352334) {
            ctx->pc = 0x352338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352334u;
            // 0x352338: 0x8ea300e0  lw          $v1, 0xE0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352440u;
            goto label_352440;
        }
    }
    ctx->pc = 0x35233Cu;
label_35233c:
    // 0x35233c: 0xc115c18  jal         func_457060
label_352340:
    if (ctx->pc == 0x352340u) {
        ctx->pc = 0x352344u;
        goto label_352344;
    }
    ctx->pc = 0x35233Cu;
    SET_GPR_U32(ctx, 31, 0x352344u);
    ctx->pc = 0x457060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457060u, 0x35233Cu, 0x352344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352344u;
label_352344:
    // 0x352344: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x352344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_352348:
    // 0x352348: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35234c:
    // 0x35234c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_352350:
    // 0x352350: 0xc0dab3e  jal         func_36ACF8
label_352354:
    if (ctx->pc == 0x352354u) {
        ctx->pc = 0x352354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352350u;
        // 0x352354: 0x8c440028  lw          $a0, 0x28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352358u;
        goto label_352358;
    }
    ctx->pc = 0x352350u;
    SET_GPR_U32(ctx, 31, 0x352358u);
    ctx->pc = 0x352354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352350u;
    // 0x352354: 0x8c440028  lw          $a0, 0x28($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x352350u, 0x352358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352358u;
label_352358:
    // 0x352358: 0xc115c14  jal         func_457050
label_35235c:
    if (ctx->pc == 0x35235Cu) {
        ctx->pc = 0x35235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352358u;
        // 0x35235c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352360u;
        goto label_352360;
    }
    ctx->pc = 0x352358u;
    SET_GPR_U32(ctx, 31, 0x352360u);
    ctx->pc = 0x35235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352358u;
    // 0x35235c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457050u, 0x352358u, 0x352360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352360u;
label_352360:
    // 0x352360: 0xc117a02  jal         func_45E808
label_352364:
    if (ctx->pc == 0x352364u) {
        ctx->pc = 0x352364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352360u;
        // 0x352364: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352368u;
        goto label_352368;
    }
    ctx->pc = 0x352360u;
    SET_GPR_U32(ctx, 31, 0x352368u);
    ctx->pc = 0x352364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352360u;
    // 0x352364: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x352360u, 0x352368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352368u;
label_352368:
    // 0x352368: 0xc117170  jal         func_45C5C0
label_35236c:
    if (ctx->pc == 0x35236Cu) {
        ctx->pc = 0x35236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352368u;
        // 0x35236c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352370u;
        goto label_352370;
    }
    ctx->pc = 0x352368u;
    SET_GPR_U32(ctx, 31, 0x352370u);
    ctx->pc = 0x35236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352368u;
    // 0x35236c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x352368u, 0x352370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352370u;
label_352370:
    // 0x352370: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x352370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352374:
    // 0x352374: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x352374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_352378:
    // 0x352378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35237c:
    // 0x35237c: 0xc115ce6  jal         func_457398
label_352380:
    if (ctx->pc == 0x352380u) {
        ctx->pc = 0x352380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35237Cu;
        // 0x352380: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352384u;
        goto label_352384;
    }
    ctx->pc = 0x35237Cu;
    SET_GPR_U32(ctx, 31, 0x352384u);
    ctx->pc = 0x352380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35237Cu;
    // 0x352380: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35237Cu, 0x352384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352384u;
label_352384:
    // 0x352384: 0xc117170  jal         func_45C5C0
label_352388:
    if (ctx->pc == 0x352388u) {
        ctx->pc = 0x352388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352384u;
        // 0x352388: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35238Cu;
        goto label_35238c;
    }
    ctx->pc = 0x352384u;
    SET_GPR_U32(ctx, 31, 0x35238Cu);
    ctx->pc = 0x352388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352384u;
    // 0x352388: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x352384u, 0x35238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35238Cu;
label_35238c:
    // 0x35238c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35238cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352390:
    // 0x352390: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x352390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352394:
    // 0x352394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352398:
    // 0x352398: 0xc11600c  jal         func_458030
label_35239c:
    if (ctx->pc == 0x35239Cu) {
        ctx->pc = 0x35239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352398u;
        // 0x35239c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3523A0u;
        goto label_3523a0;
    }
    ctx->pc = 0x352398u;
    SET_GPR_U32(ctx, 31, 0x3523A0u);
    ctx->pc = 0x35239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352398u;
    // 0x35239c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x352398u, 0x3523A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3523A0u;
label_3523a0:
    // 0x3523a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3523a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3523a4:
    // 0x3523a4: 0xc117a4c  jal         func_45E930
label_3523a8:
    if (ctx->pc == 0x3523A8u) {
        ctx->pc = 0x3523A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523A4u;
        // 0x3523a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3523ACu;
        goto label_3523ac;
    }
    ctx->pc = 0x3523A4u;
    SET_GPR_U32(ctx, 31, 0x3523ACu);
    ctx->pc = 0x3523A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3523A4u;
    // 0x3523a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3523A4u, 0x3523ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3523ACu;
label_3523ac:
    // 0x3523ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3523acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3523b0:
    // 0x3523b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3523b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3523b4:
    // 0x3523b4: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x3523b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3523b8:
    // 0x3523b8: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x3523b8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_3523bc:
    // 0x3523bc: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x3523bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_3523c0:
    // 0x3523c0: 0xc1eba78  jal         func_7AE9E0
label_3523c4:
    if (ctx->pc == 0x3523C4u) {
        ctx->pc = 0x3523C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523C0u;
        // 0x3523c4: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3523C8u;
        goto label_3523c8;
    }
    ctx->pc = 0x3523C0u;
    SET_GPR_U32(ctx, 31, 0x3523C8u);
    ctx->pc = 0x3523C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3523C0u;
    // 0x3523c4: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3523C0u, 0x3523C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3523C8u;
label_3523c8:
    // 0x3523c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3523c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3523cc:
    // 0x3523cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3523ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3523d0:
    // 0x3523d0: 0x8f852f14  lw          $a1, 0x2F14($gp)
    ctx->pc = 0x3523d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12052)));
label_3523d4:
    // 0x3523d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3523d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3523d8:
    // 0x3523d8: 0x60f809  jalr        $v1
label_3523dc:
    if (ctx->pc == 0x3523DCu) {
        ctx->pc = 0x3523DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523D8u;
        // 0x3523dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3523E0u;
        goto label_3523e0;
    }
    ctx->pc = 0x3523D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3523E0u);
        ctx->pc = 0x3523DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523D8u;
        // 0x3523dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3523D8u, 0x3523E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3523E0u;
label_3523e0:
    // 0x3523e0: 0xc117a02  jal         func_45E808
label_3523e4:
    if (ctx->pc == 0x3523E4u) {
        ctx->pc = 0x3523E8u;
        goto label_3523e8;
    }
    ctx->pc = 0x3523E0u;
    SET_GPR_U32(ctx, 31, 0x3523E8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3523E0u, 0x3523E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3523E8u;
label_3523e8:
    // 0x3523e8: 0xc117170  jal         func_45C5C0
label_3523ec:
    if (ctx->pc == 0x3523ECu) {
        ctx->pc = 0x3523ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523E8u;
        // 0x3523ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3523F0u;
        goto label_3523f0;
    }
    ctx->pc = 0x3523E8u;
    SET_GPR_U32(ctx, 31, 0x3523F0u);
    ctx->pc = 0x3523ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3523E8u;
    // 0x3523ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3523E8u, 0x3523F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3523F0u;
label_3523f0:
    // 0x3523f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3523f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3523f4:
    // 0x3523f4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3523f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3523f8:
    // 0x3523f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3523f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3523fc:
    // 0x3523fc: 0xc115ce6  jal         func_457398
label_352400:
    if (ctx->pc == 0x352400u) {
        ctx->pc = 0x352400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523FCu;
        // 0x352400: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352404u;
        goto label_352404;
    }
    ctx->pc = 0x3523FCu;
    SET_GPR_U32(ctx, 31, 0x352404u);
    ctx->pc = 0x352400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3523FCu;
    // 0x352400: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3523FCu, 0x352404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352404u;
label_352404:
    // 0x352404: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x352404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352408:
    // 0x352408: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x352408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35240c:
    // 0x35240c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35240cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352410:
    // 0x352410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x352410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352414:
    // 0x352414: 0xc0dc972  jal         func_3725C8
label_352418:
    if (ctx->pc == 0x352418u) {
        ctx->pc = 0x352418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352414u;
        // 0x352418: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35241Cu;
        goto label_35241c;
    }
    ctx->pc = 0x352414u;
    SET_GPR_U32(ctx, 31, 0x35241Cu);
    ctx->pc = 0x352418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352414u;
    // 0x352418: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3725C8u, 0x352414u, 0x35241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35241Cu;
label_35241c:
    // 0x35241c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35241cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352420:
    // 0x352420: 0xc117a4c  jal         func_45E930
label_352424:
    if (ctx->pc == 0x352424u) {
        ctx->pc = 0x352424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352420u;
        // 0x352424: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352428u;
        goto label_352428;
    }
    ctx->pc = 0x352420u;
    SET_GPR_U32(ctx, 31, 0x352428u);
    ctx->pc = 0x352424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352420u;
    // 0x352424: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x352420u, 0x352428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352428u;
label_352428:
    // 0x352428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x352428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35242c:
    // 0x35242c: 0x8ea400e0  lw          $a0, 0xE0($s5)
    ctx->pc = 0x35242cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
label_352430:
    // 0x352430: 0xc115d5a  jal         func_457568
label_352434:
    if (ctx->pc == 0x352434u) {
        ctx->pc = 0x352434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352430u;
        // 0x352434: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352438u;
        goto label_352438;
    }
    ctx->pc = 0x352430u;
    SET_GPR_U32(ctx, 31, 0x352438u);
    ctx->pc = 0x352434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352430u;
    // 0x352434: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x352430u, 0x352438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352438u;
label_352438:
    // 0x352438: 0xaeb000e0  sw          $s0, 0xE0($s5)
    ctx->pc = 0x352438u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 224), GPR_U32(ctx, 16));
label_35243c:
    // 0x35243c: 0x8ea300e0  lw          $v1, 0xE0($s5)
    ctx->pc = 0x35243cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
label_352440:
    // 0x352440: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x352440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_352444:
    // 0x352444: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x352444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_352448:
    // 0x352448: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x352448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35244c:
    // 0x35244c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35244cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_352450:
    // 0x352450: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x352450u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_352454:
    // 0x352454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x352454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352458:
    // 0x352458: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x352458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35245c:
    // 0x35245c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35245cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352460:
    // 0x352460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352464:
    // 0x352464: 0x3e00008  jr          $ra
label_352468:
    if (ctx->pc == 0x352468u) {
        ctx->pc = 0x352468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352464u;
        // 0x352468: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35246Cu;
        goto label_35246c;
    }
    ctx->pc = 0x352464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352464u;
        // 0x352468: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35246Cu;
label_35246c:
    // 0x35246c: 0x0  nop
    ctx->pc = 0x35246cu;
    // NOP
label_352470:
    // 0x352470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352474:
    // 0x352474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352478:
    // 0x352478: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35247c:
    // 0x35247c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35247cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352480:
    // 0x352480: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352484:
    // 0x352484: 0xc115d5a  jal         func_457568
label_352488:
    if (ctx->pc == 0x352488u) {
        ctx->pc = 0x352488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352484u;
        // 0x352488: 0x8e0400e0  lw          $a0, 0xE0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35248Cu;
        goto label_35248c;
    }
    ctx->pc = 0x352484u;
    SET_GPR_U32(ctx, 31, 0x35248Cu);
    ctx->pc = 0x352488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352484u;
    // 0x352488: 0x8e0400e0  lw          $a0, 0xE0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x352484u, 0x35248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35248Cu;
label_35248c:
    // 0x35248c: 0x8e0400e4  lw          $a0, 0xE4($s0)
    ctx->pc = 0x35248cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_352490:
    // 0x352490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352494:
    // 0x352494: 0xc115d5a  jal         func_457568
label_352498:
    if (ctx->pc == 0x352498u) {
        ctx->pc = 0x352498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352494u;
        // 0x352498: 0xae0000e0  sw          $zero, 0xE0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35249Cu;
        goto label_35249c;
    }
    ctx->pc = 0x352494u;
    SET_GPR_U32(ctx, 31, 0x35249Cu);
    ctx->pc = 0x352498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352494u;
    // 0x352498: 0xae0000e0  sw          $zero, 0xE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x352494u, 0x35249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35249Cu;
label_35249c:
    // 0x35249c: 0xc115c1c  jal         func_457070
label_3524a0:
    if (ctx->pc == 0x3524A0u) {
        ctx->pc = 0x3524A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35249Cu;
        // 0x3524a0: 0xae0000e4  sw          $zero, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3524A4u;
        goto label_3524a4;
    }
    ctx->pc = 0x35249Cu;
    SET_GPR_U32(ctx, 31, 0x3524A4u);
    ctx->pc = 0x3524A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35249Cu;
    // 0x3524a0: 0xae0000e4  sw          $zero, 0xE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457070u, 0x35249Cu, 0x3524A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3524A4u;
label_3524a4:
    // 0x3524a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3524a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3524a8:
    // 0x3524a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3524a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3524ac:
    // 0x3524ac: 0x3e00008  jr          $ra
label_3524b0:
    if (ctx->pc == 0x3524B0u) {
        ctx->pc = 0x3524B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3524ACu;
        // 0x3524b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3524B4u;
        goto label_3524b4;
    }
    ctx->pc = 0x3524ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3524B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3524ACu;
        // 0x3524b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3524ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3524B4u;
label_3524b4:
    // 0x3524b4: 0x0  nop
    ctx->pc = 0x3524b4u;
    // NOP
}
