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

// Function: sub_00355198
// Address: 0x355198 - 0x3554c0
void sub_00355198_0x355198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00355198_0x355198");
#endif

    switch (ctx->pc) {
        case 0x355198u: goto label_355198;
        case 0x35519cu: goto label_35519c;
        case 0x3551a0u: goto label_3551a0;
        case 0x3551a4u: goto label_3551a4;
        case 0x3551a8u: goto label_3551a8;
        case 0x3551acu: goto label_3551ac;
        case 0x3551b0u: goto label_3551b0;
        case 0x3551b4u: goto label_3551b4;
        case 0x3551b8u: goto label_3551b8;
        case 0x3551bcu: goto label_3551bc;
        case 0x3551c0u: goto label_3551c0;
        case 0x3551c4u: goto label_3551c4;
        case 0x3551c8u: goto label_3551c8;
        case 0x3551ccu: goto label_3551cc;
        case 0x3551d0u: goto label_3551d0;
        case 0x3551d4u: goto label_3551d4;
        case 0x3551d8u: goto label_3551d8;
        case 0x3551dcu: goto label_3551dc;
        case 0x3551e0u: goto label_3551e0;
        case 0x3551e4u: goto label_3551e4;
        case 0x3551e8u: goto label_3551e8;
        case 0x3551ecu: goto label_3551ec;
        case 0x3551f0u: goto label_3551f0;
        case 0x3551f4u: goto label_3551f4;
        case 0x3551f8u: goto label_3551f8;
        case 0x3551fcu: goto label_3551fc;
        case 0x355200u: goto label_355200;
        case 0x355204u: goto label_355204;
        case 0x355208u: goto label_355208;
        case 0x35520cu: goto label_35520c;
        case 0x355210u: goto label_355210;
        case 0x355214u: goto label_355214;
        case 0x355218u: goto label_355218;
        case 0x35521cu: goto label_35521c;
        case 0x355220u: goto label_355220;
        case 0x355224u: goto label_355224;
        case 0x355228u: goto label_355228;
        case 0x35522cu: goto label_35522c;
        case 0x355230u: goto label_355230;
        case 0x355234u: goto label_355234;
        case 0x355238u: goto label_355238;
        case 0x35523cu: goto label_35523c;
        case 0x355240u: goto label_355240;
        case 0x355244u: goto label_355244;
        case 0x355248u: goto label_355248;
        case 0x35524cu: goto label_35524c;
        case 0x355250u: goto label_355250;
        case 0x355254u: goto label_355254;
        case 0x355258u: goto label_355258;
        case 0x35525cu: goto label_35525c;
        case 0x355260u: goto label_355260;
        case 0x355264u: goto label_355264;
        case 0x355268u: goto label_355268;
        case 0x35526cu: goto label_35526c;
        case 0x355270u: goto label_355270;
        case 0x355274u: goto label_355274;
        case 0x355278u: goto label_355278;
        case 0x35527cu: goto label_35527c;
        case 0x355280u: goto label_355280;
        case 0x355284u: goto label_355284;
        case 0x355288u: goto label_355288;
        case 0x35528cu: goto label_35528c;
        case 0x355290u: goto label_355290;
        case 0x355294u: goto label_355294;
        case 0x355298u: goto label_355298;
        case 0x35529cu: goto label_35529c;
        case 0x3552a0u: goto label_3552a0;
        case 0x3552a4u: goto label_3552a4;
        case 0x3552a8u: goto label_3552a8;
        case 0x3552acu: goto label_3552ac;
        case 0x3552b0u: goto label_3552b0;
        case 0x3552b4u: goto label_3552b4;
        case 0x3552b8u: goto label_3552b8;
        case 0x3552bcu: goto label_3552bc;
        case 0x3552c0u: goto label_3552c0;
        case 0x3552c4u: goto label_3552c4;
        case 0x3552c8u: goto label_3552c8;
        case 0x3552ccu: goto label_3552cc;
        case 0x3552d0u: goto label_3552d0;
        case 0x3552d4u: goto label_3552d4;
        case 0x3552d8u: goto label_3552d8;
        case 0x3552dcu: goto label_3552dc;
        case 0x3552e0u: goto label_3552e0;
        case 0x3552e4u: goto label_3552e4;
        case 0x3552e8u: goto label_3552e8;
        case 0x3552ecu: goto label_3552ec;
        case 0x3552f0u: goto label_3552f0;
        case 0x3552f4u: goto label_3552f4;
        case 0x3552f8u: goto label_3552f8;
        case 0x3552fcu: goto label_3552fc;
        case 0x355300u: goto label_355300;
        case 0x355304u: goto label_355304;
        case 0x355308u: goto label_355308;
        case 0x35530cu: goto label_35530c;
        case 0x355310u: goto label_355310;
        case 0x355314u: goto label_355314;
        case 0x355318u: goto label_355318;
        case 0x35531cu: goto label_35531c;
        case 0x355320u: goto label_355320;
        case 0x355324u: goto label_355324;
        case 0x355328u: goto label_355328;
        case 0x35532cu: goto label_35532c;
        case 0x355330u: goto label_355330;
        case 0x355334u: goto label_355334;
        case 0x355338u: goto label_355338;
        case 0x35533cu: goto label_35533c;
        case 0x355340u: goto label_355340;
        case 0x355344u: goto label_355344;
        case 0x355348u: goto label_355348;
        case 0x35534cu: goto label_35534c;
        case 0x355350u: goto label_355350;
        case 0x355354u: goto label_355354;
        case 0x355358u: goto label_355358;
        case 0x35535cu: goto label_35535c;
        case 0x355360u: goto label_355360;
        case 0x355364u: goto label_355364;
        case 0x355368u: goto label_355368;
        case 0x35536cu: goto label_35536c;
        case 0x355370u: goto label_355370;
        case 0x355374u: goto label_355374;
        case 0x355378u: goto label_355378;
        case 0x35537cu: goto label_35537c;
        case 0x355380u: goto label_355380;
        case 0x355384u: goto label_355384;
        case 0x355388u: goto label_355388;
        case 0x35538cu: goto label_35538c;
        case 0x355390u: goto label_355390;
        case 0x355394u: goto label_355394;
        case 0x355398u: goto label_355398;
        case 0x35539cu: goto label_35539c;
        case 0x3553a0u: goto label_3553a0;
        case 0x3553a4u: goto label_3553a4;
        case 0x3553a8u: goto label_3553a8;
        case 0x3553acu: goto label_3553ac;
        case 0x3553b0u: goto label_3553b0;
        case 0x3553b4u: goto label_3553b4;
        case 0x3553b8u: goto label_3553b8;
        case 0x3553bcu: goto label_3553bc;
        case 0x3553c0u: goto label_3553c0;
        case 0x3553c4u: goto label_3553c4;
        case 0x3553c8u: goto label_3553c8;
        case 0x3553ccu: goto label_3553cc;
        case 0x3553d0u: goto label_3553d0;
        case 0x3553d4u: goto label_3553d4;
        case 0x3553d8u: goto label_3553d8;
        case 0x3553dcu: goto label_3553dc;
        case 0x3553e0u: goto label_3553e0;
        case 0x3553e4u: goto label_3553e4;
        case 0x3553e8u: goto label_3553e8;
        case 0x3553ecu: goto label_3553ec;
        case 0x3553f0u: goto label_3553f0;
        case 0x3553f4u: goto label_3553f4;
        case 0x3553f8u: goto label_3553f8;
        case 0x3553fcu: goto label_3553fc;
        case 0x355400u: goto label_355400;
        case 0x355404u: goto label_355404;
        case 0x355408u: goto label_355408;
        case 0x35540cu: goto label_35540c;
        case 0x355410u: goto label_355410;
        case 0x355414u: goto label_355414;
        case 0x355418u: goto label_355418;
        case 0x35541cu: goto label_35541c;
        case 0x355420u: goto label_355420;
        case 0x355424u: goto label_355424;
        case 0x355428u: goto label_355428;
        case 0x35542cu: goto label_35542c;
        case 0x355430u: goto label_355430;
        case 0x355434u: goto label_355434;
        case 0x355438u: goto label_355438;
        case 0x35543cu: goto label_35543c;
        case 0x355440u: goto label_355440;
        case 0x355444u: goto label_355444;
        case 0x355448u: goto label_355448;
        case 0x35544cu: goto label_35544c;
        case 0x355450u: goto label_355450;
        case 0x355454u: goto label_355454;
        case 0x355458u: goto label_355458;
        case 0x35545cu: goto label_35545c;
        case 0x355460u: goto label_355460;
        case 0x355464u: goto label_355464;
        case 0x355468u: goto label_355468;
        case 0x35546cu: goto label_35546c;
        case 0x355470u: goto label_355470;
        case 0x355474u: goto label_355474;
        case 0x355478u: goto label_355478;
        case 0x35547cu: goto label_35547c;
        case 0x355480u: goto label_355480;
        case 0x355484u: goto label_355484;
        case 0x355488u: goto label_355488;
        case 0x35548cu: goto label_35548c;
        case 0x355490u: goto label_355490;
        case 0x355494u: goto label_355494;
        case 0x355498u: goto label_355498;
        case 0x35549cu: goto label_35549c;
        case 0x3554a0u: goto label_3554a0;
        case 0x3554a4u: goto label_3554a4;
        case 0x3554a8u: goto label_3554a8;
        case 0x3554acu: goto label_3554ac;
        case 0x3554b0u: goto label_3554b0;
        case 0x3554b4u: goto label_3554b4;
        case 0x3554b8u: goto label_3554b8;
        case 0x3554bcu: goto label_3554bc;
        default: break;
    }

    ctx->pc = 0x355198u;

