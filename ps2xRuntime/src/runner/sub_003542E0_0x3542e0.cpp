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

// Function: sub_003542E0
// Address: 0x3542e0 - 0x3545a0
void sub_003542E0_0x3542e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003542E0_0x3542e0");
#endif

    switch (ctx->pc) {
        case 0x3542e0u: goto label_3542e0;
        case 0x3542e4u: goto label_3542e4;
        case 0x3542e8u: goto label_3542e8;
        case 0x3542ecu: goto label_3542ec;
        case 0x3542f0u: goto label_3542f0;
        case 0x3542f4u: goto label_3542f4;
        case 0x3542f8u: goto label_3542f8;
        case 0x3542fcu: goto label_3542fc;
        case 0x354300u: goto label_354300;
        case 0x354304u: goto label_354304;
        case 0x354308u: goto label_354308;
        case 0x35430cu: goto label_35430c;
        case 0x354310u: goto label_354310;
        case 0x354314u: goto label_354314;
        case 0x354318u: goto label_354318;
        case 0x35431cu: goto label_35431c;
        case 0x354320u: goto label_354320;
        case 0x354324u: goto label_354324;
        case 0x354328u: goto label_354328;
        case 0x35432cu: goto label_35432c;
        case 0x354330u: goto label_354330;
        case 0x354334u: goto label_354334;
        case 0x354338u: goto label_354338;
        case 0x35433cu: goto label_35433c;
        case 0x354340u: goto label_354340;
        case 0x354344u: goto label_354344;
        case 0x354348u: goto label_354348;
        case 0x35434cu: goto label_35434c;
        case 0x354350u: goto label_354350;
        case 0x354354u: goto label_354354;
        case 0x354358u: goto label_354358;
        case 0x35435cu: goto label_35435c;
        case 0x354360u: goto label_354360;
        case 0x354364u: goto label_354364;
        case 0x354368u: goto label_354368;
        case 0x35436cu: goto label_35436c;
        case 0x354370u: goto label_354370;
        case 0x354374u: goto label_354374;
        case 0x354378u: goto label_354378;
        case 0x35437cu: goto label_35437c;
        case 0x354380u: goto label_354380;
        case 0x354384u: goto label_354384;
        case 0x354388u: goto label_354388;
        case 0x35438cu: goto label_35438c;
        case 0x354390u: goto label_354390;
        case 0x354394u: goto label_354394;
        case 0x354398u: goto label_354398;
        case 0x35439cu: goto label_35439c;
        case 0x3543a0u: goto label_3543a0;
        case 0x3543a4u: goto label_3543a4;
        case 0x3543a8u: goto label_3543a8;
        case 0x3543acu: goto label_3543ac;
        case 0x3543b0u: goto label_3543b0;
        case 0x3543b4u: goto label_3543b4;
        case 0x3543b8u: goto label_3543b8;
        case 0x3543bcu: goto label_3543bc;
        case 0x3543c0u: goto label_3543c0;
        case 0x3543c4u: goto label_3543c4;
        case 0x3543c8u: goto label_3543c8;
        case 0x3543ccu: goto label_3543cc;
        case 0x3543d0u: goto label_3543d0;
        case 0x3543d4u: goto label_3543d4;
        case 0x3543d8u: goto label_3543d8;
        case 0x3543dcu: goto label_3543dc;
        case 0x3543e0u: goto label_3543e0;
        case 0x3543e4u: goto label_3543e4;
        case 0x3543e8u: goto label_3543e8;
        case 0x3543ecu: goto label_3543ec;
        case 0x3543f0u: goto label_3543f0;
        case 0x3543f4u: goto label_3543f4;
        case 0x3543f8u: goto label_3543f8;
        case 0x3543fcu: goto label_3543fc;
        case 0x354400u: goto label_354400;
        case 0x354404u: goto label_354404;
        case 0x354408u: goto label_354408;
        case 0x35440cu: goto label_35440c;
        case 0x354410u: goto label_354410;
        case 0x354414u: goto label_354414;
        case 0x354418u: goto label_354418;
        case 0x35441cu: goto label_35441c;
        case 0x354420u: goto label_354420;
        case 0x354424u: goto label_354424;
        case 0x354428u: goto label_354428;
        case 0x35442cu: goto label_35442c;
        case 0x354430u: goto label_354430;
        case 0x354434u: goto label_354434;
        case 0x354438u: goto label_354438;
        case 0x35443cu: goto label_35443c;
        case 0x354440u: goto label_354440;
        case 0x354444u: goto label_354444;
        case 0x354448u: goto label_354448;
        case 0x35444cu: goto label_35444c;
        case 0x354450u: goto label_354450;
        case 0x354454u: goto label_354454;
        case 0x354458u: goto label_354458;
        case 0x35445cu: goto label_35445c;
        case 0x354460u: goto label_354460;
        case 0x354464u: goto label_354464;
        case 0x354468u: goto label_354468;
        case 0x35446cu: goto label_35446c;
        case 0x354470u: goto label_354470;
        case 0x354474u: goto label_354474;
        case 0x354478u: goto label_354478;
        case 0x35447cu: goto label_35447c;
        case 0x354480u: goto label_354480;
        case 0x354484u: goto label_354484;
        case 0x354488u: goto label_354488;
        case 0x35448cu: goto label_35448c;
        case 0x354490u: goto label_354490;
        case 0x354494u: goto label_354494;
        case 0x354498u: goto label_354498;
        case 0x35449cu: goto label_35449c;
        case 0x3544a0u: goto label_3544a0;
        case 0x3544a4u: goto label_3544a4;
        case 0x3544a8u: goto label_3544a8;
        case 0x3544acu: goto label_3544ac;
        case 0x3544b0u: goto label_3544b0;
        case 0x3544b4u: goto label_3544b4;
        case 0x3544b8u: goto label_3544b8;
        case 0x3544bcu: goto label_3544bc;
        case 0x3544c0u: goto label_3544c0;
        case 0x3544c4u: goto label_3544c4;
        case 0x3544c8u: goto label_3544c8;
        case 0x3544ccu: goto label_3544cc;
        case 0x3544d0u: goto label_3544d0;
        case 0x3544d4u: goto label_3544d4;
        case 0x3544d8u: goto label_3544d8;
        case 0x3544dcu: goto label_3544dc;
        case 0x3544e0u: goto label_3544e0;
        case 0x3544e4u: goto label_3544e4;
        case 0x3544e8u: goto label_3544e8;
        case 0x3544ecu: goto label_3544ec;
        case 0x3544f0u: goto label_3544f0;
        case 0x3544f4u: goto label_3544f4;
        case 0x3544f8u: goto label_3544f8;
        case 0x3544fcu: goto label_3544fc;
        case 0x354500u: goto label_354500;
        case 0x354504u: goto label_354504;
        case 0x354508u: goto label_354508;
        case 0x35450cu: goto label_35450c;
        case 0x354510u: goto label_354510;
        case 0x354514u: goto label_354514;
        case 0x354518u: goto label_354518;
        case 0x35451cu: goto label_35451c;
        case 0x354520u: goto label_354520;
        case 0x354524u: goto label_354524;
        case 0x354528u: goto label_354528;
        case 0x35452cu: goto label_35452c;
        case 0x354530u: goto label_354530;
        case 0x354534u: goto label_354534;
        case 0x354538u: goto label_354538;
        case 0x35453cu: goto label_35453c;
        case 0x354540u: goto label_354540;
        case 0x354544u: goto label_354544;
        case 0x354548u: goto label_354548;
        case 0x35454cu: goto label_35454c;
        case 0x354550u: goto label_354550;
        case 0x354554u: goto label_354554;
        case 0x354558u: goto label_354558;
        case 0x35455cu: goto label_35455c;
        case 0x354560u: goto label_354560;
        case 0x354564u: goto label_354564;
        case 0x354568u: goto label_354568;
        case 0x35456cu: goto label_35456c;
        case 0x354570u: goto label_354570;
        case 0x354574u: goto label_354574;
        case 0x354578u: goto label_354578;
        case 0x35457cu: goto label_35457c;
        case 0x354580u: goto label_354580;
        case 0x354584u: goto label_354584;
        case 0x354588u: goto label_354588;
        case 0x35458cu: goto label_35458c;
        case 0x354590u: goto label_354590;
        case 0x354594u: goto label_354594;
        case 0x354598u: goto label_354598;
        case 0x35459cu: goto label_35459c;
        default: break;
    }

    ctx->pc = 0x3542e0u;

