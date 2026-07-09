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

// Function: sub_00367338
// Address: 0x367338 - 0x3675c8
void sub_00367338_0x367338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00367338_0x367338");
#endif

    switch (ctx->pc) {
        case 0x367338u: goto label_367338;
        case 0x36733cu: goto label_36733c;
        case 0x367340u: goto label_367340;
        case 0x367344u: goto label_367344;
        case 0x367348u: goto label_367348;
        case 0x36734cu: goto label_36734c;
        case 0x367350u: goto label_367350;
        case 0x367354u: goto label_367354;
        case 0x367358u: goto label_367358;
        case 0x36735cu: goto label_36735c;
        case 0x367360u: goto label_367360;
        case 0x367364u: goto label_367364;
        case 0x367368u: goto label_367368;
        case 0x36736cu: goto label_36736c;
        case 0x367370u: goto label_367370;
        case 0x367374u: goto label_367374;
        case 0x367378u: goto label_367378;
        case 0x36737cu: goto label_36737c;
        case 0x367380u: goto label_367380;
        case 0x367384u: goto label_367384;
        case 0x367388u: goto label_367388;
        case 0x36738cu: goto label_36738c;
        case 0x367390u: goto label_367390;
        case 0x367394u: goto label_367394;
        case 0x367398u: goto label_367398;
        case 0x36739cu: goto label_36739c;
        case 0x3673a0u: goto label_3673a0;
        case 0x3673a4u: goto label_3673a4;
        case 0x3673a8u: goto label_3673a8;
        case 0x3673acu: goto label_3673ac;
        case 0x3673b0u: goto label_3673b0;
        case 0x3673b4u: goto label_3673b4;
        case 0x3673b8u: goto label_3673b8;
        case 0x3673bcu: goto label_3673bc;
        case 0x3673c0u: goto label_3673c0;
        case 0x3673c4u: goto label_3673c4;
        case 0x3673c8u: goto label_3673c8;
        case 0x3673ccu: goto label_3673cc;
        case 0x3673d0u: goto label_3673d0;
        case 0x3673d4u: goto label_3673d4;
        case 0x3673d8u: goto label_3673d8;
        case 0x3673dcu: goto label_3673dc;
        case 0x3673e0u: goto label_3673e0;
        case 0x3673e4u: goto label_3673e4;
        case 0x3673e8u: goto label_3673e8;
        case 0x3673ecu: goto label_3673ec;
        case 0x3673f0u: goto label_3673f0;
        case 0x3673f4u: goto label_3673f4;
        case 0x3673f8u: goto label_3673f8;
        case 0x3673fcu: goto label_3673fc;
        case 0x367400u: goto label_367400;
        case 0x367404u: goto label_367404;
        case 0x367408u: goto label_367408;
        case 0x36740cu: goto label_36740c;
        case 0x367410u: goto label_367410;
        case 0x367414u: goto label_367414;
        case 0x367418u: goto label_367418;
        case 0x36741cu: goto label_36741c;
        case 0x367420u: goto label_367420;
        case 0x367424u: goto label_367424;
        case 0x367428u: goto label_367428;
        case 0x36742cu: goto label_36742c;
        case 0x367430u: goto label_367430;
        case 0x367434u: goto label_367434;
        case 0x367438u: goto label_367438;
        case 0x36743cu: goto label_36743c;
        case 0x367440u: goto label_367440;
        case 0x367444u: goto label_367444;
        case 0x367448u: goto label_367448;
        case 0x36744cu: goto label_36744c;
        case 0x367450u: goto label_367450;
        case 0x367454u: goto label_367454;
        case 0x367458u: goto label_367458;
        case 0x36745cu: goto label_36745c;
        case 0x367460u: goto label_367460;
        case 0x367464u: goto label_367464;
        case 0x367468u: goto label_367468;
        case 0x36746cu: goto label_36746c;
        case 0x367470u: goto label_367470;
        case 0x367474u: goto label_367474;
        case 0x367478u: goto label_367478;
        case 0x36747cu: goto label_36747c;
        case 0x367480u: goto label_367480;
        case 0x367484u: goto label_367484;
        case 0x367488u: goto label_367488;
        case 0x36748cu: goto label_36748c;
        case 0x367490u: goto label_367490;
        case 0x367494u: goto label_367494;
        case 0x367498u: goto label_367498;
        case 0x36749cu: goto label_36749c;
        case 0x3674a0u: goto label_3674a0;
        case 0x3674a4u: goto label_3674a4;
        case 0x3674a8u: goto label_3674a8;
        case 0x3674acu: goto label_3674ac;
        case 0x3674b0u: goto label_3674b0;
        case 0x3674b4u: goto label_3674b4;
        case 0x3674b8u: goto label_3674b8;
        case 0x3674bcu: goto label_3674bc;
        case 0x3674c0u: goto label_3674c0;
        case 0x3674c4u: goto label_3674c4;
        case 0x3674c8u: goto label_3674c8;
        case 0x3674ccu: goto label_3674cc;
        case 0x3674d0u: goto label_3674d0;
        case 0x3674d4u: goto label_3674d4;
        case 0x3674d8u: goto label_3674d8;
        case 0x3674dcu: goto label_3674dc;
        case 0x3674e0u: goto label_3674e0;
        case 0x3674e4u: goto label_3674e4;
        case 0x3674e8u: goto label_3674e8;
        case 0x3674ecu: goto label_3674ec;
        case 0x3674f0u: goto label_3674f0;
        case 0x3674f4u: goto label_3674f4;
        case 0x3674f8u: goto label_3674f8;
        case 0x3674fcu: goto label_3674fc;
        case 0x367500u: goto label_367500;
        case 0x367504u: goto label_367504;
        case 0x367508u: goto label_367508;
        case 0x36750cu: goto label_36750c;
        case 0x367510u: goto label_367510;
        case 0x367514u: goto label_367514;
        case 0x367518u: goto label_367518;
        case 0x36751cu: goto label_36751c;
        case 0x367520u: goto label_367520;
        case 0x367524u: goto label_367524;
        case 0x367528u: goto label_367528;
        case 0x36752cu: goto label_36752c;
        case 0x367530u: goto label_367530;
        case 0x367534u: goto label_367534;
        case 0x367538u: goto label_367538;
        case 0x36753cu: goto label_36753c;
        case 0x367540u: goto label_367540;
        case 0x367544u: goto label_367544;
        case 0x367548u: goto label_367548;
        case 0x36754cu: goto label_36754c;
        case 0x367550u: goto label_367550;
        case 0x367554u: goto label_367554;
        case 0x367558u: goto label_367558;
        case 0x36755cu: goto label_36755c;
        case 0x367560u: goto label_367560;
        case 0x367564u: goto label_367564;
        case 0x367568u: goto label_367568;
        case 0x36756cu: goto label_36756c;
        case 0x367570u: goto label_367570;
        case 0x367574u: goto label_367574;
        case 0x367578u: goto label_367578;
        case 0x36757cu: goto label_36757c;
        case 0x367580u: goto label_367580;
        case 0x367584u: goto label_367584;
        case 0x367588u: goto label_367588;
        case 0x36758cu: goto label_36758c;
        case 0x367590u: goto label_367590;
        case 0x367594u: goto label_367594;
        case 0x367598u: goto label_367598;
        case 0x36759cu: goto label_36759c;
        case 0x3675a0u: goto label_3675a0;
        case 0x3675a4u: goto label_3675a4;
        case 0x3675a8u: goto label_3675a8;
        case 0x3675acu: goto label_3675ac;
        case 0x3675b0u: goto label_3675b0;
        case 0x3675b4u: goto label_3675b4;
        case 0x3675b8u: goto label_3675b8;
        case 0x3675bcu: goto label_3675bc;
        case 0x3675c0u: goto label_3675c0;
        case 0x3675c4u: goto label_3675c4;
        default: break;
    }

    ctx->pc = 0x367338u;

