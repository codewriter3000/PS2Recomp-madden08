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

// Function: sub_00456288
// Address: 0x456288 - 0x456538
void sub_00456288_0x456288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456288_0x456288");
#endif

    switch (ctx->pc) {
        case 0x456288u: goto label_456288;
        case 0x45628cu: goto label_45628c;
        case 0x456290u: goto label_456290;
        case 0x456294u: goto label_456294;
        case 0x456298u: goto label_456298;
        case 0x45629cu: goto label_45629c;
        case 0x4562a0u: goto label_4562a0;
        case 0x4562a4u: goto label_4562a4;
        case 0x4562a8u: goto label_4562a8;
        case 0x4562acu: goto label_4562ac;
        case 0x4562b0u: goto label_4562b0;
        case 0x4562b4u: goto label_4562b4;
        case 0x4562b8u: goto label_4562b8;
        case 0x4562bcu: goto label_4562bc;
        case 0x4562c0u: goto label_4562c0;
        case 0x4562c4u: goto label_4562c4;
        case 0x4562c8u: goto label_4562c8;
        case 0x4562ccu: goto label_4562cc;
        case 0x4562d0u: goto label_4562d0;
        case 0x4562d4u: goto label_4562d4;
        case 0x4562d8u: goto label_4562d8;
        case 0x4562dcu: goto label_4562dc;
        case 0x4562e0u: goto label_4562e0;
        case 0x4562e4u: goto label_4562e4;
        case 0x4562e8u: goto label_4562e8;
        case 0x4562ecu: goto label_4562ec;
        case 0x4562f0u: goto label_4562f0;
        case 0x4562f4u: goto label_4562f4;
        case 0x4562f8u: goto label_4562f8;
        case 0x4562fcu: goto label_4562fc;
        case 0x456300u: goto label_456300;
        case 0x456304u: goto label_456304;
        case 0x456308u: goto label_456308;
        case 0x45630cu: goto label_45630c;
        case 0x456310u: goto label_456310;
        case 0x456314u: goto label_456314;
        case 0x456318u: goto label_456318;
        case 0x45631cu: goto label_45631c;
        case 0x456320u: goto label_456320;
        case 0x456324u: goto label_456324;
        case 0x456328u: goto label_456328;
        case 0x45632cu: goto label_45632c;
        case 0x456330u: goto label_456330;
        case 0x456334u: goto label_456334;
        case 0x456338u: goto label_456338;
        case 0x45633cu: goto label_45633c;
        case 0x456340u: goto label_456340;
        case 0x456344u: goto label_456344;
        case 0x456348u: goto label_456348;
        case 0x45634cu: goto label_45634c;
        case 0x456350u: goto label_456350;
        case 0x456354u: goto label_456354;
        case 0x456358u: goto label_456358;
        case 0x45635cu: goto label_45635c;
        case 0x456360u: goto label_456360;
        case 0x456364u: goto label_456364;
        case 0x456368u: goto label_456368;
        case 0x45636cu: goto label_45636c;
        case 0x456370u: goto label_456370;
        case 0x456374u: goto label_456374;
        case 0x456378u: goto label_456378;
        case 0x45637cu: goto label_45637c;
        case 0x456380u: goto label_456380;
        case 0x456384u: goto label_456384;
        case 0x456388u: goto label_456388;
        case 0x45638cu: goto label_45638c;
        case 0x456390u: goto label_456390;
        case 0x456394u: goto label_456394;
        case 0x456398u: goto label_456398;
        case 0x45639cu: goto label_45639c;
        case 0x4563a0u: goto label_4563a0;
        case 0x4563a4u: goto label_4563a4;
        case 0x4563a8u: goto label_4563a8;
        case 0x4563acu: goto label_4563ac;
        case 0x4563b0u: goto label_4563b0;
        case 0x4563b4u: goto label_4563b4;
        case 0x4563b8u: goto label_4563b8;
        case 0x4563bcu: goto label_4563bc;
        case 0x4563c0u: goto label_4563c0;
        case 0x4563c4u: goto label_4563c4;
        case 0x4563c8u: goto label_4563c8;
        case 0x4563ccu: goto label_4563cc;
        case 0x4563d0u: goto label_4563d0;
        case 0x4563d4u: goto label_4563d4;
        case 0x4563d8u: goto label_4563d8;
        case 0x4563dcu: goto label_4563dc;
        case 0x4563e0u: goto label_4563e0;
        case 0x4563e4u: goto label_4563e4;
        case 0x4563e8u: goto label_4563e8;
        case 0x4563ecu: goto label_4563ec;
        case 0x4563f0u: goto label_4563f0;
        case 0x4563f4u: goto label_4563f4;
        case 0x4563f8u: goto label_4563f8;
        case 0x4563fcu: goto label_4563fc;
        case 0x456400u: goto label_456400;
        case 0x456404u: goto label_456404;
        case 0x456408u: goto label_456408;
        case 0x45640cu: goto label_45640c;
        case 0x456410u: goto label_456410;
        case 0x456414u: goto label_456414;
        case 0x456418u: goto label_456418;
        case 0x45641cu: goto label_45641c;
        case 0x456420u: goto label_456420;
        case 0x456424u: goto label_456424;
        case 0x456428u: goto label_456428;
        case 0x45642cu: goto label_45642c;
        case 0x456430u: goto label_456430;
        case 0x456434u: goto label_456434;
        case 0x456438u: goto label_456438;
        case 0x45643cu: goto label_45643c;
        case 0x456440u: goto label_456440;
        case 0x456444u: goto label_456444;
        case 0x456448u: goto label_456448;
        case 0x45644cu: goto label_45644c;
        case 0x456450u: goto label_456450;
        case 0x456454u: goto label_456454;
        case 0x456458u: goto label_456458;
        case 0x45645cu: goto label_45645c;
        case 0x456460u: goto label_456460;
        case 0x456464u: goto label_456464;
        case 0x456468u: goto label_456468;
        case 0x45646cu: goto label_45646c;
        case 0x456470u: goto label_456470;
        case 0x456474u: goto label_456474;
        case 0x456478u: goto label_456478;
        case 0x45647cu: goto label_45647c;
        case 0x456480u: goto label_456480;
        case 0x456484u: goto label_456484;
        case 0x456488u: goto label_456488;
        case 0x45648cu: goto label_45648c;
        case 0x456490u: goto label_456490;
        case 0x456494u: goto label_456494;
        case 0x456498u: goto label_456498;
        case 0x45649cu: goto label_45649c;
        case 0x4564a0u: goto label_4564a0;
        case 0x4564a4u: goto label_4564a4;
        case 0x4564a8u: goto label_4564a8;
        case 0x4564acu: goto label_4564ac;
        case 0x4564b0u: goto label_4564b0;
        case 0x4564b4u: goto label_4564b4;
        case 0x4564b8u: goto label_4564b8;
        case 0x4564bcu: goto label_4564bc;
        case 0x4564c0u: goto label_4564c0;
        case 0x4564c4u: goto label_4564c4;
        case 0x4564c8u: goto label_4564c8;
        case 0x4564ccu: goto label_4564cc;
        case 0x4564d0u: goto label_4564d0;
        case 0x4564d4u: goto label_4564d4;
        case 0x4564d8u: goto label_4564d8;
        case 0x4564dcu: goto label_4564dc;
        case 0x4564e0u: goto label_4564e0;
        case 0x4564e4u: goto label_4564e4;
        case 0x4564e8u: goto label_4564e8;
        case 0x4564ecu: goto label_4564ec;
        case 0x4564f0u: goto label_4564f0;
        case 0x4564f4u: goto label_4564f4;
        case 0x4564f8u: goto label_4564f8;
        case 0x4564fcu: goto label_4564fc;
        case 0x456500u: goto label_456500;
        case 0x456504u: goto label_456504;
        case 0x456508u: goto label_456508;
        case 0x45650cu: goto label_45650c;
        case 0x456510u: goto label_456510;
        case 0x456514u: goto label_456514;
        case 0x456518u: goto label_456518;
        case 0x45651cu: goto label_45651c;
        case 0x456520u: goto label_456520;
        case 0x456524u: goto label_456524;
        case 0x456528u: goto label_456528;
        case 0x45652cu: goto label_45652c;
        case 0x456530u: goto label_456530;
        case 0x456534u: goto label_456534;
        default: break;
    }

    ctx->pc = 0x456288u;

