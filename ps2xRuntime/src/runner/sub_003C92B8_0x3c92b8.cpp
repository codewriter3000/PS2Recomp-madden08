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

// Function: sub_003C92B8
// Address: 0x3c92b8 - 0x3c94e8
void sub_003C92B8_0x3c92b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C92B8_0x3c92b8");
#endif

    switch (ctx->pc) {
        case 0x3c92b8u: goto label_3c92b8;
        case 0x3c92bcu: goto label_3c92bc;
        case 0x3c92c0u: goto label_3c92c0;
        case 0x3c92c4u: goto label_3c92c4;
        case 0x3c92c8u: goto label_3c92c8;
        case 0x3c92ccu: goto label_3c92cc;
        case 0x3c92d0u: goto label_3c92d0;
        case 0x3c92d4u: goto label_3c92d4;
        case 0x3c92d8u: goto label_3c92d8;
        case 0x3c92dcu: goto label_3c92dc;
        case 0x3c92e0u: goto label_3c92e0;
        case 0x3c92e4u: goto label_3c92e4;
        case 0x3c92e8u: goto label_3c92e8;
        case 0x3c92ecu: goto label_3c92ec;
        case 0x3c92f0u: goto label_3c92f0;
        case 0x3c92f4u: goto label_3c92f4;
        case 0x3c92f8u: goto label_3c92f8;
        case 0x3c92fcu: goto label_3c92fc;
        case 0x3c9300u: goto label_3c9300;
        case 0x3c9304u: goto label_3c9304;
        case 0x3c9308u: goto label_3c9308;
        case 0x3c930cu: goto label_3c930c;
        case 0x3c9310u: goto label_3c9310;
        case 0x3c9314u: goto label_3c9314;
        case 0x3c9318u: goto label_3c9318;
        case 0x3c931cu: goto label_3c931c;
        case 0x3c9320u: goto label_3c9320;
        case 0x3c9324u: goto label_3c9324;
        case 0x3c9328u: goto label_3c9328;
        case 0x3c932cu: goto label_3c932c;
        case 0x3c9330u: goto label_3c9330;
        case 0x3c9334u: goto label_3c9334;
        case 0x3c9338u: goto label_3c9338;
        case 0x3c933cu: goto label_3c933c;
        case 0x3c9340u: goto label_3c9340;
        case 0x3c9344u: goto label_3c9344;
        case 0x3c9348u: goto label_3c9348;
        case 0x3c934cu: goto label_3c934c;
        case 0x3c9350u: goto label_3c9350;
        case 0x3c9354u: goto label_3c9354;
        case 0x3c9358u: goto label_3c9358;
        case 0x3c935cu: goto label_3c935c;
        case 0x3c9360u: goto label_3c9360;
        case 0x3c9364u: goto label_3c9364;
        case 0x3c9368u: goto label_3c9368;
        case 0x3c936cu: goto label_3c936c;
        case 0x3c9370u: goto label_3c9370;
        case 0x3c9374u: goto label_3c9374;
        case 0x3c9378u: goto label_3c9378;
        case 0x3c937cu: goto label_3c937c;
        case 0x3c9380u: goto label_3c9380;
        case 0x3c9384u: goto label_3c9384;
        case 0x3c9388u: goto label_3c9388;
        case 0x3c938cu: goto label_3c938c;
        case 0x3c9390u: goto label_3c9390;
        case 0x3c9394u: goto label_3c9394;
        case 0x3c9398u: goto label_3c9398;
        case 0x3c939cu: goto label_3c939c;
        case 0x3c93a0u: goto label_3c93a0;
        case 0x3c93a4u: goto label_3c93a4;
        case 0x3c93a8u: goto label_3c93a8;
        case 0x3c93acu: goto label_3c93ac;
        case 0x3c93b0u: goto label_3c93b0;
        case 0x3c93b4u: goto label_3c93b4;
        case 0x3c93b8u: goto label_3c93b8;
        case 0x3c93bcu: goto label_3c93bc;
        case 0x3c93c0u: goto label_3c93c0;
        case 0x3c93c4u: goto label_3c93c4;
        case 0x3c93c8u: goto label_3c93c8;
        case 0x3c93ccu: goto label_3c93cc;
        case 0x3c93d0u: goto label_3c93d0;
        case 0x3c93d4u: goto label_3c93d4;
        case 0x3c93d8u: goto label_3c93d8;
        case 0x3c93dcu: goto label_3c93dc;
        case 0x3c93e0u: goto label_3c93e0;
        case 0x3c93e4u: goto label_3c93e4;
        case 0x3c93e8u: goto label_3c93e8;
        case 0x3c93ecu: goto label_3c93ec;
        case 0x3c93f0u: goto label_3c93f0;
        case 0x3c93f4u: goto label_3c93f4;
        case 0x3c93f8u: goto label_3c93f8;
        case 0x3c93fcu: goto label_3c93fc;
        case 0x3c9400u: goto label_3c9400;
        case 0x3c9404u: goto label_3c9404;
        case 0x3c9408u: goto label_3c9408;
        case 0x3c940cu: goto label_3c940c;
        case 0x3c9410u: goto label_3c9410;
        case 0x3c9414u: goto label_3c9414;
        case 0x3c9418u: goto label_3c9418;
        case 0x3c941cu: goto label_3c941c;
        case 0x3c9420u: goto label_3c9420;
        case 0x3c9424u: goto label_3c9424;
        case 0x3c9428u: goto label_3c9428;
        case 0x3c942cu: goto label_3c942c;
        case 0x3c9430u: goto label_3c9430;
        case 0x3c9434u: goto label_3c9434;
        case 0x3c9438u: goto label_3c9438;
        case 0x3c943cu: goto label_3c943c;
        case 0x3c9440u: goto label_3c9440;
        case 0x3c9444u: goto label_3c9444;
        case 0x3c9448u: goto label_3c9448;
        case 0x3c944cu: goto label_3c944c;
        case 0x3c9450u: goto label_3c9450;
        case 0x3c9454u: goto label_3c9454;
        case 0x3c9458u: goto label_3c9458;
        case 0x3c945cu: goto label_3c945c;
        case 0x3c9460u: goto label_3c9460;
        case 0x3c9464u: goto label_3c9464;
        case 0x3c9468u: goto label_3c9468;
        case 0x3c946cu: goto label_3c946c;
        case 0x3c9470u: goto label_3c9470;
        case 0x3c9474u: goto label_3c9474;
        case 0x3c9478u: goto label_3c9478;
        case 0x3c947cu: goto label_3c947c;
        case 0x3c9480u: goto label_3c9480;
        case 0x3c9484u: goto label_3c9484;
        case 0x3c9488u: goto label_3c9488;
        case 0x3c948cu: goto label_3c948c;
        case 0x3c9490u: goto label_3c9490;
        case 0x3c9494u: goto label_3c9494;
        case 0x3c9498u: goto label_3c9498;
        case 0x3c949cu: goto label_3c949c;
        case 0x3c94a0u: goto label_3c94a0;
        case 0x3c94a4u: goto label_3c94a4;
        case 0x3c94a8u: goto label_3c94a8;
        case 0x3c94acu: goto label_3c94ac;
        case 0x3c94b0u: goto label_3c94b0;
        case 0x3c94b4u: goto label_3c94b4;
        case 0x3c94b8u: goto label_3c94b8;
        case 0x3c94bcu: goto label_3c94bc;
        case 0x3c94c0u: goto label_3c94c0;
        case 0x3c94c4u: goto label_3c94c4;
        case 0x3c94c8u: goto label_3c94c8;
        case 0x3c94ccu: goto label_3c94cc;
        case 0x3c94d0u: goto label_3c94d0;
        case 0x3c94d4u: goto label_3c94d4;
        case 0x3c94d8u: goto label_3c94d8;
        case 0x3c94dcu: goto label_3c94dc;
        case 0x3c94e0u: goto label_3c94e0;
        case 0x3c94e4u: goto label_3c94e4;
        default: break;
    }

    ctx->pc = 0x3c92b8u;