label_367338:
    // 0x367338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x367338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36733c:
    // 0x36733c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36733cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367340:
    // 0x367340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367344:
    // 0x367344: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_367348:
    // 0x367348: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36734c:
    // 0x36734c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36734cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367350:
    // 0x367350: 0xc0dd9ea  jal         func_3767A8
label_367354:
    if (ctx->pc == 0x367354u) {
        ctx->pc = 0x367354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367350u;
        // 0x367354: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367358u;
        goto label_367358;
    }
    ctx->pc = 0x367350u;
    SET_GPR_U32(ctx, 31, 0x367358u);
    ctx->pc = 0x367354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367350u;
    // 0x367354: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3767A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3767A8u, 0x367350u, 0x367358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367358u;
label_367358:
    // 0x367358: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x367358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_36735c:
    // 0x36735c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36735cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_367360:
    // 0x367360: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x367360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_367364:
    // 0x367364: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x367364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_367368:
    // 0x367368: 0x2463abc0  addiu       $v1, $v1, -0x5440
    ctx->pc = 0x367368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945728));
label_36736c:
    // 0x36736c: 0x2484abe8  addiu       $a0, $a0, -0x5418
    ctx->pc = 0x36736cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945768));
label_367370:
    // 0x367370: 0x2442ab98  addiu       $v0, $v0, -0x5468
    ctx->pc = 0x367370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945688));