label_355198:
    // 0x355198: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35519c:
    // 0x35519c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3551a0:
    // 0x3551a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3551a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3551a4:
    // 0x3551a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3551a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3551a8:
    // 0x3551a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3551a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3551ac:
    // 0x3551ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3551acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3551b0:
    // 0x3551b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3551b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3551b4:
    // 0x3551b4: 0xc1196ec  jal         func_465BB0
label_3551b8:
    if (ctx->pc == 0x3551B8u) {
        ctx->pc = 0x3551B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551B4u;
        // 0x3551b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3551BCu;
        goto label_3551bc;
    }
    ctx->pc = 0x3551B4u;
    SET_GPR_U32(ctx, 31, 0x3551BCu);
    ctx->pc = 0x3551B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3551B4u;
    // 0x3551b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x3551B4u, 0x3551BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3551BCu;
label_3551bc:
    // 0x3551bc: 0xc11715c  jal         func_45C570
label_3551c0:
    if (ctx->pc == 0x3551C0u) {
        ctx->pc = 0x3551C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551BCu;
        // 0x3551c0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3551C4u;
        goto label_3551c4;
    }
    ctx->pc = 0x3551BCu;
    SET_GPR_U32(ctx, 31, 0x3551C4u);
    ctx->pc = 0x3551C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3551BCu;
    // 0x3551c0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x3551BCu, 0x3551C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3551C4u;
