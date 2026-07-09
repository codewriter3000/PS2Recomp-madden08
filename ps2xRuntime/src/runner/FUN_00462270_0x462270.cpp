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

// Function: FUN_00462270
// Address: 0x462270 - 0x462524
void FUN_00462270_0x462270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462270_0x462270");
#endif

    switch (ctx->pc) {
        case 0x462270u: goto label_462270;
        case 0x462274u: goto label_462274;
        case 0x462278u: goto label_462278;
        case 0x46227cu: goto label_46227c;
        case 0x462280u: goto label_462280;
        case 0x462284u: goto label_462284;
        case 0x462288u: goto label_462288;
        case 0x46228cu: goto label_46228c;
        case 0x462290u: goto label_462290;
        case 0x462294u: goto label_462294;
        case 0x462298u: goto label_462298;
        case 0x46229cu: goto label_46229c;
        case 0x4622a0u: goto label_4622a0;
        case 0x4622a4u: goto label_4622a4;
        case 0x4622a8u: goto label_4622a8;
        case 0x4622acu: goto label_4622ac;
        case 0x4622b0u: goto label_4622b0;
        case 0x4622b4u: goto label_4622b4;
        case 0x4622b8u: goto label_4622b8;
        case 0x4622bcu: goto label_4622bc;
        case 0x4622c0u: goto label_4622c0;
        case 0x4622c4u: goto label_4622c4;
        case 0x4622c8u: goto label_4622c8;
        case 0x4622ccu: goto label_4622cc;
        case 0x4622d0u: goto label_4622d0;
        case 0x4622d4u: goto label_4622d4;
        case 0x4622d8u: goto label_4622d8;
        case 0x4622dcu: goto label_4622dc;
        case 0x4622e0u: goto label_4622e0;
        case 0x4622e4u: goto label_4622e4;
        case 0x4622e8u: goto label_4622e8;
        case 0x4622ecu: goto label_4622ec;
        case 0x4622f0u: goto label_4622f0;
        case 0x4622f4u: goto label_4622f4;
        case 0x4622f8u: goto label_4622f8;
        case 0x4622fcu: goto label_4622fc;
        case 0x462300u: goto label_462300;
        case 0x462304u: goto label_462304;
        case 0x462308u: goto label_462308;
        case 0x46230cu: goto label_46230c;
        case 0x462310u: goto label_462310;
        case 0x462314u: goto label_462314;
        case 0x462318u: goto label_462318;
        case 0x46231cu: goto label_46231c;
        case 0x462320u: goto label_462320;
        case 0x462324u: goto label_462324;
        case 0x462328u: goto label_462328;
        case 0x46232cu: goto label_46232c;
        case 0x462330u: goto label_462330;
        case 0x462334u: goto label_462334;
        case 0x462338u: goto label_462338;
        case 0x46233cu: goto label_46233c;
        case 0x462340u: goto label_462340;
        case 0x462344u: goto label_462344;
        case 0x462348u: goto label_462348;
        case 0x46234cu: goto label_46234c;
        case 0x462350u: goto label_462350;
        case 0x462354u: goto label_462354;
        case 0x462358u: goto label_462358;
        case 0x46235cu: goto label_46235c;
        case 0x462360u: goto label_462360;
        case 0x462364u: goto label_462364;
        case 0x462368u: goto label_462368;
        case 0x46236cu: goto label_46236c;
        case 0x462370u: goto label_462370;
        case 0x462374u: goto label_462374;
        case 0x462378u: goto label_462378;
        case 0x46237cu: goto label_46237c;
        case 0x462380u: goto label_462380;
        case 0x462384u: goto label_462384;
        case 0x462388u: goto label_462388;
        case 0x46238cu: goto label_46238c;
        case 0x462390u: goto label_462390;
        case 0x462394u: goto label_462394;
        case 0x462398u: goto label_462398;
        case 0x46239cu: goto label_46239c;
        case 0x4623a0u: goto label_4623a0;
        case 0x4623a4u: goto label_4623a4;
        case 0x4623a8u: goto label_4623a8;
        case 0x4623acu: goto label_4623ac;
        case 0x4623b0u: goto label_4623b0;
        case 0x4623b4u: goto label_4623b4;
        case 0x4623b8u: goto label_4623b8;
        case 0x4623bcu: goto label_4623bc;
        case 0x4623c0u: goto label_4623c0;
        case 0x4623c4u: goto label_4623c4;
        case 0x4623c8u: goto label_4623c8;
        case 0x4623ccu: goto label_4623cc;
        case 0x4623d0u: goto label_4623d0;
        case 0x4623d4u: goto label_4623d4;
        case 0x4623d8u: goto label_4623d8;
        case 0x4623dcu: goto label_4623dc;
        case 0x4623e0u: goto label_4623e0;
        case 0x4623e4u: goto label_4623e4;
        case 0x4623e8u: goto label_4623e8;
        case 0x4623ecu: goto label_4623ec;
        case 0x4623f0u: goto label_4623f0;
        case 0x4623f4u: goto label_4623f4;
        case 0x4623f8u: goto label_4623f8;
        case 0x4623fcu: goto label_4623fc;
        case 0x462400u: goto label_462400;
        case 0x462404u: goto label_462404;
        case 0x462408u: goto label_462408;
        case 0x46240cu: goto label_46240c;
        case 0x462410u: goto label_462410;
        case 0x462414u: goto label_462414;
        case 0x462418u: goto label_462418;
        case 0x46241cu: goto label_46241c;
        case 0x462420u: goto label_462420;
        case 0x462424u: goto label_462424;
        case 0x462428u: goto label_462428;
        case 0x46242cu: goto label_46242c;
        case 0x462430u: goto label_462430;
        case 0x462434u: goto label_462434;
        case 0x462438u: goto label_462438;
        case 0x46243cu: goto label_46243c;
        case 0x462440u: goto label_462440;
        case 0x462444u: goto label_462444;
        case 0x462448u: goto label_462448;
        case 0x46244cu: goto label_46244c;
        case 0x462450u: goto label_462450;
        case 0x462454u: goto label_462454;
        case 0x462458u: goto label_462458;
        case 0x46245cu: goto label_46245c;
        case 0x462460u: goto label_462460;
        case 0x462464u: goto label_462464;
        case 0x462468u: goto label_462468;
        case 0x46246cu: goto label_46246c;
        case 0x462470u: goto label_462470;
        case 0x462474u: goto label_462474;
        case 0x462478u: goto label_462478;
        case 0x46247cu: goto label_46247c;
        case 0x462480u: goto label_462480;
        case 0x462484u: goto label_462484;
        case 0x462488u: goto label_462488;
        case 0x46248cu: goto label_46248c;
        case 0x462490u: goto label_462490;
        case 0x462494u: goto label_462494;
        case 0x462498u: goto label_462498;
        case 0x46249cu: goto label_46249c;
        case 0x4624a0u: goto label_4624a0;
        case 0x4624a4u: goto label_4624a4;
        case 0x4624a8u: goto label_4624a8;
        case 0x4624acu: goto label_4624ac;
        case 0x4624b0u: goto label_4624b0;
        case 0x4624b4u: goto label_4624b4;
        case 0x4624b8u: goto label_4624b8;
        case 0x4624bcu: goto label_4624bc;
        case 0x4624c0u: goto label_4624c0;
        case 0x4624c4u: goto label_4624c4;
        case 0x4624c8u: goto label_4624c8;
        case 0x4624ccu: goto label_4624cc;
        case 0x4624d0u: goto label_4624d0;
        case 0x4624d4u: goto label_4624d4;
        case 0x4624d8u: goto label_4624d8;
        case 0x4624dcu: goto label_4624dc;
        case 0x4624e0u: goto label_4624e0;
        case 0x4624e4u: goto label_4624e4;
        case 0x4624e8u: goto label_4624e8;
        case 0x4624ecu: goto label_4624ec;
        case 0x4624f0u: goto label_4624f0;
        case 0x4624f4u: goto label_4624f4;
        case 0x4624f8u: goto label_4624f8;
        case 0x4624fcu: goto label_4624fc;
        case 0x462500u: goto label_462500;
        case 0x462504u: goto label_462504;
        case 0x462508u: goto label_462508;
        case 0x46250cu: goto label_46250c;
        case 0x462510u: goto label_462510;
        case 0x462514u: goto label_462514;
        case 0x462518u: goto label_462518;
        case 0x46251cu: goto label_46251c;
        case 0x462520u: goto label_462520;
        default: break;
    }

    ctx->pc = 0x462270u;