label_456288:
    // 0x456288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x456288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45628c:
    // 0x45628c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45628cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_456290:
    // 0x456290: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x456290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_456294:
    // 0x456294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456298:
    // 0x456298: 0xc0d2642  jal         func_349908
label_45629c:
    if (ctx->pc == 0x45629Cu) {
        ctx->pc = 0x45629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456298u;
        // 0x45629c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4562A0u;
        goto label_4562a0;
    }
    ctx->pc = 0x456298u;
    SET_GPR_U32(ctx, 31, 0x4562A0u);
    ctx->pc = 0x45629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456298u;
    // 0x45629c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349908u, 0x456298u, 0x4562A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4562A0u;
label_4562a0:
    // 0x4562a0: 0xc0daf48  jal         func_36BD20
label_4562a4:
    if (ctx->pc == 0x4562A4u) {
        ctx->pc = 0x4562A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4562A0u;
        // 0x4562a4: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4562A8u;
        goto label_4562a8;
    }
    ctx->pc = 0x4562A0u;
    SET_GPR_U32(ctx, 31, 0x4562A8u);
    ctx->pc = 0x4562A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4562A0u;
    // 0x4562a4: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD20u, 0x4562A0u, 0x4562A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4562A8u;
label_4562a8:
    // 0x4562a8: 0xc0d6cc8  jal         func_35B320