label_3551c4:
    // 0x3551c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3551c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3551c8:
    // 0x3551c8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3551c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3551cc:
    // 0x3551cc: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3551ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3551d0:
    // 0x3551d0: 0x24639210  addiu       $v1, $v1, -0x6DF0
    ctx->pc = 0x3551d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939152));
label_3551d4:
    // 0x3551d4: 0x244291c0  addiu       $v0, $v0, -0x6E40
    ctx->pc = 0x3551d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939072));
label_3551d8:
    // 0x3551d8: 0x24e79240  addiu       $a3, $a3, -0x6DC0
    ctx->pc = 0x3551d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939200));
label_3551dc:
    // 0x3551dc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3551dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3551e0:
    // 0x3551e0: 0x3c056771  lui         $a1, 0x6771
    ctx->pc = 0x3551e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26481 << 16));
label_3551e4:
    // 0x3551e4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3551e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3551e8:
    // 0x3551e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3551e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3551ec:
    // 0x3551ec: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3551ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3551f0:
    // 0x3551f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3551f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3551f4:
    // 0x3551f4: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x3551f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
label_3551f8:
    // 0x3551f8: 0xc119724  jal         func_465C90
label_3551fc:
    if (ctx->pc == 0x3551FCu) {
        ctx->pc = 0x3551FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3551F8u;
        // 0x3551fc: 0x34a5776b  ori         $a1, $a1, 0x776B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30571);
        ctx->in_delay_slot = false;
        ctx->pc = 0x355200u;
        goto label_355200;
    }
    ctx->pc = 0x3551F8u;
    SET_GPR_U32(ctx, 31, 0x355200u);
    ctx->pc = 0x3551FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3551F8u;
    // 0x3551fc: 0x34a5776b  ori         $a1, $a1, 0x776B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x3551F8u, 0x355200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355200u;