label_3c92b8:
    // 0x3c92b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c92b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c92bc:
    // 0x3c92bc: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c92bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c92c0:
    // 0x3c92c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c92c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c92c4:
    // 0x3c92c4: 0x24c6ae88  addiu       $a2, $a2, -0x5178
    ctx->pc = 0x3c92c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946440));
label_3c92c8:
    // 0x3c92c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c92c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c92cc:
    // 0x3c92cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c92ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c92d0:
    // 0x3c92d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c92d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c92d4:
    // 0x3c92d4: 0xc0e3caa  jal         func_38F2A8
label_3c92d8:
    if (ctx->pc == 0x3C92D8u) {
        ctx->pc = 0x3C92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C92D4u;
        // 0x3c92d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C92DCu;
        goto label_3c92dc;
    }
    ctx->pc = 0x3C92D4u;
    SET_GPR_U32(ctx, 31, 0x3C92DCu);
    ctx->pc = 0x3C92D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C92D4u;
    // 0x3c92d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C92D4u, 0x3C92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C92DCu;
label_3c92dc:
    // 0x3c92dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c92dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c92e0:
    // 0x3c92e0: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3c92e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3c92e4:
    // 0x3c92e4: 0x24633cc8  addiu       $v1, $v1, 0x3CC8
    ctx->pc = 0x3c92e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15560));
