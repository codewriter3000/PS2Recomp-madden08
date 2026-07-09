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

// Function: sub_003772F8
// Address: 0x3772f8 - 0x3774e8
void sub_003772F8_0x3772f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003772F8_0x3772f8");
#endif

    switch (ctx->pc) {
        case 0x3772f8u: goto label_3772f8;
        case 0x3772fcu: goto label_3772fc;
        case 0x377300u: goto label_377300;
        case 0x377304u: goto label_377304;
        case 0x377308u: goto label_377308;
        case 0x37730cu: goto label_37730c;
        case 0x377310u: goto label_377310;
        case 0x377314u: goto label_377314;
        case 0x377318u: goto label_377318;
        case 0x37731cu: goto label_37731c;
        case 0x377320u: goto label_377320;
        case 0x377324u: goto label_377324;
        case 0x377328u: goto label_377328;
        case 0x37732cu: goto label_37732c;
        case 0x377330u: goto label_377330;
        case 0x377334u: goto label_377334;
        case 0x377338u: goto label_377338;
        case 0x37733cu: goto label_37733c;
        case 0x377340u: goto label_377340;
        case 0x377344u: goto label_377344;
        case 0x377348u: goto label_377348;
        case 0x37734cu: goto label_37734c;
        case 0x377350u: goto label_377350;
        case 0x377354u: goto label_377354;
        case 0x377358u: goto label_377358;
        case 0x37735cu: goto label_37735c;
        case 0x377360u: goto label_377360;
        case 0x377364u: goto label_377364;
        case 0x377368u: goto label_377368;
        case 0x37736cu: goto label_37736c;
        case 0x377370u: goto label_377370;
        case 0x377374u: goto label_377374;
        case 0x377378u: goto label_377378;
        case 0x37737cu: goto label_37737c;
        case 0x377380u: goto label_377380;
        case 0x377384u: goto label_377384;
        case 0x377388u: goto label_377388;
        case 0x37738cu: goto label_37738c;
        case 0x377390u: goto label_377390;
        case 0x377394u: goto label_377394;
        case 0x377398u: goto label_377398;
        case 0x37739cu: goto label_37739c;
        case 0x3773a0u: goto label_3773a0;
        case 0x3773a4u: goto label_3773a4;
        case 0x3773a8u: goto label_3773a8;
        case 0x3773acu: goto label_3773ac;
        case 0x3773b0u: goto label_3773b0;
        case 0x3773b4u: goto label_3773b4;
        case 0x3773b8u: goto label_3773b8;
        case 0x3773bcu: goto label_3773bc;
        case 0x3773c0u: goto label_3773c0;
        case 0x3773c4u: goto label_3773c4;
        case 0x3773c8u: goto label_3773c8;
        case 0x3773ccu: goto label_3773cc;
        case 0x3773d0u: goto label_3773d0;
        case 0x3773d4u: goto label_3773d4;
        case 0x3773d8u: goto label_3773d8;
        case 0x3773dcu: goto label_3773dc;
        case 0x3773e0u: goto label_3773e0;
        case 0x3773e4u: goto label_3773e4;
        case 0x3773e8u: goto label_3773e8;
        case 0x3773ecu: goto label_3773ec;
        case 0x3773f0u: goto label_3773f0;
        case 0x3773f4u: goto label_3773f4;
        case 0x3773f8u: goto label_3773f8;
        case 0x3773fcu: goto label_3773fc;
        case 0x377400u: goto label_377400;
        case 0x377404u: goto label_377404;
        case 0x377408u: goto label_377408;
        case 0x37740cu: goto label_37740c;
        case 0x377410u: goto label_377410;
        case 0x377414u: goto label_377414;
        case 0x377418u: goto label_377418;
        case 0x37741cu: goto label_37741c;
        case 0x377420u: goto label_377420;
        case 0x377424u: goto label_377424;
        case 0x377428u: goto label_377428;
        case 0x37742cu: goto label_37742c;
        case 0x377430u: goto label_377430;
        case 0x377434u: goto label_377434;
        case 0x377438u: goto label_377438;
        case 0x37743cu: goto label_37743c;
        case 0x377440u: goto label_377440;
        case 0x377444u: goto label_377444;
        case 0x377448u: goto label_377448;
        case 0x37744cu: goto label_37744c;
        case 0x377450u: goto label_377450;
        case 0x377454u: goto label_377454;
        case 0x377458u: goto label_377458;
        case 0x37745cu: goto label_37745c;
        case 0x377460u: goto label_377460;
        case 0x377464u: goto label_377464;
        case 0x377468u: goto label_377468;
        case 0x37746cu: goto label_37746c;
        case 0x377470u: goto label_377470;
        case 0x377474u: goto label_377474;
        case 0x377478u: goto label_377478;
        case 0x37747cu: goto label_37747c;
        case 0x377480u: goto label_377480;
        case 0x377484u: goto label_377484;
        case 0x377488u: goto label_377488;
        case 0x37748cu: goto label_37748c;
        case 0x377490u: goto label_377490;
        case 0x377494u: goto label_377494;
        case 0x377498u: goto label_377498;
        case 0x37749cu: goto label_37749c;
        case 0x3774a0u: goto label_3774a0;
        case 0x3774a4u: goto label_3774a4;
        case 0x3774a8u: goto label_3774a8;
        case 0x3774acu: goto label_3774ac;
        case 0x3774b0u: goto label_3774b0;
        case 0x3774b4u: goto label_3774b4;
        case 0x3774b8u: goto label_3774b8;
        case 0x3774bcu: goto label_3774bc;
        case 0x3774c0u: goto label_3774c0;
        case 0x3774c4u: goto label_3774c4;
        case 0x3774c8u: goto label_3774c8;
        case 0x3774ccu: goto label_3774cc;
        case 0x3774d0u: goto label_3774d0;
        case 0x3774d4u: goto label_3774d4;
        case 0x3774d8u: goto label_3774d8;
        case 0x3774dcu: goto label_3774dc;
        case 0x3774e0u: goto label_3774e0;
        case 0x3774e4u: goto label_3774e4;
        default: break;
    }

    ctx->pc = 0x3772f8u;

