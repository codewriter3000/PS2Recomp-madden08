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

// Function: sub_00336330
// Address: 0x336330 - 0x336530
void sub_00336330_0x336330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336330_0x336330");
#endif

    switch (ctx->pc) {
        case 0x336330u: goto label_336330;
        case 0x336334u: goto label_336334;
        case 0x336338u: goto label_336338;
        case 0x33633cu: goto label_33633c;
        case 0x336340u: goto label_336340;
        case 0x336344u: goto label_336344;
        case 0x336348u: goto label_336348;
        case 0x33634cu: goto label_33634c;
        case 0x336350u: goto label_336350;
        case 0x336354u: goto label_336354;
        case 0x336358u: goto label_336358;
        case 0x33635cu: goto label_33635c;
        case 0x336360u: goto label_336360;
        case 0x336364u: goto label_336364;
        case 0x336368u: goto label_336368;
        case 0x33636cu: goto label_33636c;
        case 0x336370u: goto label_336370;
        case 0x336374u: goto label_336374;
        case 0x336378u: goto label_336378;
        case 0x33637cu: goto label_33637c;
        case 0x336380u: goto label_336380;
        case 0x336384u: goto label_336384;
        case 0x336388u: goto label_336388;
        case 0x33638cu: goto label_33638c;
        case 0x336390u: goto label_336390;
        case 0x336394u: goto label_336394;
        case 0x336398u: goto label_336398;
        case 0x33639cu: goto label_33639c;
        case 0x3363a0u: goto label_3363a0;
        case 0x3363a4u: goto label_3363a4;
        case 0x3363a8u: goto label_3363a8;
        case 0x3363acu: goto label_3363ac;
        case 0x3363b0u: goto label_3363b0;
        case 0x3363b4u: goto label_3363b4;
        case 0x3363b8u: goto label_3363b8;
        case 0x3363bcu: goto label_3363bc;
        case 0x3363c0u: goto label_3363c0;
        case 0x3363c4u: goto label_3363c4;
        case 0x3363c8u: goto label_3363c8;
        case 0x3363ccu: goto label_3363cc;
        case 0x3363d0u: goto label_3363d0;
        case 0x3363d4u: goto label_3363d4;
        case 0x3363d8u: goto label_3363d8;
        case 0x3363dcu: goto label_3363dc;
        case 0x3363e0u: goto label_3363e0;
        case 0x3363e4u: goto label_3363e4;
        case 0x3363e8u: goto label_3363e8;
        case 0x3363ecu: goto label_3363ec;
        case 0x3363f0u: goto label_3363f0;
        case 0x3363f4u: goto label_3363f4;
        case 0x3363f8u: goto label_3363f8;
        case 0x3363fcu: goto label_3363fc;
        case 0x336400u: goto label_336400;
        case 0x336404u: goto label_336404;
        case 0x336408u: goto label_336408;
        case 0x33640cu: goto label_33640c;
        case 0x336410u: goto label_336410;
        case 0x336414u: goto label_336414;
        case 0x336418u: goto label_336418;
        case 0x33641cu: goto label_33641c;
        case 0x336420u: goto label_336420;
        case 0x336424u: goto label_336424;
        case 0x336428u: goto label_336428;
        case 0x33642cu: goto label_33642c;
        case 0x336430u: goto label_336430;
        case 0x336434u: goto label_336434;
        case 0x336438u: goto label_336438;
        case 0x33643cu: goto label_33643c;
        case 0x336440u: goto label_336440;
        case 0x336444u: goto label_336444;
        case 0x336448u: goto label_336448;
        case 0x33644cu: goto label_33644c;
        case 0x336450u: goto label_336450;
        case 0x336454u: goto label_336454;
        case 0x336458u: goto label_336458;
        case 0x33645cu: goto label_33645c;
        case 0x336460u: goto label_336460;
        case 0x336464u: goto label_336464;
        case 0x336468u: goto label_336468;
        case 0x33646cu: goto label_33646c;
        case 0x336470u: goto label_336470;
        case 0x336474u: goto label_336474;
        case 0x336478u: goto label_336478;
        case 0x33647cu: goto label_33647c;
        case 0x336480u: goto label_336480;
        case 0x336484u: goto label_336484;
        case 0x336488u: goto label_336488;
        case 0x33648cu: goto label_33648c;
        case 0x336490u: goto label_336490;
        case 0x336494u: goto label_336494;
        case 0x336498u: goto label_336498;
        case 0x33649cu: goto label_33649c;
        case 0x3364a0u: goto label_3364a0;
        case 0x3364a4u: goto label_3364a4;
        case 0x3364a8u: goto label_3364a8;
        case 0x3364acu: goto label_3364ac;
        case 0x3364b0u: goto label_3364b0;
        case 0x3364b4u: goto label_3364b4;
        case 0x3364b8u: goto label_3364b8;
        case 0x3364bcu: goto label_3364bc;
        case 0x3364c0u: goto label_3364c0;
        case 0x3364c4u: goto label_3364c4;
        case 0x3364c8u: goto label_3364c8;
        case 0x3364ccu: goto label_3364cc;
        case 0x3364d0u: goto label_3364d0;
        case 0x3364d4u: goto label_3364d4;
        case 0x3364d8u: goto label_3364d8;
        case 0x3364dcu: goto label_3364dc;
        case 0x3364e0u: goto label_3364e0;
        case 0x3364e4u: goto label_3364e4;
        case 0x3364e8u: goto label_3364e8;
        case 0x3364ecu: goto label_3364ec;
        case 0x3364f0u: goto label_3364f0;
        case 0x3364f4u: goto label_3364f4;
        case 0x3364f8u: goto label_3364f8;
        case 0x3364fcu: goto label_3364fc;
        case 0x336500u: goto label_336500;
        case 0x336504u: goto label_336504;
        case 0x336508u: goto label_336508;
        case 0x33650cu: goto label_33650c;
        case 0x336510u: goto label_336510;
        case 0x336514u: goto label_336514;
        case 0x336518u: goto label_336518;
        case 0x33651cu: goto label_33651c;
        case 0x336520u: goto label_336520;
        case 0x336524u: goto label_336524;
        case 0x336528u: goto label_336528;
        case 0x33652cu: goto label_33652c;
        default: break;
    }

    ctx->pc = 0x336330u;