label_3542e0:
    // 0x3542e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3542e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3542e4:
    // 0x3542e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3542e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3542e8:
    // 0x3542e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3542e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3542ec:
    // 0x3542ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3542ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3542f0:
    // 0x3542f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3542f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3542f4:
    // 0x3542f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3542f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3542f8:
    // 0x3542f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3542f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3542fc:
    // 0x3542fc: 0xc1196ec  jal         func_465BB0
label_354300:
    if (ctx->pc == 0x354300u) {
        ctx->pc = 0x354300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542FCu;
        // 0x354300: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354304u;
        goto label_354304;
    }
    ctx->pc = 0x3542FCu;
    SET_GPR_U32(ctx, 31, 0x354304u);
    ctx->pc = 0x354300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3542FCu;
    // 0x354300: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x3542FCu, 0x354304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354304u;
label_354304:
    // 0x354304: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354308:
    // 0x354308: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35430c:
    // 0x35430c: 0x246393e8  addiu       $v1, $v1, -0x6C18
    ctx->pc = 0x35430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939624));
label_354310:
    // 0x354310: 0x24429418  addiu       $v0, $v0, -0x6BE8
    ctx->pc = 0x354310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939672));
label_354314:
    // 0x354314: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x354314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_354318:
    // 0x354318: 0x3c056763  lui         $a1, 0x6763
    ctx->pc = 0x354318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26467 << 16));