label_3c92e8:
    // 0x3c92e8: 0xc0de5e2  jal         func_379788
label_3c92ec:
    if (ctx->pc == 0x3C92ECu) {
        ctx->pc = 0x3C92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C92E8u;
        // 0x3c92ec: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C92F0u;
        goto label_3c92f0;
    }
    ctx->pc = 0x3C92E8u;
    SET_GPR_U32(ctx, 31, 0x3C92F0u);
    ctx->pc = 0x3C92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C92E8u;
    // 0x3c92ec: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379788u, 0x3C92E8u, 0x3C92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C92F0u;
label_3c92f0:
    // 0x3c92f0: 0xc0de59a  jal         func_379668
label_3c92f4:
    if (ctx->pc == 0x3C92F4u) {
        ctx->pc = 0x3C92F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C92F0u;
        // 0x3c92f4: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C92F8u;
        goto label_3c92f8;
    }
    ctx->pc = 0x3C92F0u;
    SET_GPR_U32(ctx, 31, 0x3C92F8u);
    ctx->pc = 0x3C92F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C92F0u;
    // 0x3c92f4: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379668u, 0x3C92F0u, 0x3C92F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C92F8u;
label_3c92f8:
    // 0x3c92f8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c92f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c92fc:
    // 0x3c92fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c92fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c9300:
    // 0x3c9300: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3c9300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3c9304:
    // 0x3c9304: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c9304u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c9308:
    // 0x3c9308: 0x24633c90  addiu       $v1, $v1, 0x3C90
    ctx->pc = 0x3c9308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15504));
label_3c930c:
    // 0x3c930c: 0x24423c70  addiu       $v0, $v0, 0x3C70
    ctx->pc = 0x3c930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15472));
label_3c9310:
    // 0x3c9310: 0x24a53c40  addiu       $a1, $a1, 0x3C40
    ctx->pc = 0x3c9310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15424));
label_3c9314:
    // 0x3c9314: 0x24c63cb0  addiu       $a2, $a2, 0x3CB0
    ctx->pc = 0x3c9314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15536));
label_3c9318:
    // 0x3c9318: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c9318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c931c:
    // 0x3c931c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c931cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c9320:
    // 0x3c9320: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x3c9320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_3c9324:
    // 0x3c9324: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x3c9324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_3c9328:
    // 0x3c9328: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c9328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3c932c:
    // 0x3c932c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3c932cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3c9330:
    // 0x3c9330: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3c9330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3c9334:
    // 0x3c9334: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3c9334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3c9338:
    // 0x3c9338: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c9338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c933c:
    // 0x3c933c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c933cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c9340:
    // 0x3c9340: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3c9340u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c9344:
    // 0x3c9344: 0xc115d5a  jal         func_457568