label_367374:
    // 0x367374: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x367374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_367378:
    // 0x367378: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x367378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_36737c:
    // 0x36737c: 0xc117194  jal         func_45C650
label_367380:
    if (ctx->pc == 0x367380u) {
        ctx->pc = 0x367380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36737Cu;
        // 0x367380: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367384u;
        goto label_367384;
    }
    ctx->pc = 0x36737Cu;
    SET_GPR_U32(ctx, 31, 0x367384u);
    ctx->pc = 0x367380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36737Cu;
    // 0x367380: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36737Cu, 0x367384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367384u;
label_367384:
    // 0x367384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367388:
    // 0x367388: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x367388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36738c:
    // 0x36738c: 0xc117ac4  jal         func_45EB10
label_367390:
    if (ctx->pc == 0x367390u) {
        ctx->pc = 0x367390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36738Cu;
        // 0x367390: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367394u;
        goto label_367394;
    }
    ctx->pc = 0x36738Cu;
    SET_GPR_U32(ctx, 31, 0x367394u);
    ctx->pc = 0x367390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36738Cu;
    // 0x367390: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36738Cu, 0x367394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367394u;
label_367394:
    // 0x367394: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x367394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_367398:
    // 0x367398: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36739c:
    // 0x36739c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x36739cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_3673a0:
    // 0x3673a0: 0xae0001fc  sw          $zero, 0x1FC($s0)
    ctx->pc = 0x3673a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
label_3673a4:
    // 0x3673a4: 0xae0301f8  sw          $v1, 0x1F8($s0)
    ctx->pc = 0x3673a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 3));
label_3673a8:
    // 0x3673a8: 0xae00020c  sw          $zero, 0x20C($s0)
    ctx->pc = 0x3673a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 0));
label_3673ac:
    // 0x3673ac: 0xae000210  sw          $zero, 0x210($s0)
    ctx->pc = 0x3673acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 0));
label_3673b0:
    // 0x3673b0: 0xae000214  sw          $zero, 0x214($s0)
    ctx->pc = 0x3673b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 0));
label_3673b4:
    // 0x3673b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3673b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3673b8:
    // 0x3673b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3673b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3673bc:
    // 0x3673bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3673bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3673c0:
    // 0x3673c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3673c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3673c4:
    // 0x3673c4: 0x3e00008  jr          $ra
label_3673c8:
    if (ctx->pc == 0x3673C8u) {
        ctx->pc = 0x3673C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3673C4u;
        // 0x3673c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3673CCu;
        goto label_3673cc;
    }
    ctx->pc = 0x3673C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3673C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3673C4u;
        // 0x3673c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3673C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3673CCu;
label_3673cc:
    // 0x3673cc: 0x0  nop
    ctx->pc = 0x3673ccu;
    // NOP
label_3673d0:
    // 0x3673d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3673d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3673d4:
    // 0x3673d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3673d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3673d8:
    // 0x3673d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3673d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3673dc:
    // 0x3673dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3673dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3673e0:
    // 0x3673e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3673e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3673e4:
    // 0x3673e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3673e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3673e8:
    // 0x3673e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3673e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3673ec:
    // 0x3673ec: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3673ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3673f0:
    // 0x3673f0: 0x2442abc0  addiu       $v0, $v0, -0x5440
    ctx->pc = 0x3673f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945728));
label_3673f4:
    // 0x3673f4: 0x2463ab98  addiu       $v1, $v1, -0x5468
    ctx->pc = 0x3673f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945688));
label_3673f8:
    // 0x3673f8: 0x2484abe8  addiu       $a0, $a0, -0x5418
    ctx->pc = 0x3673f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945768));
label_3673fc:
    // 0x3673fc: 0x8e060214  lw          $a2, 0x214($s0)
    ctx->pc = 0x3673fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