label_462270:
    // 0x462270: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x462270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_462274:
    // 0x462274: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x462274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_462278:
    // 0x462278: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x462278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_46227c:
    // 0x46227c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x46227cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462280:
    // 0x462280: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x462280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_462284:
    // 0x462284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x462284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_462288:
    // 0x462288: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x462288u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_46228c:
    // 0x46228c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_462290:
    // 0x462290: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x462290u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_462294:
    // 0x462294: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_462298:
    if (ctx->pc == 0x462298u) {
        ctx->pc = 0x462298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462294u;
        // 0x462298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46229Cu;
        goto label_46229c;
    }
    ctx->pc = 0x462294u;
    {
        const bool branch_taken_0x462294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x462298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462294u;
        // 0x462298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462294) {
            ctx->pc = 0x4622D8u;
            goto label_4622d8;
        }
    }
    ctx->pc = 0x46229Cu;
label_46229c:
    // 0x46229c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46229cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4622a0:
    // 0x4622a0: 0xc117016  jal         func_45C058
label_4622a4:
    if (ctx->pc == 0x4622A4u) {
        ctx->pc = 0x4622A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622A0u;
        // 0x4622a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622A8u;
        goto label_4622a8;
    }
    ctx->pc = 0x4622A0u;
    SET_GPR_U32(ctx, 31, 0x4622A8u);
    ctx->pc = 0x4622A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4622A0u;
    // 0x4622a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4622A0u, 0x4622A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4622A8u;