label_355200:
    // 0x355200: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x355200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355204:
    // 0x355204: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x355204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_355208:
    // 0x355208: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35520c:
    // 0x35520c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35520cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355210:
    // 0x355210: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355214:
    // 0x355214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355218:
    // 0x355218: 0x3e00008  jr          $ra
label_35521c:
    if (ctx->pc == 0x35521Cu) {
        ctx->pc = 0x35521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355218u;
        // 0x35521c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355220u;
        goto label_355220;
    }
    ctx->pc = 0x355218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355218u;
        // 0x35521c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355220u;
label_355220:
    // 0x355220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355224:
    // 0x355224: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355228:
    // 0x355228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35522c:
    // 0x35522c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35522cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355230:
    // 0x355230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_355234:
    // 0x355234: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x355234u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_355238:
    // 0x355238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35523c:
    // 0x35523c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35523cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355240:
    // 0x355240: 0x24429210  addiu       $v0, $v0, -0x6DF0
    ctx->pc = 0x355240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939152));
label_355244:
    // 0x355244: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x355244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_355248:
    // 0x355248: 0x24c69240  addiu       $a2, $a2, -0x6DC0
    ctx->pc = 0x355248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939200));
label_35524c:
    // 0x35524c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35524cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355250:
    // 0x355250: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355250u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_355254:
    // 0x355254: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x355254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_355258:
    // 0x355258: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x355258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_35525c:
    // 0x35525c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35525cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355260:
    // 0x355260: 0xc117162  jal         func_45C588
label_355264:
    if (ctx->pc == 0x355264u) {
        ctx->pc = 0x355264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355260u;
        // 0x355264: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355268u;
        goto label_355268;
    }
    ctx->pc = 0x355260u;
    SET_GPR_U32(ctx, 31, 0x355268u);
    ctx->pc = 0x355264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355260u;
    // 0x355264: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x355260u, 0x355268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355268u;
label_355268:
    // 0x355268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x355268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35526c:
    // 0x35526c: 0xc119704  jal         func_465C10
label_355270:
    if (ctx->pc == 0x355270u) {
        ctx->pc = 0x355270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35526Cu;
        // 0x355270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355274u;
        goto label_355274;
    }
    ctx->pc = 0x35526Cu;
    SET_GPR_U32(ctx, 31, 0x355274u);
    ctx->pc = 0x355270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35526Cu;
    // 0x355270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x35526Cu, 0x355274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355274u;
label_355274:
    // 0x355274: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_355278:
    // 0x355278: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_35527c:
    if (ctx->pc == 0x35527Cu) {
        ctx->pc = 0x35527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355278u;
        // 0x35527c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355280u;
        goto label_355280;
    }
    ctx->pc = 0x355278u;
    {
        const bool branch_taken_0x355278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355278u;
        // 0x35527c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355278) {
            ctx->pc = 0x35528Cu;
            goto label_35528c;
        }
    }
    ctx->pc = 0x355280u;