label_3772f8:
    // 0x3772f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3772f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3772fc:
    // 0x3772fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3772fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_377300:
    // 0x377300: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x377300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_377304:
    // 0x377304: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x377304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377308:
    // 0x377308: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x377308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_37730c:
    // 0x37730c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37730cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_377310:
    // 0x377310: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x377310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_377314:
    // 0x377314: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x377314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_377318:
    // 0x377318: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x377318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_37731c:
    // 0x37731c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x37731cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_377320:
    // 0x377320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377324:
    // 0x377324: 0xc0de1d8  jal         func_378760
label_377328:
    if (ctx->pc == 0x377328u) {
        ctx->pc = 0x377328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377324u;
        // 0x377328: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37732Cu;
        goto label_37732c;
    }
    ctx->pc = 0x377324u;
    SET_GPR_U32(ctx, 31, 0x37732Cu);
    ctx->pc = 0x377328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377324u;
    // 0x377328: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378760u, 0x377324u, 0x37732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37732Cu;
label_37732c:
    // 0x37732c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_377330:
    // 0x377330: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x377330u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_377334:
    // 0x377334: 0x2442d290  addiu       $v0, $v0, -0x2D70
    ctx->pc = 0x377334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
label_377338:
    // 0x377338: 0xae71000c  sw          $s1, 0xC($s3)
    ctx->pc = 0x377338u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 17));
label_37733c:
    // 0x37733c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x37733cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_377340:
    // 0x377340: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x377340u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
label_377344:
    // 0x377344: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x377344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_377348:
    // 0x377348: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x377348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_37734c:
    // 0x37734c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x37734cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_377350:
    // 0x377350: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x377350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_377354:
    // 0x377354: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x377354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_377358:
    // 0x377358: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x377358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_37735c:
    // 0x37735c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x37735cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_377360:
    // 0x377360: 0x40f809  jalr        $v0
label_377364:
    if (ctx->pc == 0x377364u) {
        ctx->pc = 0x377364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377360u;
        // 0x377364: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377368u;
        goto label_377368;
    }
    ctx->pc = 0x377360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x377368u);
        ctx->pc = 0x377364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377360u;
        // 0x377364: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377360u, 0x377368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377368u;
label_377368:
    // 0x377368: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x377368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_37736c:
    // 0x37736c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377370:
    // 0x377370: 0xc0fbe0a  jal         func_3EF828
label_377374:
    if (ctx->pc == 0x377374u) {
        ctx->pc = 0x377374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377370u;
        // 0x377374: 0x8e66000c  lw          $a2, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377378u;
        goto label_377378;
    }
    ctx->pc = 0x377370u;
    SET_GPR_U32(ctx, 31, 0x377378u);
    ctx->pc = 0x377374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377370u;
    // 0x377374: 0x8e66000c  lw          $a2, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF828u, 0x377370u, 0x377378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377378u;