label_336330:
    // 0x336330: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x336330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_336334:
    // 0x336334: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x336334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_336338:
    // 0x336338: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x336338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_33633c:
    // 0x33633c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x33633cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_336340:
    // 0x336340: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x336340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336344:
    // 0x336344: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x336344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_336348:
    // 0x336348: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x336348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33634c:
    // 0x33634c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x33634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_336350:
    // 0x336350: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x336350u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_336354:
    // 0x336354: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x336354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_336358:
    // 0x336358: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x336358u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33635c:
    // 0x33635c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x33635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_336360:
    // 0x336360: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x336360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_336364:
    // 0x336364: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x336364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_336368:
    // 0x336368: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x336368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_33636c:
    // 0x33636c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33636cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_336370:
    // 0x336370: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x336370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_336374:
    // 0x336374: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_336378:
    if (ctx->pc == 0x336378u) {
        ctx->pc = 0x336378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336374u;
        // 0x336378: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33637Cu;
        goto label_33637c;
    }
    ctx->pc = 0x336374u;
    {
        const bool branch_taken_0x336374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x336378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336374u;
        // 0x336378: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336374) {
            ctx->pc = 0x3363A0u;
            goto label_3363a0;
        }
    }
    ctx->pc = 0x33637Cu;
label_33637c:
    // 0x33637c: 0x262200dc  addiu       $v0, $s1, 0xDC
    ctx->pc = 0x33637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
label_336380:
    // 0x336380: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x336380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_336384:
    // 0x336384: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x336384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336388:
    // 0x336388: 0x24a5d548  addiu       $a1, $a1, -0x2AB8
    ctx->pc = 0x336388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956360));
label_33638c:
    // 0x33638c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33638cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_336390:
    // 0x336390: 0xc1eb8be  jal         func_7AE2F8