label_355280:
    // 0x355280: 0xc115cfa  jal         func_4573E8
label_355284:
    if (ctx->pc == 0x355284u) {
        ctx->pc = 0x355284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355280u;
        // 0x355284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355288u;
        goto label_355288;
    }
    ctx->pc = 0x355280u;
    SET_GPR_U32(ctx, 31, 0x355288u);
    ctx->pc = 0x355284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355280u;
    // 0x355284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355280u, 0x355288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355288u;
label_355288:
    // 0x355288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35528c:
    // 0x35528c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35528cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355290:
    // 0x355290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355294:
    // 0x355294: 0x3e00008  jr          $ra
label_355298:
    if (ctx->pc == 0x355298u) {
        ctx->pc = 0x355298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355294u;
        // 0x355298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35529Cu;
        goto label_35529c;
    }
    ctx->pc = 0x355294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355294u;
        // 0x355298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35529Cu;
label_35529c:
    // 0x35529c: 0x0  nop
    ctx->pc = 0x35529cu;
    // NOP
label_3552a0:
    // 0x3552a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3552a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3552a4:
    // 0x3552a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3552a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3552a8:
    // 0x3552a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3552a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3552ac:
    // 0x3552ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3552acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3552b0:
    // 0x3552b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3552b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3552b4:
    // 0x3552b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3552b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3552b8:
    // 0x3552b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3552b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3552bc:
    // 0x3552bc: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3552bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3552c0:
    // 0x3552c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3552c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3552c4:
    // 0x3552c4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3552c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3552c8:
    // 0x3552c8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3552c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3552cc:
    // 0x3552cc: 0x40f809  jalr        $v0
label_3552d0:
    if (ctx->pc == 0x3552D0u) {
        ctx->pc = 0x3552D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3552CCu;
        // 0x3552d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3552D4u;
        goto label_3552d4;
    }
    ctx->pc = 0x3552CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3552D4u);
        ctx->pc = 0x3552D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3552CCu;
        // 0x3552d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3552CCu, 0x3552D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3552D4u;
label_3552d4:
    // 0x3552d4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3552d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3552d8:
    // 0x3552d8: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x3552d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3552dc:
    // 0x3552dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3552dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3552e0:
    // 0x3552e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3552e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3552e4:
    // 0x3552e4: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x3552e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_3552e8:
    // 0x3552e8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x3552e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3552ec:
    // 0x3552ec: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x3552ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_3552f0:
    // 0x3552f0: 0xc11703a  jal         func_45C0E8
label_3552f4:
    if (ctx->pc == 0x3552F4u) {
        ctx->pc = 0x3552F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3552F0u;
        // 0x3552f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3552F8u;
        goto label_3552f8;
    }
    ctx->pc = 0x3552F0u;
    SET_GPR_U32(ctx, 31, 0x3552F8u);
    ctx->pc = 0x3552F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3552F0u;
    // 0x3552f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3552F0u, 0x3552F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3552F8u;
label_3552f8:
    // 0x3552f8: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x3552f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3552fc:
    // 0x3552fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3552fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355300:
    // 0x355300: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x355300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355304:
    // 0x355304: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x355304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_355308:
    // 0x355308: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x355308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_35530c:
    // 0x35530c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35530cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355310:
    // 0x355310: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355314:
    // 0x355314: 0x60f809  jalr        $v1
label_355318:
    if (ctx->pc == 0x355318u) {
        ctx->pc = 0x355318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355314u;
        // 0x355318: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35531Cu;
        goto label_35531c;
    }
    ctx->pc = 0x355314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35531Cu);
        ctx->pc = 0x355318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355314u;
        // 0x355318: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355314u, 0x35531Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35531Cu;
label_35531c:
    // 0x35531c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x35531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_355320:
    // 0x355320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x355320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_355324:
    // 0x355324: 0xc119750  jal         func_465D40