label_35431c:
    // 0x35431c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x35431cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_354320:
    // 0x354320: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x354320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_354324:
    // 0x354324: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x354324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_354328:
    // 0x354328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35432c:
    // 0x35432c: 0xc119724  jal         func_465C90
label_354330:
    if (ctx->pc == 0x354330u) {
        ctx->pc = 0x354330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35432Cu;
        // 0x354330: 0x34a57265  ori         $a1, $a1, 0x7265 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29285);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354334u;
        goto label_354334;
    }
    ctx->pc = 0x35432Cu;
    SET_GPR_U32(ctx, 31, 0x354334u);
    ctx->pc = 0x354330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35432Cu;
    // 0x354330: 0x34a57265  ori         $a1, $a1, 0x7265 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29285);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x35432Cu, 0x354334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354334u;
label_354334:
    // 0x354334: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x354334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354338:
    // 0x354338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x354338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35433c:
    // 0x35433c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35433cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354340:
    // 0x354340: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x354340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354344:
    // 0x354344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354348:
    // 0x354348: 0x3e00008  jr          $ra
label_35434c:
    if (ctx->pc == 0x35434Cu) {
        ctx->pc = 0x35434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354348u;
        // 0x35434c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354350u;
        goto label_354350;
    }
    ctx->pc = 0x354348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354348u;
        // 0x35434c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354350u;
label_354350:
    // 0x354350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354354:
    // 0x354354: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_354358:
    // 0x354358: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35435c:
    // 0x35435c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35435cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354360:
    // 0x354360: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354364:
    // 0x354364: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354368:
    // 0x354368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35436c:
    // 0x35436c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35436cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354370:
    // 0x354370: 0x244293e8  addiu       $v0, $v0, -0x6C18
    ctx->pc = 0x354370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939624));
label_354374:
    // 0x354374: 0x24639418  addiu       $v1, $v1, -0x6BE8
    ctx->pc = 0x354374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939672));
label_354378:
    // 0x354378: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x354378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_35437c:
    // 0x35437c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x35437cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_354380:
    // 0x354380: 0xc119704  jal         func_465C10