label_367400:
    // 0x367400: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x367400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367404:
    // 0x367404: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x367404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_367408:
    // 0x367408: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x367408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36740c:
    // 0x36740c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_367410:
    if (ctx->pc == 0x367410u) {
        ctx->pc = 0x367410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36740Cu;
        // 0x367410: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367414u;
        goto label_367414;
    }
    ctx->pc = 0x36740Cu;
    {
        const bool branch_taken_0x36740c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x367410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36740Cu;
        // 0x367410: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36740c) {
            ctx->pc = 0x36742Cu;
            goto label_36742c;
        }
    }
    ctx->pc = 0x367414u;
label_367414:
    // 0x367414: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x367414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_367418:
    // 0x367418: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x367418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36741c:
    // 0x36741c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36741cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_367420:
    // 0x367420: 0x60f809  jalr        $v1
label_367424:
    if (ctx->pc == 0x367424u) {
        ctx->pc = 0x367424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367420u;
        // 0x367424: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367428u;
        goto label_367428;
    }
    ctx->pc = 0x367420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367428u);
        ctx->pc = 0x367424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367420u;
        // 0x367424: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367420u, 0x367428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367428u;
label_367428:
    // 0x367428: 0xae000214  sw          $zero, 0x214($s0)
    ctx->pc = 0x367428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 0));
label_36742c:
    // 0x36742c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x36742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_367430:
    // 0x367430: 0xc117b14  jal         func_45EC50
label_367434:
    if (ctx->pc == 0x367434u) {
        ctx->pc = 0x367434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367430u;
        // 0x367434: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367438u;
        goto label_367438;
    }
    ctx->pc = 0x367430u;
    SET_GPR_U32(ctx, 31, 0x367438u);
    ctx->pc = 0x367434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367430u;
    // 0x367434: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x367430u, 0x367438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367438u;
label_367438:
    // 0x367438: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x367438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36743c:
    // 0x36743c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36743cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_367440:
    // 0x367440: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x367440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
label_367444:
    // 0x367444: 0x2463ae88  addiu       $v1, $v1, -0x5178
    ctx->pc = 0x367444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946440));
label_367448:
    // 0x367448: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x367448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36744c:
    // 0x36744c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36744cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367450:
    // 0x367450: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x367450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_367454:
    // 0x367454: 0xc0dd9f8  jal         func_3767E0
label_367458:
    if (ctx->pc == 0x367458u) {
        ctx->pc = 0x367458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367454u;
        // 0x367458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36745Cu;
        goto label_36745c;
    }
    ctx->pc = 0x367454u;
    SET_GPR_U32(ctx, 31, 0x36745Cu);
    ctx->pc = 0x367458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367454u;
    // 0x367458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3767E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3767E0u, 0x367454u, 0x36745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36745Cu;
label_36745c:
    // 0x36745c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36745cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_367460:
    // 0x367460: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_367464:
    if (ctx->pc == 0x367464u) {
        ctx->pc = 0x367464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367460u;
        // 0x367464: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367468u;
        goto label_367468;
    }
    ctx->pc = 0x367460u;
    {
        const bool branch_taken_0x367460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367460) {
            ctx->pc = 0x367464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367460u;
            // 0x367464: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367474u;
            goto label_367474;
        }
    }
    ctx->pc = 0x367468u;
label_367468:
    // 0x367468: 0xc115cfa  jal         func_4573E8
label_36746c:
    if (ctx->pc == 0x36746Cu) {
        ctx->pc = 0x36746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367468u;
        // 0x36746c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367470u;
        goto label_367470;
    }
    ctx->pc = 0x367468u;
    SET_GPR_U32(ctx, 31, 0x367470u);
    ctx->pc = 0x36746Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367468u;
    // 0x36746c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x367468u, 0x367470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367470u;
label_367470:
    // 0x367470: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367474:
    // 0x367474: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x367474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367478:
    // 0x367478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36747c:
    // 0x36747c: 0x3e00008  jr          $ra
label_367480:
    if (ctx->pc == 0x367480u) {
        ctx->pc = 0x367480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36747Cu;
        // 0x367480: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367484u;
        goto label_367484;
    }
    ctx->pc = 0x36747Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36747Cu;
        // 0x367480: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36747Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367484u;
label_367484:
    // 0x367484: 0x0  nop
    ctx->pc = 0x367484u;
    // NOP