label_377378:
    // 0x377378: 0xc117a02  jal         func_45E808
label_37737c:
    if (ctx->pc == 0x37737Cu) {
        ctx->pc = 0x37737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377378u;
        // 0x37737c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377380u;
        goto label_377380;
    }
    ctx->pc = 0x377378u;
    SET_GPR_U32(ctx, 31, 0x377380u);
    ctx->pc = 0x37737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377378u;
    // 0x37737c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x377378u, 0x377380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377380u;
label_377380:
    // 0x377380: 0xc117170  jal         func_45C5C0
label_377384:
    if (ctx->pc == 0x377384u) {
        ctx->pc = 0x377384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377380u;
        // 0x377384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377388u;
        goto label_377388;
    }
    ctx->pc = 0x377380u;
    SET_GPR_U32(ctx, 31, 0x377388u);
    ctx->pc = 0x377384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377380u;
    // 0x377384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x377380u, 0x377388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377388u;
label_377388:
    // 0x377388: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x377388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37738c:
    // 0x37738c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37738cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377390:
    // 0x377390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x377390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377394:
    // 0x377394: 0xc115ce6  jal         func_457398
label_377398:
    if (ctx->pc == 0x377398u) {
        ctx->pc = 0x377398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377394u;
        // 0x377398: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37739Cu;
        goto label_37739c;
    }
    ctx->pc = 0x377394u;
    SET_GPR_U32(ctx, 31, 0x37739Cu);
    ctx->pc = 0x377398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377394u;
    // 0x377398: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x377394u, 0x37739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37739Cu;
label_37739c:
    // 0x37739c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37739cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3773a0:
    // 0x3773a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3773a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3773a4:
    // 0x3773a4: 0xc115cd0  jal         func_457340
label_3773a8:
    if (ctx->pc == 0x3773A8u) {
        ctx->pc = 0x3773A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773A4u;
        // 0x3773a8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3773ACu;
        goto label_3773ac;
    }
    ctx->pc = 0x3773A4u;
    SET_GPR_U32(ctx, 31, 0x3773ACu);
    ctx->pc = 0x3773A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3773A4u;
    // 0x3773a8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3773A4u, 0x3773ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3773ACu;
label_3773ac:
    // 0x3773ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3773acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3773b0:
    // 0x3773b0: 0x24635a98  addiu       $v1, $v1, 0x5A98
    ctx->pc = 0x3773b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23192));
label_3773b4:
    // 0x3773b4: 0xc117170  jal         func_45C5C0
label_3773b8:
    if (ctx->pc == 0x3773B8u) {
        ctx->pc = 0x3773B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773B4u;
        // 0x3773b8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3773BCu;
        goto label_3773bc;
    }
    ctx->pc = 0x3773B4u;
    SET_GPR_U32(ctx, 31, 0x3773BCu);
    ctx->pc = 0x3773B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3773B4u;
    // 0x3773b8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3773B4u, 0x3773BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3773BCu;
label_3773bc:
    // 0x3773bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3773bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3773c0:
    // 0x3773c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3773c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3773c4:
    // 0x3773c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3773c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3773c8:
    // 0x3773c8: 0xc116ece  jal         func_45BB38
label_3773cc:
    if (ctx->pc == 0x3773CCu) {
        ctx->pc = 0x3773CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773C8u;
        // 0x3773cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3773D0u;
        goto label_3773d0;
    }
    ctx->pc = 0x3773C8u;
    SET_GPR_U32(ctx, 31, 0x3773D0u);
    ctx->pc = 0x3773CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3773C8u;
    // 0x3773cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3773C8u, 0x3773D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3773D0u;
label_3773d0:
    // 0x3773d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3773d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3773d4:
    // 0x3773d4: 0xc117a4c  jal         func_45E930
label_3773d8:
    if (ctx->pc == 0x3773D8u) {
        ctx->pc = 0x3773D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773D4u;
        // 0x3773d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3773DCu;
        goto label_3773dc;
    }
    ctx->pc = 0x3773D4u;
    SET_GPR_U32(ctx, 31, 0x3773DCu);
    ctx->pc = 0x3773D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3773D4u;
    // 0x3773d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3773D4u, 0x3773DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3773DCu;