label_354384:
    if (ctx->pc == 0x354384u) {
        ctx->pc = 0x354384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354380u;
        // 0x354384: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354388u;
        goto label_354388;
    }
    ctx->pc = 0x354380u;
    SET_GPR_U32(ctx, 31, 0x354388u);
    ctx->pc = 0x354384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354380u;
    // 0x354384: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354380u, 0x354388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354388u;
label_354388:
    // 0x354388: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x354388u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_35438c:
    // 0x35438c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_354390:
    if (ctx->pc == 0x354390u) {
        ctx->pc = 0x354390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35438Cu;
        // 0x354390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354394u;
        goto label_354394;
    }
    ctx->pc = 0x35438Cu;
    {
        const bool branch_taken_0x35438c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35438Cu;
        // 0x354390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35438c) {
            ctx->pc = 0x3543A0u;
            goto label_3543a0;
        }
    }
    ctx->pc = 0x354394u;
label_354394:
    // 0x354394: 0xc115cfa  jal         func_4573E8
label_354398:
    if (ctx->pc == 0x354398u) {
        ctx->pc = 0x354398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354394u;
        // 0x354398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35439Cu;
        goto label_35439c;
    }
    ctx->pc = 0x354394u;
    SET_GPR_U32(ctx, 31, 0x35439Cu);
    ctx->pc = 0x354398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354394u;
    // 0x354398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x354394u, 0x35439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35439Cu;
label_35439c:
    // 0x35439c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35439cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3543a0:
    // 0x3543a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3543a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3543a4:
    // 0x3543a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3543a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3543a8:
    // 0x3543a8: 0x3e00008  jr          $ra
label_3543ac:
    if (ctx->pc == 0x3543ACu) {
        ctx->pc = 0x3543ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543A8u;
        // 0x3543ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543B0u;
        goto label_3543b0;
    }
    ctx->pc = 0x3543A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3543ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543A8u;
        // 0x3543ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3543B0u;
label_3543b0:
    // 0x3543b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3543b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3543b4:
    // 0x3543b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3543b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3543b8:
    // 0x3543b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3543b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3543bc:
    // 0x3543bc: 0xc115ad6  jal         func_456B58
label_3543c0:
    if (ctx->pc == 0x3543C0u) {
        ctx->pc = 0x3543C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543BCu;
        // 0x3543c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543C4u;
        goto label_3543c4;
    }
    ctx->pc = 0x3543BCu;
    SET_GPR_U32(ctx, 31, 0x3543C4u);
    ctx->pc = 0x3543C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3543BCu;
    // 0x3543c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3543BCu, 0x3543C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3543C4u;
label_3543c4:
    // 0x3543c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3543c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3543c8:
    // 0x3543c8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3543c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3543cc:
    // 0x3543cc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3543ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3543d0:
    // 0x3543d0: 0xa0f809  jalr        $a1
label_3543d4:
    if (ctx->pc == 0x3543D4u) {
        ctx->pc = 0x3543D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543D0u;
        // 0x3543d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543D8u;
        goto label_3543d8;
    }
    ctx->pc = 0x3543D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3543D8u);
        ctx->pc = 0x3543D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543D0u;
        // 0x3543d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543D0u, 0x3543D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3543D8u;
label_3543d8:
    // 0x3543d8: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x3543d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3543dc:
    // 0x3543dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3543dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3543e0:
    // 0x3543e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3543e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3543e4:
    // 0x3543e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3543e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3543e8:
    // 0x3543e8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3543e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3543ec:
    // 0x3543ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3543ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3543f0:
    // 0x3543f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3543f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3543f4:
    // 0x3543f4: 0x60f809  jalr        $v1
label_3543f8:
    if (ctx->pc == 0x3543F8u) {
        ctx->pc = 0x3543F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543F4u;
        // 0x3543f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543FCu;
        goto label_3543fc;
    }
    ctx->pc = 0x3543F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3543FCu);
        ctx->pc = 0x3543F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543F4u;
        // 0x3543f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543F4u, 0x3543FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3543FCu;
label_3543fc:
    // 0x3543fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3543fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354400:
    // 0x354400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354404:
    // 0x354404: 0x3e00008  jr          $ra