label_4622a8:
    // 0x4622a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4622a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4622ac:
    // 0x4622ac: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x4622acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4622b0:
    // 0x4622b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4622b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4622b4:
    // 0x4622b4: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x4622b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_4622b8:
    // 0x4622b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x4622b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_4622bc:
    // 0x4622bc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4622bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4622c0:
    // 0x4622c0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4622c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4622c4:
    // 0x4622c4: 0x60f809  jalr        $v1
label_4622c8:
    if (ctx->pc == 0x4622C8u) {
        ctx->pc = 0x4622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622C4u;
        // 0x4622c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622CCu;
        goto label_4622cc;
    }
    ctx->pc = 0x4622C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4622CCu);
        ctx->pc = 0x4622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622C4u;
        // 0x4622c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4622C4u, 0x4622CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4622CCu;
label_4622cc:
    // 0x4622cc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4622ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4622d0:
    // 0x4622d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_4622d4:
    if (ctx->pc == 0x4622D4u) {
        ctx->pc = 0x4622D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622D0u;
        // 0x4622d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622D8u;
        goto label_4622d8;
    }
    ctx->pc = 0x4622D0u;
    {
        const bool branch_taken_0x4622d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4622D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622D0u;
        // 0x4622d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4622d0) {
            ctx->pc = 0x4622A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4622a0;
        }
    }
    ctx->pc = 0x4622D8u;
label_4622d8:
    // 0x4622d8: 0x8e62004c  lw          $v0, 0x4C($s3)
    ctx->pc = 0x4622d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_4622dc:
    // 0x4622dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_4622e0:
    if (ctx->pc == 0x4622E0u) {
        ctx->pc = 0x4622E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622DCu;
        // 0x4622e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622E4u;
        goto label_4622e4;
    }
    ctx->pc = 0x4622DCu;
    {
        const bool branch_taken_0x4622dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4622E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622DCu;
        // 0x4622e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4622dc) {
            ctx->pc = 0x462308u;
            goto label_462308;
        }
    }
    ctx->pc = 0x4622E4u;
label_4622e4:
    // 0x4622e4: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x4622e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_4622e8:
    // 0x4622e8: 0xae620050  sw          $v0, 0x50($s3)
    ctx->pc = 0x4622e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
label_4622ec:
    // 0x4622ec: 0x26650028  addiu       $a1, $s3, 0x28
    ctx->pc = 0x4622ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
label_4622f0:
    // 0x4622f0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x4622f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_4622f4:
    // 0x4622f4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x4622f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_4622f8:
    // 0x4622f8: 0x40f809  jalr        $v0
label_4622fc:
    if (ctx->pc == 0x4622FCu) {
        ctx->pc = 0x4622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622F8u;
        // 0x4622fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462300u;
        goto label_462300;
    }
    ctx->pc = 0x4622F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462300u);
        ctx->pc = 0x4622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622F8u;
        // 0x4622fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4622F8u, 0x462300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462300u;