label_3773dc:
    // 0x3773dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3773dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3773e0:
    // 0x3773e0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3773e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3773e4:
    // 0x3773e4: 0xc115d5a  jal         func_457568
label_3773e8:
    if (ctx->pc == 0x3773E8u) {
        ctx->pc = 0x3773E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773E4u;
        // 0x3773e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3773ECu;
        goto label_3773ec;
    }
    ctx->pc = 0x3773E4u;
    SET_GPR_U32(ctx, 31, 0x3773ECu);
    ctx->pc = 0x3773E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3773E4u;
    // 0x3773e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3773E4u, 0x3773ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3773ECu;
label_3773ec:
    // 0x3773ec: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
label_3773f0:
    if (ctx->pc == 0x3773F0u) {
        ctx->pc = 0x3773F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773ECu;
        // 0x3773f0: 0xae700010  sw          $s0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3773F4u;
        goto label_3773f4;
    }
    ctx->pc = 0x3773ECu;
    {
        const bool branch_taken_0x3773ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3773F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773ECu;
        // 0x3773f0: 0xae700010  sw          $s0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3773ec) {
            ctx->pc = 0x377454u;
            goto label_377454;
        }
    }
    ctx->pc = 0x3773F4u;
label_3773f4:
    // 0x3773f4: 0x0  nop
    ctx->pc = 0x3773f4u;
    // NOP
label_3773f8:
    // 0x3773f8: 0xc117a02  jal         func_45E808
label_3773fc:
    if (ctx->pc == 0x3773FCu) {
        ctx->pc = 0x3773FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3773F8u;
        // 0x3773fc: 0x8e710010  lw          $s1, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377400u;
        goto label_377400;
    }
    ctx->pc = 0x3773F8u;
    SET_GPR_U32(ctx, 31, 0x377400u);
    ctx->pc = 0x3773FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3773F8u;
    // 0x3773fc: 0x8e710010  lw          $s1, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3773F8u, 0x377400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377400u;
label_377400:
    // 0x377400: 0xc117170  jal         func_45C5C0
label_377404:
    if (ctx->pc == 0x377404u) {
        ctx->pc = 0x377404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377400u;
        // 0x377404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377408u;
        goto label_377408;
    }
    ctx->pc = 0x377400u;
    SET_GPR_U32(ctx, 31, 0x377408u);
    ctx->pc = 0x377404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377400u;
    // 0x377404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x377400u, 0x377408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377408u;
label_377408:
    // 0x377408: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x377408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37740c:
    // 0x37740c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x37740cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_377410:
    // 0x377410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377414:
    // 0x377414: 0xc115ce6  jal         func_457398
label_377418:
    if (ctx->pc == 0x377418u) {
        ctx->pc = 0x377418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377414u;
        // 0x377418: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37741Cu;
        goto label_37741c;
    }
    ctx->pc = 0x377414u;
    SET_GPR_U32(ctx, 31, 0x37741Cu);
    ctx->pc = 0x377418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377414u;
    // 0x377418: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x377414u, 0x37741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37741Cu;
label_37741c:
    // 0x37741c: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x37741cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_377420:
    // 0x377420: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x377420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_377424:
    // 0x377424: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x377424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_377428:
    // 0x377428: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x377428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37742c:
    // 0x37742c: 0xc0de0e2  jal         func_378388
label_377430:
    if (ctx->pc == 0x377430u) {
        ctx->pc = 0x377430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37742Cu;
        // 0x377430: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377434u;
        goto label_377434;
    }
    ctx->pc = 0x37742Cu;
    SET_GPR_U32(ctx, 31, 0x377434u);
    ctx->pc = 0x377430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37742Cu;
    // 0x377430: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378388u, 0x37742Cu, 0x377434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377434u;
label_377434:
    // 0x377434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x377434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_377438:
    // 0x377438: 0xc117a4c  jal         func_45E930
label_37743c:
    if (ctx->pc == 0x37743Cu) {
        ctx->pc = 0x37743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377438u;
        // 0x37743c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377440u;
        goto label_377440;
    }
    ctx->pc = 0x377438u;
    SET_GPR_U32(ctx, 31, 0x377440u);
    ctx->pc = 0x37743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377438u;
    // 0x37743c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x377438u, 0x377440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377440u;
label_377440:
    // 0x377440: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x377440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_377444:
    // 0x377444: 0xc116f22  jal         func_45BC88