label_355328:
    if (ctx->pc == 0x355328u) {
        ctx->pc = 0x355328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355324u;
        // 0x355328: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35532Cu;
        goto label_35532c;
    }
    ctx->pc = 0x355324u;
    SET_GPR_U32(ctx, 31, 0x35532Cu);
    ctx->pc = 0x355328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355324u;
    // 0x355328: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x355324u, 0x35532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35532Cu;
label_35532c:
    // 0x35532c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35532cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_355330:
    // 0x355330: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x355330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355334:
    // 0x355334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x355334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355338:
    // 0x355338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x355338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35533c:
    // 0x35533c: 0x3e00008  jr          $ra
label_355340:
    if (ctx->pc == 0x355340u) {
        ctx->pc = 0x355340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35533Cu;
        // 0x355340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355344u;
        goto label_355344;
    }
    ctx->pc = 0x35533Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35533Cu;
        // 0x355340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35533Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355344u;
label_355344:
    // 0x355344: 0x0  nop
    ctx->pc = 0x355344u;
    // NOP
label_355348:
    // 0x355348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35534c:
    // 0x35534c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35534cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355350:
    // 0x355350: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x355350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_355354:
    // 0x355354: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_355358:
    if (ctx->pc == 0x355358u) {
        ctx->pc = 0x355358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355354u;
        // 0x355358: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35535Cu;
        goto label_35535c;
    }
    ctx->pc = 0x355354u;
    {
        const bool branch_taken_0x355354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x355358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355354u;
        // 0x355358: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355354) {
            ctx->pc = 0x3553A0u;
            goto label_3553a0;
        }
    }
    ctx->pc = 0x35535Cu;
label_35535c:
    // 0x35535c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x35535cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_355360:
    // 0x355360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x355360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355364:
    // 0x355364: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_355368:
    if (ctx->pc == 0x355368u) {
        ctx->pc = 0x355368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355364u;
        // 0x355368: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35536Cu;
        goto label_35536c;
    }
    ctx->pc = 0x355364u;
    {
        const bool branch_taken_0x355364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x355368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355364u;
        // 0x355368: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355364) {
            ctx->pc = 0x355394u;
            goto label_355394;
        }
    }
    ctx->pc = 0x35536Cu;
label_35536c:
    // 0x35536c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35536cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_355370:
    // 0x355370: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x355370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_355374:
    // 0x355374: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x355374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355378:
    // 0x355378: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x355378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35537c:
    // 0x35537c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x35537cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_355380:
    // 0x355380: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x355380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355384:
    // 0x355384: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x355384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_355388:
    // 0x355388: 0xc11703a  jal         func_45C0E8
label_35538c:
    if (ctx->pc == 0x35538Cu) {
        ctx->pc = 0x35538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355388u;
        // 0x35538c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355390u;
        goto label_355390;
    }
    ctx->pc = 0x355388u;
    SET_GPR_U32(ctx, 31, 0x355390u);
    ctx->pc = 0x35538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355388u;
    // 0x35538c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x355388u, 0x355390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355390u;
label_355390:
    // 0x355390: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x355390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_355394:
    // 0x355394: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x355394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_355398:
    // 0x355398: 0x10000015  b           . + 4 + (0x15 << 2)
label_35539c:
    if (ctx->pc == 0x35539Cu) {
        ctx->pc = 0x35539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355398u;
        // 0x35539c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553A0u;
        goto label_3553a0;
    }
    ctx->pc = 0x355398u;
    {
        const bool branch_taken_0x355398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355398u;
        // 0x35539c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355398) {
            ctx->pc = 0x3553F0u;
            goto label_3553f0;
        }
    }
    ctx->pc = 0x3553A0u;
label_3553a0:
    // 0x3553a0: 0xc115ad6  jal         func_456B58