label_354408:
    if (ctx->pc == 0x354408u) {
        ctx->pc = 0x354408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354404u;
        // 0x354408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35440Cu;
        goto label_35440c;
    }
    ctx->pc = 0x354404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354404u;
        // 0x354408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35440Cu;
label_35440c:
    // 0x35440c: 0x0  nop
    ctx->pc = 0x35440cu;
    // NOP
label_354410:
    // 0x354410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x354410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_354414:
    // 0x354414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x354414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_354418:
    // 0x354418: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x354418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35441c:
    // 0x35441c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35441cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354420:
    // 0x354420: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x354420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_354424:
    // 0x354424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354428:
    // 0x354428: 0xc115ad6  jal         func_456B58
label_35442c:
    if (ctx->pc == 0x35442Cu) {
        ctx->pc = 0x35442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354428u;
        // 0x35442c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354430u;
        goto label_354430;
    }
    ctx->pc = 0x354428u;
    SET_GPR_U32(ctx, 31, 0x354430u);
    ctx->pc = 0x35442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354428u;
    // 0x35442c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x354428u, 0x354430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354430u;
label_354430:
    // 0x354430: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354434:
    // 0x354434: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354438:
    // 0x354438: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35443c:
    // 0x35443c: 0xa0f809  jalr        $a1
label_354440:
    if (ctx->pc == 0x354440u) {
        ctx->pc = 0x354440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35443Cu;
        // 0x354440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354444u;
        goto label_354444;
    }
    ctx->pc = 0x35443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354444u);
        ctx->pc = 0x354440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35443Cu;
        // 0x354440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35443Cu, 0x354444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354444u;
label_354444:
    // 0x354444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354448:
    // 0x354448: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x354448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35444c:
    // 0x35444c: 0x3c02696e  lui         $v0, 0x696E
    ctx->pc = 0x35444cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
label_354450:
    // 0x354450: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x354450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_354454:
    // 0x354454: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
label_354458:
    if (ctx->pc == 0x354458u) {
        ctx->pc = 0x354458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354454u;
        // 0x354458: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35445Cu;
        goto label_35445c;
    }
    ctx->pc = 0x354454u;
    {
        const bool branch_taken_0x354454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354454u;
        // 0x354458: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354454) {
            ctx->pc = 0x35453Cu;
            goto label_35453c;
        }
    }
    ctx->pc = 0x35445Cu;
label_35445c:
    // 0x35445c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_354460:
    if (ctx->pc == 0x354460u) {
        ctx->pc = 0x354460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35445Cu;
        // 0x354460: 0x3c026e6c  lui         $v0, 0x6E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28268 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354464u;
        goto label_354464;
    }
    ctx->pc = 0x35445Cu;
    {
        const bool branch_taken_0x35445c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35445Cu;
        // 0x354460: 0x3c026e6c  lui         $v0, 0x6E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28268 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35445c) {
            ctx->pc = 0x3544B8u;
            goto label_3544b8;
        }
    }
    ctx->pc = 0x354464u;
label_354464:
    // 0x354464: 0x3c026475  lui         $v0, 0x6475
    ctx->pc = 0x354464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
label_354468:
    // 0x354468: 0x3442706c  ori         $v0, $v0, 0x706C
    ctx->pc = 0x354468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28780);
label_35446c:
    // 0x35446c: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
label_354470:
    if (ctx->pc == 0x354470u) {
        ctx->pc = 0x354470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35446Cu;
        // 0x354470: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354474u;
        goto label_354474;
    }
    ctx->pc = 0x35446Cu;
    {
        const bool branch_taken_0x35446c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35446Cu;
        // 0x354470: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35446c) {
            ctx->pc = 0x35453Cu;
            goto label_35453c;
        }
    }
    ctx->pc = 0x354474u;