label_377448:
    if (ctx->pc == 0x377448u) {
        ctx->pc = 0x377448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377444u;
        // 0x377448: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37744Cu;
        goto label_37744c;
    }
    ctx->pc = 0x377444u;
    SET_GPR_U32(ctx, 31, 0x37744Cu);
    ctx->pc = 0x377448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377444u;
    // 0x377448: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x377444u, 0x37744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37744Cu;
label_37744c:
    // 0x37744c: 0x16b4ffea  bne         $s5, $s4, . + 4 + (-0x16 << 2)
label_377450:
    if (ctx->pc == 0x377450u) {
        ctx->pc = 0x377454u;
        goto label_377454;
    }
    ctx->pc = 0x37744Cu;
    {
        const bool branch_taken_0x37744c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        if (branch_taken_0x37744c) {
            ctx->pc = 0x3773F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3773f8;
        }
    }
    ctx->pc = 0x377454u;
label_377454:
    // 0x377454: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x377454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_377458:
    // 0x377458: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x377458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37745c:
    // 0x37745c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37745cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_377460:
    // 0x377460: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x377460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_377464:
    // 0x377464: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x377464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_377468:
    // 0x377468: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x377468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37746c:
    // 0x37746c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37746cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377470:
    // 0x377470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377474:
    // 0x377474: 0x3e00008  jr          $ra
label_377478:
    if (ctx->pc == 0x377478u) {
        ctx->pc = 0x377478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377474u;
        // 0x377478: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37747Cu;
        goto label_37747c;
    }
    ctx->pc = 0x377474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377474u;
        // 0x377478: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37747Cu;
label_37747c:
    // 0x37747c: 0x0  nop
    ctx->pc = 0x37747cu;
    // NOP
label_377480:
    // 0x377480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x377480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_377484:
    // 0x377484: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x377484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_377488:
    // 0x377488: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x377488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37748c:
    // 0x37748c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37748cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377490:
    // 0x377490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377494:
    // 0x377494: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x377494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_377498:
    // 0x377498: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x377498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_37749c:
    // 0x37749c: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x37749cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3774a0:
    // 0x3774a0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3774a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3774a4:
    // 0x3774a4: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x3774a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_3774a8:
    // 0x3774a8: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x3774a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_3774ac:
    // 0x3774ac: 0x40f809  jalr        $v0
label_3774b0:
    if (ctx->pc == 0x3774B0u) {
        ctx->pc = 0x3774B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774ACu;
        // 0x3774b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774B4u;
        goto label_3774b4;
    }
    ctx->pc = 0x3774ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3774B4u);
        ctx->pc = 0x3774B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774ACu;
        // 0x3774b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3774ACu, 0x3774B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3774B4u;
label_3774b4:
    // 0x3774b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3774b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3774b8:
    // 0x3774b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3774b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3774bc:
    // 0x3774bc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3774bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3774c0:
    // 0x3774c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3774c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3774c4:
    // 0x3774c4: 0xc0fbdda  jal         func_3EF768
label_3774c8:
    if (ctx->pc == 0x3774C8u) {
        ctx->pc = 0x3774C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774C4u;
        // 0x3774c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774CCu;
        goto label_3774cc;
    }
    ctx->pc = 0x3774C4u;
    SET_GPR_U32(ctx, 31, 0x3774CCu);
    ctx->pc = 0x3774C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3774C4u;
    // 0x3774c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF768u, 0x3774C4u, 0x3774CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3774CCu;
label_3774cc:
    // 0x3774cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3774ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3774d0:
    // 0x3774d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3774d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3774d4:
    // 0x3774d4: 0x3e00008  jr          $ra
label_3774d8:
    if (ctx->pc == 0x3774D8u) {
        ctx->pc = 0x3774D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774D4u;
        // 0x3774d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774DCu;
        goto label_3774dc;
    }
    ctx->pc = 0x3774D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3774D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774D4u;
        // 0x3774d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3774D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3774DCu;
label_3774dc:
    // 0x3774dc: 0x0  nop
    ctx->pc = 0x3774dcu;
    // NOP
label_3774e0:
    // 0x3774e0: 0x3e00008  jr          $ra
label_3774e4:
    if (ctx->pc == 0x3774E4u) {
        ctx->pc = 0x3774E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774E0u;
        // 0x3774e4: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774E8u;
        goto label_fallthrough_0x3774e0;
    }
    ctx->pc = 0x3774E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3774E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774E0u;
        // 0x3774e4: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3774E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3774e0:
    ctx->pc = 0x3774E8u;
}