label_462300:
    // 0x462300: 0x10000082  b           . + 4 + (0x82 << 2)
label_462304:
    if (ctx->pc == 0x462304u) {
        ctx->pc = 0x462304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462300u;
        // 0x462304: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462308u;
        goto label_462308;
    }
    ctx->pc = 0x462300u;
    {
        const bool branch_taken_0x462300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462300u;
        // 0x462304: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462300) {
            ctx->pc = 0x46250Cu;
            goto label_46250c;
        }
    }
    ctx->pc = 0x462308u;
label_462308:
    // 0x462308: 0xc117170  jal         func_45C5C0
label_46230c:
    if (ctx->pc == 0x46230Cu) {
        ctx->pc = 0x46230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462308u;
        // 0x46230c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462310u;
        goto label_462310;
    }
    ctx->pc = 0x462308u;
    SET_GPR_U32(ctx, 31, 0x462310u);
    ctx->pc = 0x46230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462308u;
    // 0x46230c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462308u, 0x462310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462310u;
label_462310:
    // 0x462310: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462314:
    // 0x462314: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x462314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_462318:
    // 0x462318: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46231c:
    // 0x46231c: 0xc11600c  jal         func_458030
label_462320:
    if (ctx->pc == 0x462320u) {
        ctx->pc = 0x462320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46231Cu;
        // 0x462320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462324u;
        goto label_462324;
    }
    ctx->pc = 0x46231Cu;
    SET_GPR_U32(ctx, 31, 0x462324u);
    ctx->pc = 0x462320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46231Cu;
    // 0x462320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x46231Cu, 0x462324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462324u;
label_462324:
    // 0x462324: 0xc1171c4  jal         func_45C710
label_462328:
    if (ctx->pc == 0x462328u) {
        ctx->pc = 0x462328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462324u;
        // 0x462328: 0x2610fa38  addiu       $s0, $s0, -0x5C8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46232Cu;
        goto label_46232c;
    }
    ctx->pc = 0x462324u;
    SET_GPR_U32(ctx, 31, 0x46232Cu);
    ctx->pc = 0x462328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462324u;
    // 0x462328: 0x2610fa38  addiu       $s0, $s0, -0x5C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x462324u, 0x46232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46232Cu;
label_46232c:
    // 0x46232c: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x46232cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_462330:
    // 0x462330: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x462330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_462334:
    // 0x462334: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462338:
    // 0x462338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x462338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46233c:
    // 0x46233c: 0x24a52a88  addiu       $a1, $a1, 0x2A88
    ctx->pc = 0x46233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10888));
label_462340:
    // 0x462340: 0xc1161a0  jal         func_458680
label_462344:
    if (ctx->pc == 0x462344u) {
        ctx->pc = 0x462344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462340u;
        // 0x462344: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462348u;
        goto label_462348;
    }
    ctx->pc = 0x462340u;
    SET_GPR_U32(ctx, 31, 0x462348u);
    ctx->pc = 0x462344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462340u;
    // 0x462344: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462340u, 0x462348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462348u;
label_462348:
    // 0x462348: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46234c:
    // 0x46234c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x46234cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_462350:
    // 0x462350: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x462350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_462354:
    // 0x462354: 0x40f809  jalr        $v0
label_462358:
    if (ctx->pc == 0x462358u) {
        ctx->pc = 0x462358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462354u;
        // 0x462358: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46235Cu;
        goto label_46235c;
    }
    ctx->pc = 0x462354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46235Cu);
        ctx->pc = 0x462358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462354u;
        // 0x462358: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462354u, 0x46235Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46235Cu;
label_46235c:
    // 0x46235c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46235cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462360:
    // 0x462360: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462364:
    // 0x462364: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462368:
    // 0x462368: 0xc1161a0  jal         func_458680
label_46236c:
    if (ctx->pc == 0x46236Cu) {
        ctx->pc = 0x46236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462368u;
        // 0x46236c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462370u;
        goto label_462370;
    }
    ctx->pc = 0x462368u;
    SET_GPR_U32(ctx, 31, 0x462370u);
    ctx->pc = 0x46236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462368u;
    // 0x46236c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462368u, 0x462370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462370u;