label_4562ac:
    if (ctx->pc == 0x4562ACu) {
        ctx->pc = 0x4562ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4562A8u;
        // 0x4562ac: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4562B0u;
        goto label_4562b0;
    }
    ctx->pc = 0x4562A8u;
    SET_GPR_U32(ctx, 31, 0x4562B0u);
    ctx->pc = 0x4562ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4562A8u;
    // 0x4562ac: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B320u, 0x4562A8u, 0x4562B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4562B0u;
label_4562b0:
    // 0x4562b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4562b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4562b4:
    // 0x4562b4: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x4562b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_4562b8:
    // 0x4562b8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x4562b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_4562bc:
    // 0x4562bc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x4562bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_4562c0:
    // 0x4562c0: 0x24845400  addiu       $a0, $a0, 0x5400
    ctx->pc = 0x4562c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21504));
label_4562c4:
    // 0x4562c4: 0x24a553e0  addiu       $a1, $a1, 0x53E0
    ctx->pc = 0x4562c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21472));
label_4562c8:
    // 0x4562c8: 0x24c654a0  addiu       $a2, $a2, 0x54A0
    ctx->pc = 0x4562c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21664));
label_4562cc:
    // 0x4562cc: 0x24635450  addiu       $v1, $v1, 0x5450
    ctx->pc = 0x4562ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21584));
label_4562d0:
    // 0x4562d0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x4562d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4562d4:
    // 0x4562d4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4562d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4562d8:
    // 0x4562d8: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x4562d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_4562dc:
    // 0x4562dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4562dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4562e0:
    // 0x4562e0: 0xae25000c  sw          $a1, 0xC($s1)
    ctx->pc = 0x4562e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
label_4562e4:
    // 0x4562e4: 0x3c046f70  lui         $a0, 0x6F70
    ctx->pc = 0x4562e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
label_4562e8:
    // 0x4562e8: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x4562e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
label_4562ec:
    // 0x4562ec: 0x2450f878  addiu       $s0, $v0, -0x788
    ctx->pc = 0x4562ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965368));
label_4562f0:
    // 0x4562f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x4562f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_4562f4:
    // 0x4562f4: 0x3484656e  ori         $a0, $a0, 0x656E
    ctx->pc = 0x4562f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25966);
label_4562f8:
    // 0x4562f8: 0xae27001c  sw          $a3, 0x1C($s1)
    ctx->pc = 0x4562f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 7));
label_4562fc:
    // 0x4562fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4562fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456300:
    // 0x456300: 0xae280054  sw          $t0, 0x54($s1)
    ctx->pc = 0x456300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 8));
label_456304:
    // 0x456304: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x456304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456308:
    // 0x456308: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x456308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_45630c:
    // 0x45630c: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x45630cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
label_456310:
    // 0x456310: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x456310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_456314:
    // 0x456314: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x456314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
label_456318:
    // 0x456318: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x456318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
label_45631c:
    // 0x45631c: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x45631cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
label_456320:
    // 0x456320: 0xaf9120f0  sw          $s1, 0x20F0($gp)
    ctx->pc = 0x456320u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 17));