label_354474:
    // 0x354474: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_354478:
    if (ctx->pc == 0x354478u) {
        ctx->pc = 0x354478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354474u;
        // 0x354478: 0x3c026669  lui         $v0, 0x6669 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35447Cu;
        goto label_35447c;
    }
    ctx->pc = 0x354474u;
    {
        const bool branch_taken_0x354474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354474u;
        // 0x354478: 0x3c026669  lui         $v0, 0x6669 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354474) {
            ctx->pc = 0x354498u;
            goto label_354498;
        }
    }
    ctx->pc = 0x35447Cu;
label_35447c:
    // 0x35447c: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_354480:
    if (ctx->pc == 0x354480u) {
        ctx->pc = 0x354480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35447Cu;
        // 0x354480: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354484u;
        goto label_354484;
    }
    ctx->pc = 0x35447Cu;
    {
        const bool branch_taken_0x35447c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x354480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35447Cu;
        // 0x354480: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35447c) {
            ctx->pc = 0x354510u;
            goto label_354510;
        }
    }
    ctx->pc = 0x354484u;
label_354484:
    // 0x354484: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x354484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_354488:
    // 0x354488: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
label_35448c:
    if (ctx->pc == 0x35448Cu) {
        ctx->pc = 0x35448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354488u;
        // 0x35448c: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354490u;
        goto label_354490;
    }
    ctx->pc = 0x354488u;
    {
        const bool branch_taken_0x354488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354488u;
        // 0x35448c: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354488) {
            ctx->pc = 0x354540u;
            goto label_354540;
        }
    }
    ctx->pc = 0x354490u;
label_354490:
    // 0x354490: 0x10000035  b           . + 4 + (0x35 << 2)
label_354494:
    if (ctx->pc == 0x354494u) {
        ctx->pc = 0x354494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354490u;
        // 0x354494: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354498u;
        goto label_354498;
    }
    ctx->pc = 0x354490u;
    {
        const bool branch_taken_0x354490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354490u;
        // 0x354494: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354490) {
            ctx->pc = 0x354568u;
            goto label_354568;
        }
    }
    ctx->pc = 0x354498u;
label_354498:
    // 0x354498: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x354498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
label_35449c:
    // 0x35449c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
label_3544a0:
    if (ctx->pc == 0x3544A0u) {
        ctx->pc = 0x3544A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35449Cu;
        // 0x3544a0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544A4u;
        goto label_3544a4;
    }
    ctx->pc = 0x35449Cu;
    {
        const bool branch_taken_0x35449c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3544A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35449Cu;
        // 0x3544a0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35449c) {
            ctx->pc = 0x35453Cu;
            goto label_35453c;
        }
    }
    ctx->pc = 0x3544A4u;
label_3544a4:
    // 0x3544a4: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x3544a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_3544a8:
    // 0x3544a8: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_3544ac:
    if (ctx->pc == 0x3544ACu) {
        ctx->pc = 0x3544ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544A8u;
        // 0x3544ac: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544B0u;
        goto label_3544b0;
    }
    ctx->pc = 0x3544A8u;
    {
        const bool branch_taken_0x3544a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3544ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544A8u;
        // 0x3544ac: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544a8) {
            ctx->pc = 0x354540u;
            goto label_354540;
        }
    }
    ctx->pc = 0x3544B0u;
label_3544b0:
    // 0x3544b0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_3544b4:
    if (ctx->pc == 0x3544B4u) {
        ctx->pc = 0x3544B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544B0u;
        // 0x3544b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544B8u;
        goto label_3544b8;
    }
    ctx->pc = 0x3544B0u;
    {
        const bool branch_taken_0x3544b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3544B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544B0u;
        // 0x3544b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544b0) {
            ctx->pc = 0x354568u;
            goto label_354568;
        }
    }
    ctx->pc = 0x3544B8u;
label_3544b8:
    // 0x3544b8: 0x34426f6b  ori         $v0, $v0, 0x6F6B
    ctx->pc = 0x3544b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28523);
label_3544bc:
    // 0x3544bc: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
label_3544c0:
    if (ctx->pc == 0x3544C0u) {
        ctx->pc = 0x3544C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544BCu;
        // 0x3544c0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544C4u;
        goto label_3544c4;
    }
    ctx->pc = 0x3544BCu;
    {
        const bool branch_taken_0x3544bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3544C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544BCu;
        // 0x3544c0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544bc) {
            ctx->pc = 0x35453Cu;
            goto label_35453c;
        }
    }
    ctx->pc = 0x3544C4u;