label_3c9348:
    if (ctx->pc == 0x3C9348u) {
        ctx->pc = 0x3C9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9344u;
        // 0x3c9348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C934Cu;
        goto label_3c934c;
    }
    ctx->pc = 0x3C9344u;
    SET_GPR_U32(ctx, 31, 0x3C934Cu);
    ctx->pc = 0x3C9348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9344u;
    // 0x3c9348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9344u, 0x3C934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C934Cu;
label_3c934c:
    // 0x3c934c: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x3c934cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
label_3c9350:
    // 0x3c9350: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c9350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9354:
    // 0x3c9354: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9358:
    // 0x3c9358: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c935c:
    // 0x3c935c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c935cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9360:
    // 0x3c9360: 0x3e00008  jr          $ra
label_3c9364:
    if (ctx->pc == 0x3C9364u) {
        ctx->pc = 0x3C9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9360u;
        // 0x3c9364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9368u;
        goto label_3c9368;
    }
    ctx->pc = 0x3C9360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9360u;
        // 0x3c9364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9368u;
label_3c9368:
    // 0x3c9368: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c936c:
    // 0x3c936c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c936cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c9370:
    // 0x3c9370: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c9374:
    // 0x3c9374: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c9374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c9378:
    // 0x3c9378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c937c:
    // 0x3c937c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c937cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9380:
    // 0x3c9380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9384:
    // 0x3c9384: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c9384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c9388:
    // 0x3c9388: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c9388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c938c:
    // 0x3c938c: 0x24423c90  addiu       $v0, $v0, 0x3C90
    ctx->pc = 0x3c938cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
label_3c9390:
    // 0x3c9390: 0x24633c70  addiu       $v1, $v1, 0x3C70
    ctx->pc = 0x3c9390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15472));
label_3c9394:
    // 0x3c9394: 0x24843c40  addiu       $a0, $a0, 0x3C40
    ctx->pc = 0x3c9394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15424));
label_3c9398:
    // 0x3c9398: 0x24c63cb0  addiu       $a2, $a2, 0x3CB0
    ctx->pc = 0x3c9398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15536));
label_3c939c:
    // 0x3c939c: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x3c939cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c93a0:
    // 0x3c93a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c93a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c93a4:
    // 0x3c93a4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c93a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c93a8:
    // 0x3c93a8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c93a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3c93ac:
    // 0x3c93ac: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3c93acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3c93b0:
    // 0x3c93b0: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_3c93b4:
    if (ctx->pc == 0x3C93B4u) {
        ctx->pc = 0x3C93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93B0u;
        // 0x3c93b4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C93B8u;
        goto label_3c93b8;
    }
    ctx->pc = 0x3C93B0u;
    {
        const bool branch_taken_0x3c93b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93B0u;
        // 0x3c93b4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c93b0) {
            ctx->pc = 0x3C93DCu;
            goto label_3c93dc;
        }
    }
    ctx->pc = 0x3C93B8u;
label_3c93b8:
    // 0x3c93b8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3c93b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3c93bc:
    // 0x3c93bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c93bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c93c0:
    // 0x3c93c0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c93c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c93c4:
    // 0x3c93c4: 0x60f809  jalr        $v1
label_3c93c8:
    if (ctx->pc == 0x3C93C8u) {
        ctx->pc = 0x3C93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93C4u;
        // 0x3c93c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C93CCu;
        goto label_3c93cc;
    }
    ctx->pc = 0x3C93C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C93CCu);
        ctx->pc = 0x3C93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93C4u;
        // 0x3c93c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C93C4u, 0x3C93CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C93CCu;
label_3c93cc:
    // 0x3c93cc: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c93ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c93d0:
    // 0x3c93d0: 0xc115d5a  jal         func_457568