label_456324:
    // 0x456324: 0xa2200041  sb          $zero, 0x41($s1)
    ctx->pc = 0x456324u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 65), (uint8_t)GPR_U32(ctx, 0));
label_456328:
    // 0x456328: 0xc0f4968  jal         func_3D25A0
label_45632c:
    if (ctx->pc == 0x45632Cu) {
        ctx->pc = 0x45632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456328u;
        // 0x45632c: 0xa2200020  sb          $zero, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456330u;
        goto label_456330;
    }
    ctx->pc = 0x456328u;
    SET_GPR_U32(ctx, 31, 0x456330u);
    ctx->pc = 0x45632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456328u;
    // 0x45632c: 0xa2200020  sb          $zero, 0x20($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x456328u, 0x456330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456330u;
label_456330:
    // 0x456330: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_456334:
    if (ctx->pc == 0x456334u) {
        ctx->pc = 0x456334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456330u;
        // 0x456334: 0x3c04696e  lui         $a0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456338u;
        goto label_456338;
    }
    ctx->pc = 0x456330u;
    {
        const bool branch_taken_0x456330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x456334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456330u;
        // 0x456334: 0x3c04696e  lui         $a0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456330) {
            ctx->pc = 0x456350u;
            goto label_456350;
        }
    }
    ctx->pc = 0x456338u;
label_456338:
    // 0x456338: 0xc0f47c0  jal         func_3D1F00
label_45633c:
    if (ctx->pc == 0x45633Cu) {
        ctx->pc = 0x45633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456338u;
        // 0x45633c: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x456340u;
        goto label_456340;
    }
    ctx->pc = 0x456338u;
    SET_GPR_U32(ctx, 31, 0x456340u);
    ctx->pc = 0x45633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456338u;
    // 0x45633c: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x456338u, 0x456340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456340u;
label_456340:
    // 0x456340: 0xc0f48e2  jal         func_3D2388
label_456344:
    if (ctx->pc == 0x456344u) {
        ctx->pc = 0x456344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456340u;
        // 0x456344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456348u;
        goto label_456348;
    }
    ctx->pc = 0x456340u;
    SET_GPR_U32(ctx, 31, 0x456348u);
    ctx->pc = 0x456344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456340u;
    // 0x456344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2388u, 0x456340u, 0x456348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456348u;
label_456348:
    // 0x456348: 0xc0f47ce  jal         func_3D1F38
label_45634c:
    if (ctx->pc == 0x45634Cu) {
        ctx->pc = 0x456350u;
        goto label_456350;
    }
    ctx->pc = 0x456348u;
    SET_GPR_U32(ctx, 31, 0x456350u);
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x456348u, 0x456350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456350u;
label_456350:
    // 0x456350: 0xc1179ec  jal         func_45E7B0
label_456354:
    if (ctx->pc == 0x456354u) {
        ctx->pc = 0x456354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456350u;
        // 0x456354: 0x240403e8  addiu       $a0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456358u;
        goto label_456358;
    }
    ctx->pc = 0x456350u;
    SET_GPR_U32(ctx, 31, 0x456358u);
    ctx->pc = 0x456354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456350u;
    // 0x456354: 0x240403e8  addiu       $a0, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E7B0u, 0x456350u, 0x456358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456358u;
label_456358:
    // 0x456358: 0xc117a02  jal         func_45E808