label_462370:
    // 0x462370: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_462374:
    // 0x462374: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x462374u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462378:
    // 0x462378: 0x2610fa40  addiu       $s0, $s0, -0x5C0
    ctx->pc = 0x462378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965824));
label_46237c:
    // 0x46237c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x46237cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_462380:
    // 0x462380: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x462380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_462384:
    // 0x462384: 0x40f809  jalr        $v0
label_462388:
    if (ctx->pc == 0x462388u) {
        ctx->pc = 0x462388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462384u;
        // 0x462388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46238Cu;
        goto label_46238c;
    }
    ctx->pc = 0x462384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46238Cu);
        ctx->pc = 0x462388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462384u;
        // 0x462388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462384u, 0x46238Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46238Cu;
label_46238c:
    // 0x46238c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46238cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462390:
    // 0x462390: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462394:
    // 0x462394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462398:
    // 0x462398: 0xc1161a0  jal         func_458680
label_46239c:
    if (ctx->pc == 0x46239Cu) {
        ctx->pc = 0x46239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462398u;
        // 0x46239c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623A0u;
        goto label_4623a0;
    }
    ctx->pc = 0x462398u;
    SET_GPR_U32(ctx, 31, 0x4623A0u);
    ctx->pc = 0x46239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462398u;
    // 0x46239c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462398u, 0x4623A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4623A0u;
label_4623a0:
    // 0x4623a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4623a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4623a4:
    // 0x4623a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4623a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4623a8:
    // 0x4623a8: 0x2610fa48  addiu       $s0, $s0, -0x5B8
    ctx->pc = 0x4623a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965832));
label_4623ac:
    // 0x4623ac: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x4623acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_4623b0:
    // 0x4623b0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x4623b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_4623b4:
    // 0x4623b4: 0x40f809  jalr        $v0
label_4623b8:
    if (ctx->pc == 0x4623B8u) {
        ctx->pc = 0x4623B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623B4u;
        // 0x4623b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623BCu;
        goto label_4623bc;
    }
    ctx->pc = 0x4623B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4623BCu);
        ctx->pc = 0x4623B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623B4u;
        // 0x4623b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4623B4u, 0x4623BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4623BCu;
label_4623bc:
    // 0x4623bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4623bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4623c0:
    // 0x4623c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4623c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4623c4:
    // 0x4623c4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4623c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4623c8:
    // 0x4623c8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x4623c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4623cc:
    // 0x4623cc: 0x40f809  jalr        $v0
label_4623d0:
    if (ctx->pc == 0x4623D0u) {
        ctx->pc = 0x4623D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623CCu;
        // 0x4623d0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623D4u;
        goto label_4623d4;
    }
    ctx->pc = 0x4623CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4623D4u);
        ctx->pc = 0x4623D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623CCu;
        // 0x4623d0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4623CCu, 0x4623D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4623D4u;
label_4623d4:
    // 0x4623d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4623d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4623d8:
    // 0x4623d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4623d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4623dc:
    // 0x4623dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4623dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4623e0:
    // 0x4623e0: 0xc11643c  jal         func_4590F0
label_4623e4:
    if (ctx->pc == 0x4623E4u) {
        ctx->pc = 0x4623E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623E0u;
        // 0x4623e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623E8u;
        goto label_4623e8;
    }
    ctx->pc = 0x4623E0u;
    SET_GPR_U32(ctx, 31, 0x4623E8u);
    ctx->pc = 0x4623E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4623E0u;
    // 0x4623e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4590F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4590F0u, 0x4623E0u, 0x4623E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4623E8u;
label_4623e8:
    // 0x4623e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4623e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4623ec:
    // 0x4623ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4623ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4623f0:
    // 0x4623f0: 0x2610fa50  addiu       $s0, $s0, -0x5B0
    ctx->pc = 0x4623f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965840));
label_4623f4:
    // 0x4623f4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4623f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4623f8:
    // 0x4623f8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x4623f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4623fc:
    // 0x4623fc: 0x40f809  jalr        $v0
label_462400:
    if (ctx->pc == 0x462400u) {
        ctx->pc = 0x462400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623FCu;
        // 0x462400: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462404u;
        goto label_462404;
    }
    ctx->pc = 0x4623FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462404u);
        ctx->pc = 0x462400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623FCu;
        // 0x462400: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4623FCu, 0x462404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462404u;