label_3c93d4:
    if (ctx->pc == 0x3C93D4u) {
        ctx->pc = 0x3C93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93D0u;
        // 0x3c93d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C93D8u;
        goto label_3c93d8;
    }
    ctx->pc = 0x3C93D0u;
    SET_GPR_U32(ctx, 31, 0x3C93D8u);
    ctx->pc = 0x3C93D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C93D0u;
    // 0x3c93d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C93D0u, 0x3C93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C93D8u;
label_3c93d8:
    // 0x3c93d8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3c93d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3c93dc:
    // 0x3c93dc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3c93dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c93e0:
    // 0x3c93e0: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c93e4:
    if (ctx->pc == 0x3C93E4u) {
        ctx->pc = 0x3C93E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93E0u;
        // 0x3c93e4: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C93E8u;
        goto label_3c93e8;
    }
    ctx->pc = 0x3C93E0u;
    {
        const bool branch_taken_0x3c93e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c93e0) {
            ctx->pc = 0x3C93E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C93E0u;
            // 0x3c93e4: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9410u;
            goto label_3c9410;
        }
    }
    ctx->pc = 0x3C93E8u;
label_3c93e8:
    // 0x3c93e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c93e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c93ec:
    // 0x3c93ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c93ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c93f0:
    // 0x3c93f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c93f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c93f4:
    // 0x3c93f4: 0x60f809  jalr        $v1
label_3c93f8:
    if (ctx->pc == 0x3C93F8u) {
        ctx->pc = 0x3C93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93F4u;
        // 0x3c93f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C93FCu;
        goto label_3c93fc;
    }
    ctx->pc = 0x3C93F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C93FCu);
        ctx->pc = 0x3C93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C93F4u;
        // 0x3c93f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C93F4u, 0x3C93FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C93FCu;
label_3c93fc:
    // 0x3c93fc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c93fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c9400:
    // 0x3c9400: 0xc115d5a  jal         func_457568
label_3c9404:
    if (ctx->pc == 0x3C9404u) {
        ctx->pc = 0x3C9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9400u;
        // 0x3c9404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9408u;
        goto label_3c9408;
    }
    ctx->pc = 0x3C9400u;
    SET_GPR_U32(ctx, 31, 0x3C9408u);
    ctx->pc = 0x3C9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9400u;
    // 0x3c9404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9400u, 0x3C9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9408u;
label_3c9408:
    // 0x3c9408: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3c9408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3c940c:
    // 0x3c940c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3c940cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c9410:
    // 0x3c9410: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c9414:
    if (ctx->pc == 0x3C9414u) {
        ctx->pc = 0x3C9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9410u;
        // 0x3c9414: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9418u;
        goto label_3c9418;
    }
    ctx->pc = 0x3C9410u;
    {
        const bool branch_taken_0x3c9410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9410) {
            ctx->pc = 0x3C9414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9410u;
            // 0x3c9414: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9440u;
            goto label_3c9440;
        }
    }
    ctx->pc = 0x3C9418u;
label_3c9418:
    // 0x3c9418: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c9418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c941c:
    // 0x3c941c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c941cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c9420:
    // 0x3c9420: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c9420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c9424:
    // 0x3c9424: 0x60f809  jalr        $v1
label_3c9428:
    if (ctx->pc == 0x3C9428u) {
        ctx->pc = 0x3C9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9424u;
        // 0x3c9428: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C942Cu;
        goto label_3c942c;
    }
    ctx->pc = 0x3C9424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C942Cu);
        ctx->pc = 0x3C9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9424u;
        // 0x3c9428: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9424u, 0x3C942Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C942Cu;
label_3c942c:
    // 0x3c942c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3c942cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c9430:
    // 0x3c9430: 0xc115d5a  jal         func_457568
label_3c9434:
    if (ctx->pc == 0x3C9434u) {
        ctx->pc = 0x3C9434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9430u;
        // 0x3c9434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9438u;
        goto label_3c9438;
    }
    ctx->pc = 0x3C9430u;
    SET_GPR_U32(ctx, 31, 0x3C9438u);
    ctx->pc = 0x3C9434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9430u;
    // 0x3c9434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9430u, 0x3C9438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9438u;