label_45635c:
    if (ctx->pc == 0x45635Cu) {
        ctx->pc = 0x456360u;
        goto label_456360;
    }
    ctx->pc = 0x456358u;
    SET_GPR_U32(ctx, 31, 0x456360u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x456358u, 0x456360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456360u;
label_456360:
    // 0x456360: 0xc117188  jal         func_45C620
label_456364:
    if (ctx->pc == 0x456364u) {
        ctx->pc = 0x456364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456360u;
        // 0x456364: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456368u;
        goto label_456368;
    }
    ctx->pc = 0x456360u;
    SET_GPR_U32(ctx, 31, 0x456368u);
    ctx->pc = 0x456364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456360u;
    // 0x456364: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456360u, 0x456368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456368u;
label_456368:
    // 0x456368: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x456368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45636c:
    // 0x45636c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45636cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456370:
    // 0x456370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456374:
    // 0x456374: 0xc115ce6  jal         func_457398
label_456378:
    if (ctx->pc == 0x456378u) {
        ctx->pc = 0x456378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456374u;
        // 0x456378: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45637Cu;
        goto label_45637c;
    }
    ctx->pc = 0x456374u;
    SET_GPR_U32(ctx, 31, 0x45637Cu);
    ctx->pc = 0x456378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456374u;
    // 0x456378: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x456374u, 0x45637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45637Cu;
label_45637c:
    // 0x45637c: 0xc11724c  jal         func_45C930
label_456380:
    if (ctx->pc == 0x456380u) {
        ctx->pc = 0x456380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45637Cu;
        // 0x456380: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456384u;
        goto label_456384;
    }
    ctx->pc = 0x45637Cu;
    SET_GPR_U32(ctx, 31, 0x456384u);
    ctx->pc = 0x456380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45637Cu;
    // 0x456380: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C930u, 0x45637Cu, 0x456384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456384u;
label_456384:
    // 0x456384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x456384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_456388:
    // 0x456388: 0xc117a4c  jal         func_45E930
label_45638c:
    if (ctx->pc == 0x45638Cu) {
        ctx->pc = 0x45638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456388u;
        // 0x45638c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456390u;
        goto label_456390;
    }
    ctx->pc = 0x456388u;
    SET_GPR_U32(ctx, 31, 0x456390u);
    ctx->pc = 0x45638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456388u;
    // 0x45638c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x456388u, 0x456390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456390u;
label_456390:
    // 0x456390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x456390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_456394:
    // 0x456394: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x456394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_456398:
    // 0x456398: 0xc115d5a  jal         func_457568
label_45639c:
    if (ctx->pc == 0x45639Cu) {
        ctx->pc = 0x45639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456398u;
        // 0x45639c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4563A0u;
        goto label_4563a0;
    }
    ctx->pc = 0x456398u;
    SET_GPR_U32(ctx, 31, 0x4563A0u);
    ctx->pc = 0x45639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456398u;
    // 0x45639c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x456398u, 0x4563A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4563A0u;
label_4563a0:
    // 0x4563a0: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x4563a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_4563a4:
    // 0x4563a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4563a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4563a8:
    // 0x4563a8: 0xc115be0  jal         func_456F80
label_4563ac:
    if (ctx->pc == 0x4563ACu) {
        ctx->pc = 0x4563ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4563A8u;
        // 0x4563ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4563B0u;
        goto label_4563b0;
    }
    ctx->pc = 0x4563A8u;
    SET_GPR_U32(ctx, 31, 0x4563B0u);
    ctx->pc = 0x4563ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4563A8u;
    // 0x4563ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x4563A8u, 0x4563B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4563B0u;
label_4563b0:
    // 0x4563b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4563b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4563b4:
    // 0x4563b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4563b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4563b8:
    // 0x4563b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4563b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4563bc:
    // 0x4563bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4563bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4563c0:
    // 0x4563c0: 0x3e00008  jr          $ra
label_4563c4:
    if (ctx->pc == 0x4563C4u) {
        ctx->pc = 0x4563C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4563C0u;
        // 0x4563c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4563C8u;
        goto label_4563c8;
    }
    ctx->pc = 0x4563C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4563C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4563C0u;
        // 0x4563c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4563C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4563C8u;
label_4563c8:
    // 0x4563c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4563c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4563cc:
    // 0x4563cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4563ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4563d0:
    // 0x4563d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4563d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4563d4:
    // 0x4563d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4563d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4563d8:
    // 0x4563d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4563d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4563dc:
    // 0x4563dc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x4563dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_4563e0:
    // 0x4563e0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x4563e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_4563e4:
    // 0x4563e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4563e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4563e8:
    // 0x4563e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4563e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4563ec:
    // 0x4563ec: 0x24635400  addiu       $v1, $v1, 0x5400
    ctx->pc = 0x4563ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21504));
label_4563f0:
    // 0x4563f0: 0x24425450  addiu       $v0, $v0, 0x5450
    ctx->pc = 0x4563f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21584));
label_4563f4:
    // 0x4563f4: 0x24c653e0  addiu       $a2, $a2, 0x53E0
    ctx->pc = 0x4563f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21472));
label_4563f8:
    // 0x4563f8: 0x24e754a0  addiu       $a3, $a3, 0x54A0
    ctx->pc = 0x4563f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21664));