label_462404:
    // 0x462404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462408:
    // 0x462408: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46240c:
    // 0x46240c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46240cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462410:
    // 0x462410: 0xc1161a0  jal         func_458680
label_462414:
    if (ctx->pc == 0x462414u) {
        ctx->pc = 0x462414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462410u;
        // 0x462414: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462418u;
        goto label_462418;
    }
    ctx->pc = 0x462410u;
    SET_GPR_U32(ctx, 31, 0x462418u);
    ctx->pc = 0x462414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462410u;
    // 0x462414: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462410u, 0x462418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462418u;
label_462418:
    // 0x462418: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46241c:
    // 0x46241c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46241cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462420:
    // 0x462420: 0x2610f9e8  addiu       $s0, $s0, -0x618
    ctx->pc = 0x462420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965736));
label_462424:
    // 0x462424: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x462424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_462428:
    // 0x462428: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x462428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_46242c:
    // 0x46242c: 0x40f809  jalr        $v0
label_462430:
    if (ctx->pc == 0x462430u) {
        ctx->pc = 0x462430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46242Cu;
        // 0x462430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462434u;
        goto label_462434;
    }
    ctx->pc = 0x46242Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462434u);
        ctx->pc = 0x462430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46242Cu;
        // 0x462430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46242Cu, 0x462434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462434u;
label_462434:
    // 0x462434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462438:
    // 0x462438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46243c:
    // 0x46243c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46243cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462440:
    // 0x462440: 0xc1161a0  jal         func_458680
label_462444:
    if (ctx->pc == 0x462444u) {
        ctx->pc = 0x462444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462440u;
        // 0x462444: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462448u;
        goto label_462448;
    }
    ctx->pc = 0x462440u;
    SET_GPR_U32(ctx, 31, 0x462448u);
    ctx->pc = 0x462444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462440u;
    // 0x462444: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462440u, 0x462448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462448u;
label_462448:
    // 0x462448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46244c:
    // 0x46244c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x46244cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_462450:
    // 0x462450: 0x26102a98  addiu       $s0, $s0, 0x2A98
    ctx->pc = 0x462450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10904));
label_462454:
    // 0x462454: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x462454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_462458:
    // 0x462458: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x462458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_46245c:
    // 0x46245c: 0x40f809  jalr        $v0
label_462460:
    if (ctx->pc == 0x462460u) {
        ctx->pc = 0x462460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46245Cu;
        // 0x462460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462464u;
        goto label_462464;
    }
    ctx->pc = 0x46245Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462464u);
        ctx->pc = 0x462460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46245Cu;
        // 0x462460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46245Cu, 0x462464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462464u;
label_462464:
    // 0x462464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462468:
    // 0x462468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46246c:
    // 0x46246c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46246cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462470:
    // 0x462470: 0xc1161a0  jal         func_458680
label_462474:
    if (ctx->pc == 0x462474u) {
        ctx->pc = 0x462474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462470u;
        // 0x462474: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462478u;
        goto label_462478;
    }
    ctx->pc = 0x462470u;
    SET_GPR_U32(ctx, 31, 0x462478u);
    ctx->pc = 0x462474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462470u;
    // 0x462474: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462470u, 0x462478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462478u;
label_462478:
    // 0x462478: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46247c:
    // 0x46247c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46247cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462480:
    // 0x462480: 0x2610fa58  addiu       $s0, $s0, -0x5A8
    ctx->pc = 0x462480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965848));
label_462484:
    // 0x462484: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x462484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_462488:
    // 0x462488: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x462488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_46248c:
    // 0x46248c: 0x40f809  jalr        $v0
label_462490:
    if (ctx->pc == 0x462490u) {
        ctx->pc = 0x462490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46248Cu;
        // 0x462490: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462494u;
        goto label_462494;
    }
    ctx->pc = 0x46248Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462494u);
        ctx->pc = 0x462490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46248Cu;
        // 0x462490: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46248Cu, 0x462494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462494u;
label_462494:
    // 0x462494: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462498:
    // 0x462498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46249c:
    // 0x46249c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46249cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4624a0:
    // 0x4624a0: 0xc1161a0  jal         func_458680