label_3544c4:
    // 0x3544c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3544c8:
    if (ctx->pc == 0x3544C8u) {
        ctx->pc = 0x3544C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544C4u;
        // 0x3544c8: 0x3c027572  lui         $v0, 0x7572 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30066 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544CCu;
        goto label_3544cc;
    }
    ctx->pc = 0x3544C4u;
    {
        const bool branch_taken_0x3544c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3544C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544C4u;
        // 0x3544c8: 0x3c027572  lui         $v0, 0x7572 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30066 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544c4) {
            ctx->pc = 0x3544F0u;
            goto label_3544f0;
        }
    }
    ctx->pc = 0x3544CCu;
label_3544cc:
    // 0x3544cc: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x3544ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_3544d0:
    // 0x3544d0: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x3544d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_3544d4:
    // 0x3544d4: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_3544d8:
    if (ctx->pc == 0x3544D8u) {
        ctx->pc = 0x3544D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544D4u;
        // 0x3544d8: 0x3c026d69  lui         $v0, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544DCu;
        goto label_3544dc;
    }
    ctx->pc = 0x3544D4u;
    {
        const bool branch_taken_0x3544d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3544D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544D4u;
        // 0x3544d8: 0x3c026d69  lui         $v0, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544d4) {
            ctx->pc = 0x35453Cu;
            goto label_35453c;
        }
    }
    ctx->pc = 0x3544DCu;
label_3544dc:
    // 0x3544dc: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3544dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3544e0:
    // 0x3544e0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_3544e4:
    if (ctx->pc == 0x3544E4u) {
        ctx->pc = 0x3544E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544E0u;
        // 0x3544e4: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544E8u;
        goto label_3544e8;
    }
    ctx->pc = 0x3544E0u;
    {
        const bool branch_taken_0x3544e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3544E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544E0u;
        // 0x3544e4: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544e0) {
            ctx->pc = 0x354540u;
            goto label_354540;
        }
    }
    ctx->pc = 0x3544E8u;
label_3544e8:
    // 0x3544e8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3544ec:
    if (ctx->pc == 0x3544ECu) {
        ctx->pc = 0x3544ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544E8u;
        // 0x3544ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544F0u;
        goto label_3544f0;
    }
    ctx->pc = 0x3544E8u;
    {
        const bool branch_taken_0x3544e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3544ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544E8u;
        // 0x3544ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544e8) {
            ctx->pc = 0x354568u;
            goto label_354568;
        }
    }
    ctx->pc = 0x3544F0u;
label_3544f0:
    // 0x3544f0: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3544f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_3544f4:
    // 0x3544f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_3544f8:
    if (ctx->pc == 0x3544F8u) {
        ctx->pc = 0x3544F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544F4u;
        // 0x3544f8: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3544FCu;
        goto label_3544fc;
    }
    ctx->pc = 0x3544F4u;
    {
        const bool branch_taken_0x3544f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3544F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544F4u;
        // 0x3544f8: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544f4) {
            ctx->pc = 0x35453Cu;
            goto label_35453c;
        }
    }
    ctx->pc = 0x3544FCu;
label_3544fc:
    // 0x3544fc: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3544fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_354500:
    // 0x354500: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_354504:
    if (ctx->pc == 0x354504u) {
        ctx->pc = 0x354504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354500u;
        // 0x354504: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354508u;
        goto label_354508;
    }
    ctx->pc = 0x354500u;
    {
        const bool branch_taken_0x354500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354500u;
        // 0x354504: 0x8e280018  lw          $t0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354500) {
            ctx->pc = 0x354540u;
            goto label_354540;
        }
    }
    ctx->pc = 0x354508u;
label_354508:
    // 0x354508: 0x10000017  b           . + 4 + (0x17 << 2)