label_3c9438:
    // 0x3c9438: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c9438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c943c:
    // 0x3c943c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3c943cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c9440:
    // 0x3c9440: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c9444:
    if (ctx->pc == 0x3C9444u) {
        ctx->pc = 0x3C9444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9440u;
        // 0x3c9444: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9448u;
        goto label_3c9448;
    }
    ctx->pc = 0x3C9440u;
    {
        const bool branch_taken_0x3c9440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9440) {
            ctx->pc = 0x3C9444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9440u;
            // 0x3c9444: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9454u;
            goto label_3c9454;
        }
    }
    ctx->pc = 0x3C9448u;
label_3c9448:
    // 0x3c9448: 0xc115d3c  jal         func_4574F0
label_3c944c:
    if (ctx->pc == 0x3C944Cu) {
        ctx->pc = 0x3C9450u;
        goto label_3c9450;
    }
    ctx->pc = 0x3C9448u;
    SET_GPR_U32(ctx, 31, 0x3C9450u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9448u, 0x3C9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9450u;
label_3c9450:
    // 0x3c9450: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c9450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c9454:
    // 0x3c9454: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c9458:
    if (ctx->pc == 0x3C9458u) {
        ctx->pc = 0x3C9458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9454u;
        // 0x3c9458: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C945Cu;
        goto label_3c945c;
    }
    ctx->pc = 0x3C9454u;
    {
        const bool branch_taken_0x3c9454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9454) {
            ctx->pc = 0x3C9458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9454u;
            // 0x3c9458: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9468u;
            goto label_3c9468;
        }
    }
    ctx->pc = 0x3C945Cu;
label_3c945c:
    // 0x3c945c: 0xc115d3c  jal         func_4574F0
label_3c9460:
    if (ctx->pc == 0x3C9460u) {
        ctx->pc = 0x3C9464u;
        goto label_3c9464;
    }
    ctx->pc = 0x3C945Cu;
    SET_GPR_U32(ctx, 31, 0x3C9464u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C945Cu, 0x3C9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9464u;
label_3c9464:
    // 0x3c9464: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c9464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c9468:
    // 0x3c9468: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c946c:
    if (ctx->pc == 0x3C946Cu) {
        ctx->pc = 0x3C946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9468u;
        // 0x3c946c: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9470u;
        goto label_3c9470;
    }
    ctx->pc = 0x3C9468u;
    {
        const bool branch_taken_0x3c9468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9468) {
            ctx->pc = 0x3C946Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9468u;
            // 0x3c946c: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C947Cu;
            goto label_3c947c;
        }
    }
    ctx->pc = 0x3C9470u;
label_3c9470:
    // 0x3c9470: 0xc115d3c  jal         func_4574F0
label_3c9474:
    if (ctx->pc == 0x3C9474u) {
        ctx->pc = 0x3C9478u;
        goto label_3c9478;
    }
    ctx->pc = 0x3C9470u;
    SET_GPR_U32(ctx, 31, 0x3C9478u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9470u, 0x3C9478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9478u;
label_3c9478:
    // 0x3c9478: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c9478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c947c:
    // 0x3c947c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c9480:
    if (ctx->pc == 0x3C9480u) {
        ctx->pc = 0x3C9480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C947Cu;
        // 0x3c9480: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9484u;
        goto label_3c9484;
    }
    ctx->pc = 0x3C947Cu;
    {
        const bool branch_taken_0x3c947c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c947c) {
            ctx->pc = 0x3C9480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C947Cu;
            // 0x3c9480: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9490u;
            goto label_3c9490;
        }
    }
    ctx->pc = 0x3C9484u;
label_3c9484:
    // 0x3c9484: 0xc115d3c  jal         func_4574F0