label_336394:
    if (ctx->pc == 0x336394u) {
        ctx->pc = 0x336394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336390u;
        // 0x336394: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336398u;
        goto label_336398;
    }
    ctx->pc = 0x336390u;
    SET_GPR_U32(ctx, 31, 0x336398u);
    ctx->pc = 0x336394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336390u;
    // 0x336394: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336390u, 0x336398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336398u;
label_336398:
    // 0x336398: 0x1000000a  b           . + 4 + (0xA << 2)
label_33639c:
    if (ctx->pc == 0x33639Cu) {
        ctx->pc = 0x33639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336398u;
        // 0x33639c: 0xae200168  sw          $zero, 0x168($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3363A0u;
        goto label_3363a0;
    }
    ctx->pc = 0x336398u;
    {
        const bool branch_taken_0x336398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336398u;
        // 0x33639c: 0xae200168  sw          $zero, 0x168($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336398) {
            ctx->pc = 0x3363C4u;
            goto label_3363c4;
        }
    }
    ctx->pc = 0x3363A0u;
label_3363a0:
    // 0x3363a0: 0x263000dc  addiu       $s0, $s1, 0xDC
    ctx->pc = 0x3363a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
label_3363a4:
    // 0x3363a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3363a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3363a8:
    // 0x3363a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3363a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3363ac:
    // 0x3363ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3363acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3363b0:
    // 0x3363b0: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x3363b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
label_3363b4:
    // 0x3363b4: 0xc1eb8be  jal         func_7AE2F8
label_3363b8:
    if (ctx->pc == 0x3363B8u) {
        ctx->pc = 0x3363B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363B4u;
        // 0x3363b8: 0x2626005e  addiu       $a2, $s1, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3363BCu;
        goto label_3363bc;
    }
    ctx->pc = 0x3363B4u;
    SET_GPR_U32(ctx, 31, 0x3363BCu);
    ctx->pc = 0x3363B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3363B4u;
    // 0x3363b8: 0x2626005e  addiu       $a2, $s1, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x3363B4u, 0x3363BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3363BCu;
label_3363bc:
    // 0x3363bc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x3363bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3363c0:
    // 0x3363c0: 0xae200168  sw          $zero, 0x168($s1)
    ctx->pc = 0x3363c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 360), GPR_U32(ctx, 0));
label_3363c4:
    // 0x3363c4: 0x26220074  addiu       $v0, $s1, 0x74
    ctx->pc = 0x3363c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_3363c8:
    // 0x3363c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3363c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3363cc:
    // 0x3363cc: 0x263701b8  addiu       $s7, $s1, 0x1B8
    ctx->pc = 0x3363ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 440));
label_3363d0:
    // 0x3363d0: 0x263e0128  addiu       $fp, $s1, 0x128
    ctx->pc = 0x3363d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 296));
label_3363d4:
    // 0x3363d4: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
label_3363d8:
    if (ctx->pc == 0x3363D8u) {
        ctx->pc = 0x3363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363D4u;
        // 0x3363d8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3363DCu;
        goto label_3363dc;
    }
    ctx->pc = 0x3363D4u;
    {
        const bool branch_taken_0x3363d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363D4u;
        // 0x3363d8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363d4) {
            ctx->pc = 0x33641Cu;
            goto label_33641c;
        }
    }
    ctx->pc = 0x3363DCu;
label_3363dc:
    // 0x3363dc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x3363dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3363e0:
    // 0x3363e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3363e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3363e4:
    // 0x3363e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3363e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3363e8:
    // 0x3363e8: 0x8ea60018  lw          $a2, 0x18($s5)
    ctx->pc = 0x3363e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_3363ec:
    // 0x3363ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3363ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3363f0:
    // 0x3363f0: 0xc0ce202  jal         func_338808
label_3363f4:
    if (ctx->pc == 0x3363F4u) {
        ctx->pc = 0x3363F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363F0u;
        // 0x3363f4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3363F8u;
        goto label_3363f8;
    }
    ctx->pc = 0x3363F0u;
    SET_GPR_U32(ctx, 31, 0x3363F8u);
    ctx->pc = 0x3363F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3363F0u;
    // 0x3363f4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338808u, 0x3363F0u, 0x3363F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3363F8u;