label_3553a4:
    if (ctx->pc == 0x3553A4u) {
        ctx->pc = 0x3553A8u;
        goto label_3553a8;
    }
    ctx->pc = 0x3553A0u;
    SET_GPR_U32(ctx, 31, 0x3553A8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3553A0u, 0x3553A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3553A8u;
label_3553a8:
    // 0x3553a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3553a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3553ac:
    // 0x3553ac: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3553acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3553b0:
    // 0x3553b0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3553b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3553b4:
    // 0x3553b4: 0xa0f809  jalr        $a1
label_3553b8:
    if (ctx->pc == 0x3553B8u) {
        ctx->pc = 0x3553B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553B4u;
        // 0x3553b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553BCu;
        goto label_3553bc;
    }
    ctx->pc = 0x3553B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3553BCu);
        ctx->pc = 0x3553B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553B4u;
        // 0x3553b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3553B4u, 0x3553BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3553BCu;
label_3553bc:
    // 0x3553bc: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x3553bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3553c0:
    // 0x3553c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3553c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3553c4:
    // 0x3553c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3553c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3553c8:
    // 0x3553c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3553c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3553cc:
    // 0x3553cc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3553ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3553d0:
    // 0x3553d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3553d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3553d4:
    // 0x3553d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3553d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3553d8:
    // 0x3553d8: 0x60f809  jalr        $v1
label_3553dc:
    if (ctx->pc == 0x3553DCu) {
        ctx->pc = 0x3553DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553D8u;
        // 0x3553dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553E0u;
        goto label_3553e0;
    }
    ctx->pc = 0x3553D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3553E0u);
        ctx->pc = 0x3553DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553D8u;
        // 0x3553dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3553D8u, 0x3553E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3553E0u;
label_3553e0:
    // 0x3553e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3553e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3553e4:
    // 0x3553e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3553e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3553e8:
    // 0x3553e8: 0xc119750  jal         func_465D40
label_3553ec:
    if (ctx->pc == 0x3553ECu) {
        ctx->pc = 0x3553ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553E8u;
        // 0x3553ec: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3553F0u;
        goto label_3553f0;
    }
    ctx->pc = 0x3553E8u;
    SET_GPR_U32(ctx, 31, 0x3553F0u);
    ctx->pc = 0x3553ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3553E8u;
    // 0x3553ec: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x3553E8u, 0x3553F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3553F0u;
label_3553f0:
    // 0x3553f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3553f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3553f4:
    // 0x3553f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3553f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3553f8:
    // 0x3553f8: 0x3e00008  jr          $ra
label_3553fc:
    if (ctx->pc == 0x3553FCu) {
        ctx->pc = 0x3553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553F8u;
        // 0x3553fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355400u;
        goto label_355400;
    }
    ctx->pc = 0x3553F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3553F8u;
        // 0x3553fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3553F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355400u;
label_355400:
    // 0x355400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x355400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_355404:
    // 0x355404: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x355404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_355408:
    // 0x355408: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x355408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35540c:
    // 0x35540c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35540cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355410:
    // 0x355410: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x355410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_355414:
    // 0x355414: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x355414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355418:
    // 0x355418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x355418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35541c:
    // 0x35541c: 0xc115ad6  jal         func_456B58
label_355420:
    if (ctx->pc == 0x355420u) {
        ctx->pc = 0x355420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35541Cu;
        // 0x355420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355424u;
        goto label_355424;
    }
    ctx->pc = 0x35541Cu;
    SET_GPR_U32(ctx, 31, 0x355424u);
    ctx->pc = 0x355420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35541Cu;
    // 0x355420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x35541Cu, 0x355424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355424u;
label_355424:
    // 0x355424: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x355424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_355428:
    // 0x355428: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x355428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35542c:
    // 0x35542c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x35542cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_355430:
    // 0x355430: 0xa0f809  jalr        $a1
label_355434:
    if (ctx->pc == 0x355434u) {
        ctx->pc = 0x355434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355430u;
        // 0x355434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355438u;
        goto label_355438;
    }
    ctx->pc = 0x355430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x355438u);
        ctx->pc = 0x355434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355430u;
        // 0x355434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355430u, 0x355438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355438u;