label_4563fc:
    // 0x4563fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4563fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_456400:
    // 0x456400: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x456400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_456404:
    // 0x456404: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x456404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_456408:
    // 0x456408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45640c:
    // 0x45640c: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x45640cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
label_456410:
    // 0x456410: 0xc115be0  jal         func_456F80
label_456414:
    if (ctx->pc == 0x456414u) {
        ctx->pc = 0x456414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456410u;
        // 0x456414: 0xae070000  sw          $a3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456418u;
        goto label_456418;
    }
    ctx->pc = 0x456410u;
    SET_GPR_U32(ctx, 31, 0x456418u);
    ctx->pc = 0x456414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456410u;
    // 0x456414: 0xae070000  sw          $a3, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456410u, 0x456418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456418u;
label_456418:
    // 0x456418: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x456418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45641c:
    // 0x45641c: 0xc115d5a  jal         func_457568
label_456420:
    if (ctx->pc == 0x456420u) {
        ctx->pc = 0x456420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45641Cu;
        // 0x456420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456424u;
        goto label_456424;
    }
    ctx->pc = 0x45641Cu;
    SET_GPR_U32(ctx, 31, 0x456424u);
    ctx->pc = 0x456420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45641Cu;
    // 0x456420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45641Cu, 0x456424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456424u;
label_456424:
    // 0x456424: 0xc117a04  jal         func_45E810
label_456428:
    if (ctx->pc == 0x456428u) {
        ctx->pc = 0x456428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456424u;
        // 0x456428: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45642Cu;
        goto label_45642c;
    }
    ctx->pc = 0x456424u;
    SET_GPR_U32(ctx, 31, 0x45642Cu);
    ctx->pc = 0x456428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456424u;
    // 0x456428: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E810u, 0x456424u, 0x45642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45642Cu;
label_45642c:
    // 0x45642c: 0xc1171c4  jal         func_45C710
label_456430:
    if (ctx->pc == 0x456430u) {
        ctx->pc = 0x456434u;
        goto label_456434;
    }
    ctx->pc = 0x45642Cu;
    SET_GPR_U32(ctx, 31, 0x456434u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x45642Cu, 0x456434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456434u;
label_456434:
    // 0x456434: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x456434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_456438:
    // 0x456438: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x456438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_45643c:
    // 0x45643c: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x45643cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_456440:
    // 0x456440: 0xa0f809  jalr        $a1
label_456444:
    if (ctx->pc == 0x456444u) {
        ctx->pc = 0x456444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456440u;
        // 0x456444: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456448u;
        goto label_456448;
    }
    ctx->pc = 0x456440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x456448u);
        ctx->pc = 0x456444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456440u;
        // 0x456444: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456440u, 0x456448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456448u;
label_456448:
    // 0x456448: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_45644c:
    if (ctx->pc == 0x45644Cu) {
        ctx->pc = 0x45644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456448u;
        // 0x45644c: 0x3c04636f  lui         $a0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456450u;
        goto label_456450;
    }
    ctx->pc = 0x456448u;
    {
        const bool branch_taken_0x456448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456448u;
        // 0x45644c: 0x3c04636f  lui         $a0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456448) {
            ctx->pc = 0x456470u;
            goto label_456470;
        }
    }
    ctx->pc = 0x456450u;
label_456450:
    // 0x456450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456454:
    // 0x456454: 0x34846e6e  ori         $a0, $a0, 0x6E6E
    ctx->pc = 0x456454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28270);
label_456458:
    // 0x456458: 0xc0f4968  jal         func_3D25A0
label_45645c:
    if (ctx->pc == 0x45645Cu) {
        ctx->pc = 0x45645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456458u;
        // 0x45645c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456460u;
        goto label_456460;
    }
    ctx->pc = 0x456458u;
    SET_GPR_U32(ctx, 31, 0x456460u);
    ctx->pc = 0x45645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456458u;
    // 0x45645c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x456458u, 0x456460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456460u;
label_456460:
    // 0x456460: 0x3c032b6f  lui         $v1, 0x2B6F
    ctx->pc = 0x456460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11119 << 16));
label_456464:
    // 0x456464: 0x34636e6c  ori         $v1, $v1, 0x6E6C
    ctx->pc = 0x456464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28268);
label_456468:
    // 0x456468: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