label_3363f8:
    // 0x3363f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3363f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3363fc:
    // 0x3363fc: 0x253302b  sltu        $a2, $s2, $s3
    ctx->pc = 0x3363fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_336400:
    // 0x336400: 0x8e240168  lw          $a0, 0x168($s1)
    ctx->pc = 0x336400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 360)));
label_336404:
    // 0x336404: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x336404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_336408:
    // 0x336408: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x336408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33640c:
    // 0x33640c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x33640cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_336410:
    // 0x336410: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x336410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_336414:
    // 0x336414: 0x14c0fff2  bnez        $a2, . + 4 + (-0xE << 2)
label_336418:
    if (ctx->pc == 0x336418u) {
        ctx->pc = 0x336418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336414u;
        // 0x336418: 0xae240168  sw          $a0, 0x168($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33641Cu;
        goto label_33641c;
    }
    ctx->pc = 0x336414u;
    {
        const bool branch_taken_0x336414 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x336418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336414u;
        // 0x336418: 0xae240168  sw          $a0, 0x168($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336414) {
            ctx->pc = 0x3363E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3363e0;
        }
    }
    ctx->pc = 0x33641Cu;
label_33641c:
    // 0x33641c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x33641cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_336420:
    // 0x336420: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x336420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_336424:
    // 0x336424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336428:
    // 0x336428: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x336428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_33642c:
    // 0x33642c: 0xc1eb53a  jal         func_7AD4E8
label_336430:
    if (ctx->pc == 0x336430u) {
        ctx->pc = 0x336430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33642Cu;
        // 0x336430: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336434u;
        goto label_336434;
    }
    ctx->pc = 0x33642Cu;
    SET_GPR_U32(ctx, 31, 0x336434u);
    ctx->pc = 0x336430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33642Cu;
    // 0x336430: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33642Cu, 0x336434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336434u;
label_336434:
    // 0x336434: 0xae3401b8  sw          $s4, 0x1B8($s1)
    ctx->pc = 0x336434u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 20));
label_336438:
    // 0x336438: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x336438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_33643c:
    // 0x33643c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33643cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336440:
    // 0x336440: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x336440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_336444:
    // 0x336444: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x336444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_336448:
    // 0x336448: 0xae2201bc  sw          $v0, 0x1BC($s1)
    ctx->pc = 0x336448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 2));
label_33644c:
    // 0x33644c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x33644cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_336450:
    // 0x336450: 0xae2301c0  sw          $v1, 0x1C0($s1)
    ctx->pc = 0x336450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 3));
label_336454:
    // 0x336454: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x336454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_336458:
    // 0x336458: 0xae2201c4  sw          $v0, 0x1C4($s1)
    ctx->pc = 0x336458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 452), GPR_U32(ctx, 2));
label_33645c:
    // 0x33645c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x33645cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_336460:
    // 0x336460: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x336460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
label_336464:
    // 0x336464: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x336464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_336468:
    // 0x336468: 0xae2201cc  sw          $v0, 0x1CC($s1)
    ctx->pc = 0x336468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 460), GPR_U32(ctx, 2));
label_33646c:
    // 0x33646c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x33646cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_336470:
    // 0x336470: 0xae2301d0  sw          $v1, 0x1D0($s1)
    ctx->pc = 0x336470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 464), GPR_U32(ctx, 3));
label_336474:
    // 0x336474: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x336474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_336478:
    // 0x336478: 0xae2201d4  sw          $v0, 0x1D4($s1)
    ctx->pc = 0x336478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 468), GPR_U32(ctx, 2));
label_33647c:
    // 0x33647c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x33647cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_336480:
    // 0x336480: 0xae2301d8  sw          $v1, 0x1D8($s1)
    ctx->pc = 0x336480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 472), GPR_U32(ctx, 3));
label_336484:
    // 0x336484: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x336484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_336488:
    // 0x336488: 0xae2201dc  sw          $v0, 0x1DC($s1)
    ctx->pc = 0x336488u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 476), GPR_U32(ctx, 2));
label_33648c:
    // 0x33648c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x33648cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_336490:
    // 0x336490: 0xae2301e0  sw          $v1, 0x1E0($s1)
    ctx->pc = 0x336490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 480), GPR_U32(ctx, 3));