label_355438:
    // 0x355438: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x355438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35543c:
    // 0x35543c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x35543cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_355440:
    // 0x355440: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_355444:
    if (ctx->pc == 0x355444u) {
        ctx->pc = 0x355444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355440u;
        // 0x355444: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355448u;
        goto label_355448;
    }
    ctx->pc = 0x355440u;
    {
        const bool branch_taken_0x355440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x355444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355440u;
        // 0x355444: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355440) {
            ctx->pc = 0x3554A4u;
            goto label_3554a4;
        }
    }
    ctx->pc = 0x355448u;
label_355448:
    // 0x355448: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x355448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35544c:
    // 0x35544c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_355450:
    if (ctx->pc == 0x355450u) {
        ctx->pc = 0x355450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35544Cu;
        // 0x355450: 0x8e08001c  lw          $t0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355454u;
        goto label_355454;
    }
    ctx->pc = 0x35544Cu;
    {
        const bool branch_taken_0x35544c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35544c) {
            ctx->pc = 0x355450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35544Cu;
            // 0x355450: 0x8e08001c  lw          $t0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355484u;
            goto label_355484;
        }
    }
    ctx->pc = 0x355454u;
label_355454:
    // 0x355454: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x355454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_355458:
    // 0x355458: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x355458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_35545c:
    // 0x35545c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35545cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355460:
    // 0x355460: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x355460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355464:
    // 0x355464: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x355464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355468:
    // 0x355468: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x355468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_35546c:
    // 0x35546c: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x35546cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355470:
    // 0x355470: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x355470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_355474:
    // 0x355474: 0xc117028  jal         func_45C0A0
label_355478:
    if (ctx->pc == 0x355478u) {
        ctx->pc = 0x355478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355474u;
        // 0x355478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35547Cu;
        goto label_35547c;
    }
    ctx->pc = 0x355474u;
    SET_GPR_U32(ctx, 31, 0x35547Cu);
    ctx->pc = 0x355478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355474u;
    // 0x355478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x355474u, 0x35547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35547Cu;
label_35547c:
    // 0x35547c: 0x10000008  b           . + 4 + (0x8 << 2)
label_355480:
    if (ctx->pc == 0x355480u) {
        ctx->pc = 0x355480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35547Cu;
        // 0x355480: 0xae120020  sw          $s2, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355484u;
        goto label_355484;
    }
    ctx->pc = 0x35547Cu;
    {
        const bool branch_taken_0x35547c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35547Cu;
        // 0x355480: 0xae120020  sw          $s2, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35547c) {
            ctx->pc = 0x3554A0u;
            goto label_3554a0;
        }
    }
    ctx->pc = 0x355484u;
label_355484:
    // 0x355484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x355484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355488:
    // 0x355488: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x355488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35548c:
    // 0x35548c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x35548cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_355490:
    // 0x355490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355494:
    // 0x355494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355498:
    // 0x355498: 0x60f809  jalr        $v1
label_35549c:
    if (ctx->pc == 0x35549Cu) {
        ctx->pc = 0x35549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355498u;
        // 0x35549c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3554A0u;
        goto label_3554a0;
    }
    ctx->pc = 0x355498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3554A0u);
        ctx->pc = 0x35549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355498u;
        // 0x35549c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355498u, 0x3554A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3554A0u;
label_3554a0:
    // 0x3554a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3554a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3554a4:
    // 0x3554a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3554a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3554a8:
    // 0x3554a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3554a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3554ac:
    // 0x3554ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3554acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3554b0:
    // 0x3554b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3554b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3554b4:
    // 0x3554b4: 0x3e00008  jr          $ra
label_3554b8:
    if (ctx->pc == 0x3554B8u) {
        ctx->pc = 0x3554B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3554B4u;
        // 0x3554b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3554BCu;
        goto label_3554bc;
    }
    ctx->pc = 0x3554B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3554B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3554B4u;
        // 0x3554b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3554B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3554BCu;
label_3554bc:
    // 0x3554bc: 0x0  nop
    ctx->pc = 0x3554bcu;
    // NOP
}