label_45646c:
    if (ctx->pc == 0x45646Cu) {
        ctx->pc = 0x45646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456468u;
        // 0x45646c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456470u;
        goto label_456470;
    }
    ctx->pc = 0x456468u;
    {
        const bool branch_taken_0x456468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x456468) {
            ctx->pc = 0x45646Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456468u;
            // 0x45646c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45649Cu;
            goto label_45649c;
        }
    }
    ctx->pc = 0x456470u;
label_456470:
    // 0x456470: 0x3c046f70  lui         $a0, 0x6F70
    ctx->pc = 0x456470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
label_456474:
    // 0x456474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456478:
    // 0x456478: 0x3484656e  ori         $a0, $a0, 0x656E
    ctx->pc = 0x456478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25966);
label_45647c:
    // 0x45647c: 0xc0f4968  jal         func_3D25A0
label_456480:
    if (ctx->pc == 0x456480u) {
        ctx->pc = 0x456480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45647Cu;
        // 0x456480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456484u;
        goto label_456484;
    }
    ctx->pc = 0x45647Cu;
    SET_GPR_U32(ctx, 31, 0x456484u);
    ctx->pc = 0x456480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45647Cu;
    // 0x456480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x45647Cu, 0x456484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456484u;
label_456484:
    // 0x456484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x456484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456488:
    // 0x456488: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_45648c:
    if (ctx->pc == 0x45648Cu) {
        ctx->pc = 0x45648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456488u;
        // 0x45648c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456490u;
        goto label_456490;
    }
    ctx->pc = 0x456488u;
    {
        const bool branch_taken_0x456488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x456488) {
            ctx->pc = 0x45648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456488u;
            // 0x45648c: 0xaf8020f0  sw          $zero, 0x20F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45649Cu;
            goto label_45649c;
        }
    }
    ctx->pc = 0x456490u;
label_456490:
    // 0x456490: 0xc0f49ee  jal         func_3D27B8
label_456494:
    if (ctx->pc == 0x456494u) {
        ctx->pc = 0x456494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456490u;
        // 0x456494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456498u;
        goto label_456498;
    }
    ctx->pc = 0x456490u;
    SET_GPR_U32(ctx, 31, 0x456498u);
    ctx->pc = 0x456494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456490u;
    // 0x456494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D27B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D27B8u, 0x456490u, 0x456498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456498u;
label_456498:
    // 0x456498: 0xaf8020f0  sw          $zero, 0x20F0($gp)
    ctx->pc = 0x456498u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8432), GPR_U32(ctx, 0));
label_45649c:
    // 0x45649c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4564a0:
    // 0x4564a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_4564a4:
    if (ctx->pc == 0x4564A4u) {
        ctx->pc = 0x4564A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564A0u;
        // 0x4564a4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564A8u;
        goto label_4564a8;
    }
    ctx->pc = 0x4564A0u;
    {
        const bool branch_taken_0x4564a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4564a0) {
            ctx->pc = 0x4564A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4564A0u;
            // 0x4564a4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4564B4u;
            goto label_4564b4;
        }
    }
    ctx->pc = 0x4564A8u;
label_4564a8:
    // 0x4564a8: 0xc115d3c  jal         func_4574F0
label_4564ac:
    if (ctx->pc == 0x4564ACu) {
        ctx->pc = 0x4564B0u;
        goto label_4564b0;
    }
    ctx->pc = 0x4564A8u;
    SET_GPR_U32(ctx, 31, 0x4564B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x4564A8u, 0x4564B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564B0u;
label_4564b0:
    // 0x4564b0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x4564b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4564b4:
    // 0x4564b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_4564b8:
    if (ctx->pc == 0x4564B8u) {
        ctx->pc = 0x4564B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564B4u;
        // 0x4564b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564BCu;
        goto label_4564bc;
    }
    ctx->pc = 0x4564B4u;
    {
        const bool branch_taken_0x4564b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4564B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564B4u;
        // 0x4564b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4564b4) {
            ctx->pc = 0x4564C8u;
            goto label_4564c8;
        }
    }
    ctx->pc = 0x4564BCu;
label_4564bc:
    // 0x4564bc: 0xc115d3c  jal         func_4574F0