label_367488:
    // 0x367488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x367488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36748c:
    // 0x36748c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36748cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367490:
    // 0x367490: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x367490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367494:
    // 0x367494: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x367494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367498:
    // 0x367498: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x367498u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36749c:
    // 0x36749c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36749cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3674a0:
    // 0x3674a0: 0x40f809  jalr        $v0
label_3674a4:
    if (ctx->pc == 0x3674A4u) {
        ctx->pc = 0x3674A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674A0u;
        // 0x3674a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674A8u;
        goto label_3674a8;
    }
    ctx->pc = 0x3674A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3674A8u);
        ctx->pc = 0x3674A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674A0u;
        // 0x3674a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3674A0u, 0x3674A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3674A8u;
label_3674a8:
    // 0x3674a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3674a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3674ac:
    // 0x3674ac: 0x3e00008  jr          $ra
label_3674b0:
    if (ctx->pc == 0x3674B0u) {
        ctx->pc = 0x3674B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674ACu;
        // 0x3674b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674B4u;
        goto label_3674b4;
    }
    ctx->pc = 0x3674ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3674B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674ACu;
        // 0x3674b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3674ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3674B4u;
label_3674b4:
    // 0x3674b4: 0x0  nop
    ctx->pc = 0x3674b4u;
    // NOP
label_3674b8:
    // 0x3674b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3674b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3674bc:
    // 0x3674bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3674bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3674c0:
    // 0x3674c0: 0xc0da52c  jal         func_3694B0
label_3674c4:
    if (ctx->pc == 0x3674C4u) {
        ctx->pc = 0x3674C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674C0u;
        // 0x3674c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674C8u;
        goto label_3674c8;
    }
    ctx->pc = 0x3674C0u;
    SET_GPR_U32(ctx, 31, 0x3674C8u);
    ctx->pc = 0x3674C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3674C0u;
    // 0x3674c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3674C0u, 0x3674C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3674C8u;
label_3674c8:
    // 0x3674c8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3674c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3674cc:
    // 0x3674cc: 0x244401b8  addiu       $a0, $v0, 0x1B8
    ctx->pc = 0x3674ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 440));
label_3674d0:
    // 0x3674d0: 0x24630510  addiu       $v1, $v1, 0x510
    ctx->pc = 0x3674d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1296));
label_3674d4:
    // 0x3674d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3674d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3674d8:
    // 0x3674d8: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x3674d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_3674dc:
    // 0x3674dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3674dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3674e0:
    // 0x3674e0: 0x3e00008  jr          $ra
label_3674e4:
    if (ctx->pc == 0x3674E4u) {
        ctx->pc = 0x3674E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674E0u;
        // 0x3674e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674E8u;
        goto label_3674e8;
    }
    ctx->pc = 0x3674E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3674E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674E0u;
        // 0x3674e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3674E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3674E8u;
label_3674e8:
    // 0x3674e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3674e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3674ec:
    // 0x3674ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3674ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3674f0:
    // 0x3674f0: 0xc0da52c  jal         func_3694B0
label_3674f4:
    if (ctx->pc == 0x3674F4u) {
        ctx->pc = 0x3674F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674F0u;
        // 0x3674f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3674F8u;
        goto label_3674f8;
    }
    ctx->pc = 0x3674F0u;
    SET_GPR_U32(ctx, 31, 0x3674F8u);
    ctx->pc = 0x3674F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3674F0u;
    // 0x3674f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3674F0u, 0x3674F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3674F8u;
label_3674f8:
    // 0x3674f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3674f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3674fc:
    // 0x3674fc: 0x244401cc  addiu       $a0, $v0, 0x1CC
    ctx->pc = 0x3674fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 460));
label_367500:
    // 0x367500: 0x24630510  addiu       $v1, $v1, 0x510
    ctx->pc = 0x367500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1296));
label_367504:
    // 0x367504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367508:
    // 0x367508: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x367508u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_36750c:
    // 0x36750c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36750cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_367510:
    // 0x367510: 0x3e00008  jr          $ra
label_367514:
    if (ctx->pc == 0x367514u) {
        ctx->pc = 0x367514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367510u;
        // 0x367514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367518u;
        goto label_367518;
    }
    ctx->pc = 0x367510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367510u;
        // 0x367514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367518u;