label_3c9488:
    if (ctx->pc == 0x3C9488u) {
        ctx->pc = 0x3C948Cu;
        goto label_3c948c;
    }
    ctx->pc = 0x3C9484u;
    SET_GPR_U32(ctx, 31, 0x3C948Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9484u, 0x3C948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C948Cu;
label_3c948c:
    // 0x3c948c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3c948cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3c9490:
    // 0x3c9490: 0xc0de5a0  jal         func_379680
label_3c9494:
    if (ctx->pc == 0x3C9494u) {
        ctx->pc = 0x3C9494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9490u;
        // 0x3c9494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9498u;
        goto label_3c9498;
    }
    ctx->pc = 0x3C9490u;
    SET_GPR_U32(ctx, 31, 0x3C9498u);
    ctx->pc = 0x3C9494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9490u;
    // 0x3c9494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379680u, 0x3C9490u, 0x3C9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9498u;
label_3c9498:
    // 0x3c9498: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3c9498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3c949c:
    // 0x3c949c: 0xc0de5e8  jal         func_3797A0
label_3c94a0:
    if (ctx->pc == 0x3C94A0u) {
        ctx->pc = 0x3C94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C949Cu;
        // 0x3c94a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C94A4u;
        goto label_3c94a4;
    }
    ctx->pc = 0x3C949Cu;
    SET_GPR_U32(ctx, 31, 0x3C94A4u);
    ctx->pc = 0x3C94A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C949Cu;
    // 0x3c94a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797A0u, 0x3C949Cu, 0x3C94A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C94A4u;
label_3c94a4:
    // 0x3c94a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c94a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c94a8:
    // 0x3c94a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c94a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c94ac:
    // 0x3c94ac: 0x24423cc8  addiu       $v0, $v0, 0x3CC8
    ctx->pc = 0x3c94acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15560));
label_3c94b0:
    // 0x3c94b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c94b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c94b4:
    // 0x3c94b4: 0xc0e3ccc  jal         func_38F330
label_3c94b8:
    if (ctx->pc == 0x3C94B8u) {
        ctx->pc = 0x3C94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C94B4u;
        // 0x3c94b8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C94BCu;
        goto label_3c94bc;
    }
    ctx->pc = 0x3C94B4u;
    SET_GPR_U32(ctx, 31, 0x3C94BCu);
    ctx->pc = 0x3C94B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C94B4u;
    // 0x3c94b8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C94B4u, 0x3C94BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C94BCu;
label_3c94bc:
    // 0x3c94bc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c94bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c94c0:
    // 0x3c94c0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c94c4:
    if (ctx->pc == 0x3C94C4u) {
        ctx->pc = 0x3C94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C94C0u;
        // 0x3c94c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C94C8u;
        goto label_3c94c8;
    }
    ctx->pc = 0x3C94C0u;
    {
        const bool branch_taken_0x3c94c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c94c0) {
            ctx->pc = 0x3C94C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C94C0u;
            // 0x3c94c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C94D4u;
            goto label_3c94d4;
        }
    }
    ctx->pc = 0x3C94C8u;
label_3c94c8:
    // 0x3c94c8: 0xc115cfa  jal         func_4573E8
label_3c94cc:
    if (ctx->pc == 0x3C94CCu) {
        ctx->pc = 0x3C94CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C94C8u;
        // 0x3c94cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C94D0u;
        goto label_3c94d0;
    }
    ctx->pc = 0x3C94C8u;
    SET_GPR_U32(ctx, 31, 0x3C94D0u);
    ctx->pc = 0x3C94CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C94C8u;
    // 0x3c94cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C94C8u, 0x3C94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C94D0u;
label_3c94d0:
    // 0x3c94d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c94d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c94d4:
    // 0x3c94d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c94d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c94d8:
    // 0x3c94d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c94d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c94dc:
    // 0x3c94dc: 0x3e00008  jr          $ra
label_3c94e0:
    if (ctx->pc == 0x3C94E0u) {
        ctx->pc = 0x3C94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C94DCu;
        // 0x3c94e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C94E4u;
        goto label_3c94e4;
    }
    ctx->pc = 0x3C94DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C94DCu;
        // 0x3c94e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C94DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C94E4u;
label_3c94e4:
    // 0x3c94e4: 0x0  nop
    ctx->pc = 0x3c94e4u;
    // NOP
}