label_4564c0:
    if (ctx->pc == 0x4564C0u) {
        ctx->pc = 0x4564C4u;
        goto label_4564c4;
    }
    ctx->pc = 0x4564BCu;
    SET_GPR_U32(ctx, 31, 0x4564C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x4564BCu, 0x4564C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564C4u;
label_4564c4:
    // 0x4564c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4564c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4564c8:
    // 0x4564c8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x4564c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_4564cc:
    // 0x4564cc: 0x244255e8  addiu       $v0, $v0, 0x55E8
    ctx->pc = 0x4564ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21992));
label_4564d0:
    // 0x4564d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4564d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4564d4:
    // 0x4564d4: 0xc0d6cd6  jal         func_35B358
label_4564d8:
    if (ctx->pc == 0x4564D8u) {
        ctx->pc = 0x4564D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564D4u;
        // 0x4564d8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564DCu;
        goto label_4564dc;
    }
    ctx->pc = 0x4564D4u;
    SET_GPR_U32(ctx, 31, 0x4564DCu);
    ctx->pc = 0x4564D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4564D4u;
    // 0x4564d8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B358u, 0x4564D4u, 0x4564DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564DCu;
label_4564dc:
    // 0x4564dc: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x4564dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_4564e0:
    // 0x4564e0: 0xc0daf56  jal         func_36BD58
label_4564e4:
    if (ctx->pc == 0x4564E4u) {
        ctx->pc = 0x4564E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564E0u;
        // 0x4564e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564E8u;
        goto label_4564e8;
    }
    ctx->pc = 0x4564E0u;
    SET_GPR_U32(ctx, 31, 0x4564E8u);
    ctx->pc = 0x4564E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4564E0u;
    // 0x4564e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD58u, 0x4564E0u, 0x4564E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564E8u;
label_4564e8:
    // 0x4564e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4564e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4564ec:
    // 0x4564ec: 0xc0d2648  jal         func_349920
label_4564f0:
    if (ctx->pc == 0x4564F0u) {
        ctx->pc = 0x4564F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564ECu;
        // 0x4564f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4564F4u;
        goto label_4564f4;
    }
    ctx->pc = 0x4564ECu;
    SET_GPR_U32(ctx, 31, 0x4564F4u);
    ctx->pc = 0x4564F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4564ECu;
    // 0x4564f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349920u, 0x4564ECu, 0x4564F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4564F4u;
label_4564f4:
    // 0x4564f4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x4564f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_4564f8:
    // 0x4564f8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_4564fc:
    if (ctx->pc == 0x4564FCu) {
        ctx->pc = 0x4564FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4564F8u;
        // 0x4564fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456500u;
        goto label_456500;
    }
    ctx->pc = 0x4564F8u;
    {
        const bool branch_taken_0x4564f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4564f8) {
            ctx->pc = 0x4564FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4564F8u;
            // 0x4564fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456524u;
            goto label_456524;
        }
    }
    ctx->pc = 0x456500u;
label_456500:
    // 0x456500: 0xc117188  jal         func_45C620
label_456504:
    if (ctx->pc == 0x456504u) {
        ctx->pc = 0x456508u;
        goto label_456508;
    }
    ctx->pc = 0x456500u;
    SET_GPR_U32(ctx, 31, 0x456508u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456500u, 0x456508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456508u;
label_456508:
    // 0x456508: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x456508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45650c:
    // 0x45650c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45650cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_456510:
    // 0x456510: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x456510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_456514:
    // 0x456514: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x456514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_456518:
    // 0x456518: 0xc0f809  jalr        $a2
label_45651c:
    if (ctx->pc == 0x45651Cu) {
        ctx->pc = 0x45651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456518u;
        // 0x45651c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456520u;
        goto label_456520;
    }
    ctx->pc = 0x456518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x456520u);
        ctx->pc = 0x45651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456518u;
        // 0x45651c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456518u, 0x456520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456520u;
label_456520:
    // 0x456520: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x456520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456524:
    // 0x456524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x456524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456528:
    // 0x456528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45652c:
    // 0x45652c: 0x3e00008  jr          $ra
label_456530:
    if (ctx->pc == 0x456530u) {
        ctx->pc = 0x456530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45652Cu;
        // 0x456530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456534u;
        goto label_456534;
    }
    ctx->pc = 0x45652Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45652Cu;
        // 0x456530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45652Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456534u;
label_456534:
    // 0x456534: 0x0  nop
    ctx->pc = 0x456534u;
    // NOP
}