label_367518:
    // 0x367518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36751c:
    // 0x36751c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_367520:
    // 0x367520: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x367520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_367524:
    // 0x367524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367528:
    // 0x367528: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x367528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36752c:
    // 0x36752c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x36752cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367530:
    // 0x367530: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x367530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367534:
    // 0x367534: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x367534u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367538:
    // 0x367538: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36753c:
    // 0x36753c: 0x40f809  jalr        $v0
label_367540:
    if (ctx->pc == 0x367540u) {
        ctx->pc = 0x367540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36753Cu;
        // 0x367540: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367544u;
        goto label_367544;
    }
    ctx->pc = 0x36753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367544u);
        ctx->pc = 0x367540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36753Cu;
        // 0x367540: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36753Cu, 0x367544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367544u;
label_367544:
    // 0x367544: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x367544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_367548:
    // 0x367548: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36754c:
    // 0x36754c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36754cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_367550:
    // 0x367550: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x367550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_367554:
    // 0x367554: 0x40f809  jalr        $v0
label_367558:
    if (ctx->pc == 0x367558u) {
        ctx->pc = 0x367558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367554u;
        // 0x367558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36755Cu;
        goto label_36755c;
    }
    ctx->pc = 0x367554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36755Cu);
        ctx->pc = 0x367558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367554u;
        // 0x367558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367554u, 0x36755Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36755Cu;
label_36755c:
    // 0x36755c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36755cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367560:
    // 0x367560: 0xc115c8c  jal         func_457230
label_367564:
    if (ctx->pc == 0x367564u) {
        ctx->pc = 0x367564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367560u;
        // 0x367564: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367568u;
        goto label_367568;
    }
    ctx->pc = 0x367560u;
    SET_GPR_U32(ctx, 31, 0x367568u);
    ctx->pc = 0x367564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367560u;
    // 0x367564: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x367560u, 0x367568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367568u;
label_367568:
    // 0x367568: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36756c:
    // 0x36756c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36756cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367570:
    // 0x367570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367574:
    // 0x367574: 0x3e00008  jr          $ra
label_367578:
    if (ctx->pc == 0x367578u) {
        ctx->pc = 0x367578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367574u;
        // 0x367578: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36757Cu;
        goto label_36757c;
    }
    ctx->pc = 0x367574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367574u;
        // 0x367578: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36757Cu;
label_36757c:
    // 0x36757c: 0x0  nop
    ctx->pc = 0x36757cu;
    // NOP
label_367580:
    // 0x367580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_367584:
    // 0x367584: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367588:
    // 0x367588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36758c:
    // 0x36758c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36758cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367590:
    // 0x367590: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x367590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367594:
    // 0x367594: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x367594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367598:
    // 0x367598: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x367598u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36759c:
    // 0x36759c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3675a0:
    // 0x3675a0: 0x40f809  jalr        $v0
label_3675a4:
    if (ctx->pc == 0x3675A4u) {
        ctx->pc = 0x3675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675A0u;
        // 0x3675a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675A8u;
        goto label_3675a8;
    }
    ctx->pc = 0x3675A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3675A8u);
        ctx->pc = 0x3675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675A0u;
        // 0x3675a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3675A0u, 0x3675A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3675A8u;
label_3675a8:
    // 0x3675a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3675a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3675ac:
    // 0x3675ac: 0xc115c8c  jal         func_457230
label_3675b0:
    if (ctx->pc == 0x3675B0u) {
        ctx->pc = 0x3675B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675ACu;
        // 0x3675b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675B4u;
        goto label_3675b4;
    }
    ctx->pc = 0x3675ACu;
    SET_GPR_U32(ctx, 31, 0x3675B4u);
    ctx->pc = 0x3675B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3675ACu;
    // 0x3675b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x3675ACu, 0x3675B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3675B4u;
label_3675b4:
    // 0x3675b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3675b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3675b8:
    // 0x3675b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3675b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3675bc:
    // 0x3675bc: 0x3e00008  jr          $ra
label_3675c0:
    if (ctx->pc == 0x3675C0u) {
        ctx->pc = 0x3675C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675BCu;
        // 0x3675c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675C4u;
        goto label_3675c4;
    }
    ctx->pc = 0x3675BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3675C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675BCu;
        // 0x3675c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3675BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3675C4u;
label_3675c4:
    // 0x3675c4: 0x0  nop
    ctx->pc = 0x3675c4u;
    // NOP
}