label_4624a4:
    if (ctx->pc == 0x4624A4u) {
        ctx->pc = 0x4624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624A0u;
        // 0x4624a4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624A8u;
        goto label_4624a8;
    }
    ctx->pc = 0x4624A0u;
    SET_GPR_U32(ctx, 31, 0x4624A8u);
    ctx->pc = 0x4624A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4624A0u;
    // 0x4624a4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4624A0u, 0x4624A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4624A8u;
label_4624a8:
    // 0x4624a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4624a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4624ac:
    // 0x4624ac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4624acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4624b0:
    // 0x4624b0: 0x2610fa60  addiu       $s0, $s0, -0x5A0
    ctx->pc = 0x4624b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965856));
label_4624b4:
    // 0x4624b4: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x4624b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_4624b8:
    // 0x4624b8: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x4624b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_4624bc:
    // 0x4624bc: 0x40f809  jalr        $v0
label_4624c0:
    if (ctx->pc == 0x4624C0u) {
        ctx->pc = 0x4624C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624BCu;
        // 0x4624c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624C4u;
        goto label_4624c4;
    }
    ctx->pc = 0x4624BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4624C4u);
        ctx->pc = 0x4624C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624BCu;
        // 0x4624c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4624BCu, 0x4624C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4624C4u;
label_4624c4:
    // 0x4624c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4624c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4624c8:
    // 0x4624c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4624c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4624cc:
    // 0x4624cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4624ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4624d0:
    // 0x4624d0: 0xc1161a0  jal         func_458680
label_4624d4:
    if (ctx->pc == 0x4624D4u) {
        ctx->pc = 0x4624D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624D0u;
        // 0x4624d4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624D8u;
        goto label_4624d8;
    }
    ctx->pc = 0x4624D0u;
    SET_GPR_U32(ctx, 31, 0x4624D8u);
    ctx->pc = 0x4624D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4624D0u;
    // 0x4624d4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4624D0u, 0x4624D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4624D8u;
label_4624d8:
    // 0x4624d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4624d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4624dc:
    // 0x4624dc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4624dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4624e0:
    // 0x4624e0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x4624e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_4624e4:
    // 0x4624e4: 0x40f809  jalr        $v0
label_4624e8:
    if (ctx->pc == 0x4624E8u) {
        ctx->pc = 0x4624E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624E4u;
        // 0x4624e8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624ECu;
        goto label_4624ec;
    }
    ctx->pc = 0x4624E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4624ECu);
        ctx->pc = 0x4624E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624E4u;
        // 0x4624e8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4624E4u, 0x4624ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4624ECu;
label_4624ec:
    // 0x4624ec: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x4624ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_4624f0:
    // 0x4624f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4624f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4624f4:
    // 0x4624f4: 0xc1029b8  jal         func_40A6E0
label_4624f8:
    if (ctx->pc == 0x4624F8u) {
        ctx->pc = 0x4624F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624F4u;
        // 0x4624f8: 0x8e640038  lw          $a0, 0x38($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624FCu;
        goto label_4624fc;
    }
    ctx->pc = 0x4624F4u;
    SET_GPR_U32(ctx, 31, 0x4624FCu);
    ctx->pc = 0x4624F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4624F4u;
    // 0x4624f8: 0x8e640038  lw          $a0, 0x38($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x4624F4u, 0x4624FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4624FCu;
label_4624fc:
    // 0x4624fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4624fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462500:
    // 0x462500: 0xc11608c  jal         func_458230
label_462504:
    if (ctx->pc == 0x462504u) {
        ctx->pc = 0x462504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462500u;
        // 0x462504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462508u;
        goto label_462508;
    }
    ctx->pc = 0x462500u;
    SET_GPR_U32(ctx, 31, 0x462508u);
    ctx->pc = 0x462504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462500u;
    // 0x462504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x462500u, 0x462508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462508u;
label_462508:
    // 0x462508: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x462508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_46250c:
    // 0x46250c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46250cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_462510:
    // 0x462510: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x462510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462514:
    // 0x462514: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x462514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462518:
    // 0x462518: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x462518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_46251c:
    // 0x46251c: 0x3e00008  jr          $ra
label_462520:
    if (ctx->pc == 0x462520u) {
        ctx->pc = 0x462520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46251Cu;
        // 0x462520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462524u;
        goto label_fallthrough_0x46251c;
    }
    ctx->pc = 0x46251Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46251Cu;
        // 0x462520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46251Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46251c:
    ctx->pc = 0x462524u;
}