label_35450c:
    if (ctx->pc == 0x35450Cu) {
        ctx->pc = 0x35450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354508u;
        // 0x35450c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354510u;
        goto label_354510;
    }
    ctx->pc = 0x354508u;
    {
        const bool branch_taken_0x354508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354508u;
        // 0x35450c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354508) {
            ctx->pc = 0x354568u;
            goto label_354568;
        }
    }
    ctx->pc = 0x354510u;
label_354510:
    // 0x354510: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x354510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354514:
    // 0x354514: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x354514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_354518:
    // 0x354518: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x354518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35451c:
    // 0x35451c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x35451cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_354520:
    // 0x354520: 0xc0d30c2  jal         func_34C308
label_354524:
    if (ctx->pc == 0x354524u) {
        ctx->pc = 0x354524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354520u;
        // 0x354524: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354528u;
        goto label_354528;
    }
    ctx->pc = 0x354520u;
    SET_GPR_U32(ctx, 31, 0x354528u);
    ctx->pc = 0x354524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354520u;
    // 0x354524: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x354520u, 0x354528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354528u;
label_354528:
    // 0x354528: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x354528u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_35452c:
    // 0x35452c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35452cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354530:
    // 0x354530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x354530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354534:
    // 0x354534: 0x10000005  b           . + 4 + (0x5 << 2)
label_354538:
    if (ctx->pc == 0x354538u) {
        ctx->pc = 0x354538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354534u;
        // 0x354538: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35453Cu;
        goto label_35453c;
    }
    ctx->pc = 0x354534u;
    {
        const bool branch_taken_0x354534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354534u;
        // 0x354538: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354534) {
            ctx->pc = 0x35454Cu;
            goto label_35454c;
        }
    }
    ctx->pc = 0x35453Cu;
label_35453c:
    // 0x35453c: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x35453cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_354540:
    // 0x354540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x354540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354544:
    // 0x354544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354548:
    // 0x354548: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35454c:
    // 0x35454c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x35454cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354550:
    // 0x354550: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354554:
    // 0x354554: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354558:
    // 0x354558: 0x60f809  jalr        $v1
label_35455c:
    if (ctx->pc == 0x35455Cu) {
        ctx->pc = 0x35455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354558u;
        // 0x35455c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354560u;
        goto label_354560;
    }
    ctx->pc = 0x354558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354560u);
        ctx->pc = 0x35455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354558u;
        // 0x35455c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354558u, 0x354560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354560u;
label_354560:
    // 0x354560: 0x10000009  b           . + 4 + (0x9 << 2)
label_354564:
    if (ctx->pc == 0x354564u) {
        ctx->pc = 0x354564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354560u;
        // 0x354564: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354568u;
        goto label_354568;
    }
    ctx->pc = 0x354560u;
    {
        const bool branch_taken_0x354560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354560u;
        // 0x354564: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354560) {
            ctx->pc = 0x354588u;
            goto label_354588;
        }
    }
    ctx->pc = 0x354568u;
label_354568:
    // 0x354568: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35456c:
    // 0x35456c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35456cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354570:
    // 0x354570: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354574:
    // 0x354574: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354578:
    // 0x354578: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35457c:
    // 0x35457c: 0x60f809  jalr        $v1
label_354580:
    if (ctx->pc == 0x354580u) {
        ctx->pc = 0x354580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35457Cu;
        // 0x354580: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354584u;
        goto label_354584;
    }
    ctx->pc = 0x35457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354584u);
        ctx->pc = 0x354580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35457Cu;
        // 0x354580: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35457Cu, 0x354584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354584u;
label_354584:
    // 0x354584: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x354584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354588:
    // 0x354588: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x354588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35458c:
    // 0x35458c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35458cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354590:
    // 0x354590: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x354590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354594:
    // 0x354594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354598:
    // 0x354598: 0x3e00008  jr          $ra
label_35459c:
    if (ctx->pc == 0x35459Cu) {
        ctx->pc = 0x35459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354598u;
        // 0x35459c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545A0u;
        goto label_fallthrough_0x354598;
    }
    ctx->pc = 0x354598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354598u;
        // 0x35459c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354598:
    ctx->pc = 0x3545A0u;
}