label_336494:
    // 0x336494: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x336494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_336498:
    // 0x336498: 0xc1eb53a  jal         func_7AD4E8
label_33649c:
    if (ctx->pc == 0x33649Cu) {
        ctx->pc = 0x33649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336498u;
        // 0x33649c: 0xae2201e4  sw          $v0, 0x1E4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3364A0u;
        goto label_3364a0;
    }
    ctx->pc = 0x336498u;
    SET_GPR_U32(ctx, 31, 0x3364A0u);
    ctx->pc = 0x33649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336498u;
    // 0x33649c: 0xae2201e4  sw          $v0, 0x1E4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336498u, 0x3364A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3364A0u;
label_3364a0:
    // 0x3364a0: 0xae370130  sw          $s7, 0x130($s1)
    ctx->pc = 0x3364a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 23));
label_3364a4:
    // 0x3364a4: 0xae340128  sw          $s4, 0x128($s1)
    ctx->pc = 0x3364a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 20));
label_3364a8:
    // 0x3364a8: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x3364a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_3364ac:
    // 0x3364ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3364b0:
    if (ctx->pc == 0x3364B0u) {
        ctx->pc = 0x3364B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3364ACu;
        // 0x3364b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3364B4u;
        goto label_3364b4;
    }
    ctx->pc = 0x3364ACu;
    {
        const bool branch_taken_0x3364ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3364B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3364ACu;
        // 0x3364b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3364ac) {
            ctx->pc = 0x3364BCu;
            goto label_3364bc;
        }
    }
    ctx->pc = 0x3364B4u;
label_3364b4:
    // 0x3364b4: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3364b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3364b8:
    // 0x3364b8: 0x2443001c  addiu       $v1, $v0, 0x1C
    ctx->pc = 0x3364b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_3364bc:
    // 0x3364bc: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3364bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3364c0:
    // 0x3364c0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3364c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3364c4:
    // 0x3364c4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3364c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3364c8:
    // 0x3364c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3364c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3364cc:
    // 0x3364cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3364ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3364d0:
    // 0x3364d0: 0x8e2a0014  lw          $t2, 0x14($s1)
    ctx->pc = 0x3364d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3364d4:
    // 0x3364d4: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x3364d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
label_3364d8:
    // 0x3364d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3364d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3364dc:
    // 0x3364dc: 0x8e280168  lw          $t0, 0x168($s1)
    ctx->pc = 0x3364dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 360)));
label_3364e0:
    // 0x3364e0: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x3364e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_3364e4:
    // 0x3364e4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3364e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3364e8:
    // 0x3364e8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3364e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3364ec:
    // 0x3364ec: 0x60f809  jalr        $v1
label_3364f0:
    if (ctx->pc == 0x3364F0u) {
        ctx->pc = 0x3364F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3364ECu;
        // 0x3364f0: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3364F4u;
        goto label_3364f4;
    }
    ctx->pc = 0x3364ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3364F4u);
        ctx->pc = 0x3364F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3364ECu;
        // 0x3364f0: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3364ECu, 0x3364F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3364F4u;
label_3364f4:
    // 0x3364f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3364f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3364f8:
    // 0x3364f8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3364f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3364fc:
    // 0x3364fc: 0xae220080  sw          $v0, 0x80($s1)
    ctx->pc = 0x3364fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
label_336500:
    // 0x336500: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x336500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_336504:
    // 0x336504: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x336504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_336508:
    // 0x336508: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x336508u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33650c:
    // 0x33650c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x33650cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_336510:
    // 0x336510: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x336510u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_336514:
    // 0x336514: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x336514u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336518:
    // 0x336518: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x336518u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33651c:
    // 0x33651c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x33651cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336520:
    // 0x336520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x336520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_336524:
    // 0x336524: 0x3e00008  jr          $ra
label_336528:
    if (ctx->pc == 0x336528u) {
        ctx->pc = 0x336528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336524u;
        // 0x336528: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33652Cu;
        goto label_33652c;
    }
    ctx->pc = 0x336524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336524u;
        // 0x336528: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33652Cu;
label_33652c:
    // 0x33652c: 0x0  nop
    ctx->pc = 0x33652cu;
    // NOP
}
