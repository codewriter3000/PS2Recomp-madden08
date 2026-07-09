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

// Function: FUN_002e92b8
// Address: 0x2e92b8 - 0x2e9468
void FUN_002e92b8_0x2e92b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e92b8_0x2e92b8");
#endif

    switch (ctx->pc) {
        case 0x2e92b8u: goto label_2e92b8;
        case 0x2e92bcu: goto label_2e92bc;
        case 0x2e92c0u: goto label_2e92c0;
        case 0x2e92c4u: goto label_2e92c4;
        case 0x2e92c8u: goto label_2e92c8;
        case 0x2e92ccu: goto label_2e92cc;
        case 0x2e92d0u: goto label_2e92d0;
        case 0x2e92d4u: goto label_2e92d4;
        case 0x2e92d8u: goto label_2e92d8;
        case 0x2e92dcu: goto label_2e92dc;
        case 0x2e92e0u: goto label_2e92e0;
        case 0x2e92e4u: goto label_2e92e4;
        case 0x2e92e8u: goto label_2e92e8;
        case 0x2e92ecu: goto label_2e92ec;
        case 0x2e92f0u: goto label_2e92f0;
        case 0x2e92f4u: goto label_2e92f4;
        case 0x2e92f8u: goto label_2e92f8;
        case 0x2e92fcu: goto label_2e92fc;
        case 0x2e9300u: goto label_2e9300;
        case 0x2e9304u: goto label_2e9304;
        case 0x2e9308u: goto label_2e9308;
        case 0x2e930cu: goto label_2e930c;
        case 0x2e9310u: goto label_2e9310;
        case 0x2e9314u: goto label_2e9314;
        case 0x2e9318u: goto label_2e9318;
        case 0x2e931cu: goto label_2e931c;
        case 0x2e9320u: goto label_2e9320;
        case 0x2e9324u: goto label_2e9324;
        case 0x2e9328u: goto label_2e9328;
        case 0x2e932cu: goto label_2e932c;
        case 0x2e9330u: goto label_2e9330;
        case 0x2e9334u: goto label_2e9334;
        case 0x2e9338u: goto label_2e9338;
        case 0x2e933cu: goto label_2e933c;
        case 0x2e9340u: goto label_2e9340;
        case 0x2e9344u: goto label_2e9344;
        case 0x2e9348u: goto label_2e9348;
        case 0x2e934cu: goto label_2e934c;
        case 0x2e9350u: goto label_2e9350;
        case 0x2e9354u: goto label_2e9354;
        case 0x2e9358u: goto label_2e9358;
        case 0x2e935cu: goto label_2e935c;
        case 0x2e9360u: goto label_2e9360;
        case 0x2e9364u: goto label_2e9364;
        case 0x2e9368u: goto label_2e9368;
        case 0x2e936cu: goto label_2e936c;
        case 0x2e9370u: goto label_2e9370;
        case 0x2e9374u: goto label_2e9374;
        case 0x2e9378u: goto label_2e9378;
        case 0x2e937cu: goto label_2e937c;
        case 0x2e9380u: goto label_2e9380;
        case 0x2e9384u: goto label_2e9384;
        case 0x2e9388u: goto label_2e9388;
        case 0x2e938cu: goto label_2e938c;
        case 0x2e9390u: goto label_2e9390;
        case 0x2e9394u: goto label_2e9394;
        case 0x2e9398u: goto label_2e9398;
        case 0x2e939cu: goto label_2e939c;
        case 0x2e93a0u: goto label_2e93a0;
        case 0x2e93a4u: goto label_2e93a4;
        case 0x2e93a8u: goto label_2e93a8;
        case 0x2e93acu: goto label_2e93ac;
        case 0x2e93b0u: goto label_2e93b0;
        case 0x2e93b4u: goto label_2e93b4;
        case 0x2e93b8u: goto label_2e93b8;
        case 0x2e93bcu: goto label_2e93bc;
        case 0x2e93c0u: goto label_2e93c0;
        case 0x2e93c4u: goto label_2e93c4;
        case 0x2e93c8u: goto label_2e93c8;
        case 0x2e93ccu: goto label_2e93cc;
        case 0x2e93d0u: goto label_2e93d0;
        case 0x2e93d4u: goto label_2e93d4;
        case 0x2e93d8u: goto label_2e93d8;
        case 0x2e93dcu: goto label_2e93dc;
        case 0x2e93e0u: goto label_2e93e0;
        case 0x2e93e4u: goto label_2e93e4;
        case 0x2e93e8u: goto label_2e93e8;
        case 0x2e93ecu: goto label_2e93ec;
        case 0x2e93f0u: goto label_2e93f0;
        case 0x2e93f4u: goto label_2e93f4;
        case 0x2e93f8u: goto label_2e93f8;
        case 0x2e93fcu: goto label_2e93fc;
        case 0x2e9400u: goto label_2e9400;
        case 0x2e9404u: goto label_2e9404;
        case 0x2e9408u: goto label_2e9408;
        case 0x2e940cu: goto label_2e940c;
        case 0x2e9410u: goto label_2e9410;
        case 0x2e9414u: goto label_2e9414;
        case 0x2e9418u: goto label_2e9418;
        case 0x2e941cu: goto label_2e941c;
        case 0x2e9420u: goto label_2e9420;
        case 0x2e9424u: goto label_2e9424;
        case 0x2e9428u: goto label_2e9428;
        case 0x2e942cu: goto label_2e942c;
        case 0x2e9430u: goto label_2e9430;
        case 0x2e9434u: goto label_2e9434;
        case 0x2e9438u: goto label_2e9438;
        case 0x2e943cu: goto label_2e943c;
        case 0x2e9440u: goto label_2e9440;
        case 0x2e9444u: goto label_2e9444;
        case 0x2e9448u: goto label_2e9448;
        case 0x2e944cu: goto label_2e944c;
        case 0x2e9450u: goto label_2e9450;
        case 0x2e9454u: goto label_2e9454;
        case 0x2e9458u: goto label_2e9458;
        case 0x2e945cu: goto label_2e945c;
        case 0x2e9460u: goto label_2e9460;
        case 0x2e9464u: goto label_2e9464;
        default: break;
    }

    ctx->pc = 0x2e92b8u;

label_2e92b8:
    // 0x2e92b8: 0x27bdfba0  addiu       $sp, $sp, -0x460
    ctx->pc = 0x2e92b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966176));
label_2e92bc:
    // 0x2e92bc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2e92bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_2e92c0:
    // 0x2e92c0: 0x7fb00450  sq          $s0, 0x450($sp)
    ctx->pc = 0x2e92c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 16));
label_2e92c4:
    // 0x2e92c4: 0x34c6fffc  ori         $a2, $a2, 0xFFFC
    ctx->pc = 0x2e92c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65532);
label_2e92c8:
    // 0x2e92c8: 0x7fb10440  sq          $s1, 0x440($sp)
    ctx->pc = 0x2e92c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 17));
label_2e92cc:
    // 0x2e92cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e92ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e92d0:
    // 0x2e92d0: 0xffbf0430  sd          $ra, 0x430($sp)
    ctx->pc = 0x2e92d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1072), GPR_U64(ctx, 31));
label_2e92d4:
    // 0x2e92d4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2e92d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2e92d8:
    // 0x2e92d8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2e92d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2e92dc:
    // 0x2e92dc: 0x668824  and         $s1, $v1, $a2
    ctx->pc = 0x2e92dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2e92e0:
    // 0x2e92e0: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x2e92e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2e92e4:
    // 0x2e92e4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2e92e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2e92e8:
    // 0x2e92e8: 0xc0b79cc  jal         func_2DE730
label_2e92ec:
    if (ctx->pc == 0x2E92ECu) {
        ctx->pc = 0x2E92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92E8u;
        // 0x2e92ec: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E92F0u;
        goto label_2e92f0;
    }
    ctx->pc = 0x2E92E8u;
    SET_GPR_U32(ctx, 31, 0x2E92F0u);
    ctx->pc = 0x2E92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E92E8u;
    // 0x2e92ec: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE730u, 0x2E92E8u, 0x2E92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E92F0u;
label_2e92f0:
    // 0x2e92f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2e92f4:
    if (ctx->pc == 0x2E92F4u) {
        ctx->pc = 0x2E92F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92F0u;
        // 0x2e92f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E92F8u;
        goto label_2e92f8;
    }
    ctx->pc = 0x2E92F0u;
    {
        const bool branch_taken_0x2e92f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E92F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92F0u;
        // 0x2e92f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e92f0) {
            ctx->pc = 0x2E930Cu;
            goto label_2e930c;
        }
    }
    ctx->pc = 0x2E92F8u;
label_2e92f8:
    // 0x2e92f8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x2e92f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e92fc:
    // 0x2e92fc: 0xc0b79de  jal         func_2DE778
label_2e9300:
    if (ctx->pc == 0x2E9300u) {
        ctx->pc = 0x2E9300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92FCu;
        // 0x2e9300: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9304u;
        goto label_2e9304;
    }
    ctx->pc = 0x2E92FCu;
    SET_GPR_U32(ctx, 31, 0x2E9304u);
    ctx->pc = 0x2E9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E92FCu;
    // 0x2e9300: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE778u, 0x2E92FCu, 0x2E9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9304u;
label_2e9304:
    // 0x2e9304: 0x10000054  b           . + 4 + (0x54 << 2)
label_2e9308:
    if (ctx->pc == 0x2E9308u) {
        ctx->pc = 0x2E9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9304u;
        // 0x2e9308: 0x7bb00450  lq          $s0, 0x450($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E930Cu;
        goto label_2e930c;
    }
    ctx->pc = 0x2E9304u;
    {
        const bool branch_taken_0x2e9304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9304u;
        // 0x2e9308: 0x7bb00450  lq          $s0, 0x450($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9304) {
            ctx->pc = 0x2E9458u;
            goto label_2e9458;
        }
    }
    ctx->pc = 0x2E930Cu;
label_2e930c:
    // 0x2e930c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2e930cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9310:
    // 0x2e9310: 0xc1eb8d2  jal         func_7AE348
label_2e9314:
    if (ctx->pc == 0x2E9314u) {
        ctx->pc = 0x2E9314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9310u;
        // 0x2e9314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9318u;
        goto label_2e9318;
    }
    ctx->pc = 0x2E9310u;
    SET_GPR_U32(ctx, 31, 0x2E9318u);
    ctx->pc = 0x2E9314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9310u;
    // 0x2e9314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2E9310u, 0x2E9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9318u;
label_2e9318:
    // 0x2e9318: 0xc1eb99e  jal         func_7AE678
label_2e931c:
    if (ctx->pc == 0x2E931Cu) {
        ctx->pc = 0x2E931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9318u;
        // 0x2e931c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9320u;
        goto label_2e9320;
    }
    ctx->pc = 0x2E9318u;
    SET_GPR_U32(ctx, 31, 0x2E9320u);
    ctx->pc = 0x2E931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9318u;
    // 0x2e931c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2E9318u, 0x2E9320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9320u;
label_2e9320:
    // 0x2e9320: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e9320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9324:
    // 0x2e9324: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x2e9324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_2e9328:
    // 0x2e9328: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x2e9328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_2e932c:
    // 0x2e932c: 0x8044ffff  lb          $a0, -0x1($v0)
    ctx->pc = 0x2e932cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_2e9330:
    // 0x2e9330: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_2e9334:
    if (ctx->pc == 0x2E9334u) {
        ctx->pc = 0x2E9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9330u;
        // 0x2e9334: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9338u;
        goto label_2e9338;
    }
    ctx->pc = 0x2E9330u;
    {
        const bool branch_taken_0x2e9330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9330u;
        // 0x2e9334: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9330) {
            ctx->pc = 0x2E9340u;
            goto label_2e9340;
        }
    }
    ctx->pc = 0x2E9338u;
label_2e9338:
    // 0x2e9338: 0x1482002d  bne         $a0, $v0, . + 4 + (0x2D << 2)
label_2e933c:
    if (ctx->pc == 0x2E933Cu) {
        ctx->pc = 0x2E9340u;
        goto label_2e9340;
    }
    ctx->pc = 0x2E9338u;
    {
        const bool branch_taken_0x2e9338 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9338) {
            ctx->pc = 0x2E93F0u;
            goto label_2e93f0;
        }
    }
    ctx->pc = 0x2E9340u;
label_2e9340:
    // 0x2e9340: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x2e9340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_2e9344:
    // 0x2e9344: 0x24030077  addiu       $v1, $zero, 0x77
    ctx->pc = 0x2e9344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_2e9348:
    // 0x2e9348: 0x8044fffe  lb          $a0, -0x2($v0)
    ctx->pc = 0x2e9348u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967294)));
label_2e934c:
    // 0x2e934c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_2e9350:
    if (ctx->pc == 0x2E9350u) {
        ctx->pc = 0x2E9350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E934Cu;
        // 0x2e9350: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9354u;
        goto label_2e9354;
    }
    ctx->pc = 0x2E934Cu;
    {
        const bool branch_taken_0x2e934c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E9350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E934Cu;
        // 0x2e9350: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e934c) {
            ctx->pc = 0x2E935Cu;
            goto label_2e935c;
        }
    }
    ctx->pc = 0x2E9354u;
label_2e9354:
    // 0x2e9354: 0x14820026  bne         $a0, $v0, . + 4 + (0x26 << 2)
label_2e9358:
    if (ctx->pc == 0x2E9358u) {
        ctx->pc = 0x2E935Cu;
        goto label_2e935c;
    }
    ctx->pc = 0x2E9354u;
    {
        const bool branch_taken_0x2e9354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9354) {
            ctx->pc = 0x2E93F0u;
            goto label_2e93f0;
        }
    }
    ctx->pc = 0x2E935Cu;
label_2e935c:
    // 0x2e935c: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x2e935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_2e9360:
    // 0x2e9360: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x2e9360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_2e9364:
    // 0x2e9364: 0x8044fffd  lb          $a0, -0x3($v0)
    ctx->pc = 0x2e9364u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967293)));
label_2e9368:
    // 0x2e9368: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_2e936c:
    if (ctx->pc == 0x2E936Cu) {
        ctx->pc = 0x2E936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9368u;
        // 0x2e936c: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9370u;
        goto label_2e9370;
    }
    ctx->pc = 0x2E9368u;
    {
        const bool branch_taken_0x2e9368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9368u;
        // 0x2e936c: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9368) {
            ctx->pc = 0x2E9378u;
            goto label_2e9378;
        }
    }
    ctx->pc = 0x2E9370u;
label_2e9370:
    // 0x2e9370: 0x1482001f  bne         $a0, $v0, . + 4 + (0x1F << 2)
label_2e9374:
    if (ctx->pc == 0x2E9374u) {
        ctx->pc = 0x2E9378u;
        goto label_2e9378;
    }
    ctx->pc = 0x2E9370u;
    {
        const bool branch_taken_0x2e9370 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9370) {
            ctx->pc = 0x2E93F0u;
            goto label_2e93f0;
        }
    }
    ctx->pc = 0x2E9378u;
label_2e9378:
    // 0x2e9378: 0x24a2fffc  addiu       $v0, $a1, -0x4
    ctx->pc = 0x2e9378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2e937c:
    // 0x2e937c: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2e937cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e9380:
    // 0x2e9380: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x2e9380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_2e9384:
    // 0x2e9384: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2e9384u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e9388:
    // 0x2e9388: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
label_2e938c:
    if (ctx->pc == 0x2E938Cu) {
        ctx->pc = 0x2E938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9388u;
        // 0x2e938c: 0x27a40400  addiu       $a0, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9390u;
        goto label_2e9390;
    }
    ctx->pc = 0x2E9388u;
    {
        const bool branch_taken_0x2e9388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2E938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9388u;
        // 0x2e938c: 0x27a40400  addiu       $a0, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9388) {
            ctx->pc = 0x2E93F0u;
            goto label_2e93f0;
        }
    }
    ctx->pc = 0x2E9390u;
label_2e9390:
    // 0x2e9390: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2e9390u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_2e9394:
    // 0x2e9394: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2e9394u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2e9398:
    // 0x2e9398: 0xc0c81fc  jal         func_3207F0
label_2e939c:
    if (ctx->pc == 0x2E939Cu) {
        ctx->pc = 0x2E939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9398u;
        // 0x2e939c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E93A0u;
        goto label_2e93a0;
    }
    ctx->pc = 0x2E9398u;
    SET_GPR_U32(ctx, 31, 0x2E93A0u);
    ctx->pc = 0x2E939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9398u;
    // 0x2e939c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9398u, 0x2E93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E93A0u;
label_2e93a0:
    // 0x2e93a0: 0x27a40410  addiu       $a0, $sp, 0x410
    ctx->pc = 0x2e93a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_2e93a4:
    // 0x2e93a4: 0xc0c81fc  jal         func_3207F0
label_2e93a8:
    if (ctx->pc == 0x2E93A8u) {
        ctx->pc = 0x2E93A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93A4u;
        // 0x2e93a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E93ACu;
        goto label_2e93ac;
    }
    ctx->pc = 0x2E93A4u;
    SET_GPR_U32(ctx, 31, 0x2E93ACu);
    ctx->pc = 0x2E93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E93A4u;
    // 0x2e93a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E93A4u, 0x2E93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E93ACu;
label_2e93ac:
    // 0x2e93ac: 0x8e043134  lw          $a0, 0x3134($s0)
    ctx->pc = 0x2e93acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12596)));
label_2e93b0:
    // 0x2e93b0: 0x27a50410  addiu       $a1, $sp, 0x410
    ctx->pc = 0x2e93b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
label_2e93b4:
    // 0x2e93b4: 0xc0c2410  jal         func_309040
label_2e93b8:
    if (ctx->pc == 0x2E93B8u) {
        ctx->pc = 0x2E93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93B4u;
        // 0x2e93b8: 0x27a60400  addiu       $a2, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E93BCu;
        goto label_2e93bc;
    }
    ctx->pc = 0x2E93B4u;
    SET_GPR_U32(ctx, 31, 0x2E93BCu);
    ctx->pc = 0x2E93B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E93B4u;
    // 0x2e93b8: 0x27a60400  addiu       $a2, $sp, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2E93B4u, 0x2E93BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E93BCu;
label_2e93bc:
    // 0x2e93bc: 0x8fa40410  lw          $a0, 0x410($sp)
    ctx->pc = 0x2e93bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
label_2e93c0:
    // 0x2e93c0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e93c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e93c4:
    // 0x2e93c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e93c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e93c8:
    // 0x2e93c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e93c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e93cc:
    // 0x2e93cc: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
label_2e93d0:
    if (ctx->pc == 0x2E93D0u) {
        ctx->pc = 0x2E93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93CCu;
        // 0x2e93d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E93D4u;
        goto label_2e93d4;
    }
    ctx->pc = 0x2E93CCu;
    {
        const bool branch_taken_0x2e93cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93CCu;
        // 0x2e93d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e93cc) {
            ctx->pc = 0x2E9454u;
            goto label_2e9454;
        }
    }
    ctx->pc = 0x2E93D4u;
label_2e93d4:
    // 0x2e93d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e93d8:
    // 0x2e93d8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e93d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e93dc:
    // 0x2e93dc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e93dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e93e0:
    // 0x2e93e0: 0xa0f809  jalr        $a1
label_2e93e4:
    if (ctx->pc == 0x2E93E4u) {
        ctx->pc = 0x2E93E8u;
        goto label_2e93e8;
    }
    ctx->pc = 0x2E93E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E93E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E93E0u, 0x2E93E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E93E8u;
label_2e93e8:
    // 0x2e93e8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_2e93ec:
    if (ctx->pc == 0x2E93ECu) {
        ctx->pc = 0x2E93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93E8u;
        // 0x2e93ec: 0x7bb00450  lq          $s0, 0x450($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E93F0u;
        goto label_2e93f0;
    }
    ctx->pc = 0x2E93E8u;
    {
        const bool branch_taken_0x2e93e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93E8u;
        // 0x2e93ec: 0x7bb00450  lq          $s0, 0x450($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e93e8) {
            ctx->pc = 0x2E9458u;
            goto label_2e9458;
        }
    }
    ctx->pc = 0x2E93F0u;
label_2e93f0:
    // 0x2e93f0: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
label_2e93f4:
    if (ctx->pc == 0x2E93F4u) {
        ctx->pc = 0x2E93F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93F0u;
        // 0x2e93f4: 0x7bb00450  lq          $s0, 0x450($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E93F8u;
        goto label_2e93f8;
    }
    ctx->pc = 0x2E93F0u;
    {
        const bool branch_taken_0x2e93f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E93F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E93F0u;
        // 0x2e93f4: 0x7bb00450  lq          $s0, 0x450($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e93f0) {
            ctx->pc = 0x2E9458u;
            goto label_2e9458;
        }
    }
    ctx->pc = 0x2E93F8u;
label_2e93f8:
    // 0x2e93f8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2e93f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e93fc:
    // 0x2e93fc: 0x27a40400  addiu       $a0, $sp, 0x400
    ctx->pc = 0x2e93fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
label_2e9400:
    // 0x2e9400: 0xc0c81fc  jal         func_3207F0
label_2e9404:
    if (ctx->pc == 0x2E9404u) {
        ctx->pc = 0x2E9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9400u;
        // 0x2e9404: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9408u;
        goto label_2e9408;
    }
    ctx->pc = 0x2E9400u;
    SET_GPR_U32(ctx, 31, 0x2E9408u);
    ctx->pc = 0x2E9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9400u;
    // 0x2e9404: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9400u, 0x2E9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9408u;
label_2e9408:
    // 0x2e9408: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2e9408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2e940c:
    // 0x2e940c: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x2e940cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_2e9410:
    // 0x2e9410: 0xc0c81fc  jal         func_3207F0
label_2e9414:
    if (ctx->pc == 0x2E9414u) {
        ctx->pc = 0x2E9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9410u;
        // 0x2e9414: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9418u;
        goto label_2e9418;
    }
    ctx->pc = 0x2E9410u;
    SET_GPR_U32(ctx, 31, 0x2E9418u);
    ctx->pc = 0x2E9414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9410u;
    // 0x2e9414: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9410u, 0x2E9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9418u;
label_2e9418:
    // 0x2e9418: 0x8e043134  lw          $a0, 0x3134($s0)
    ctx->pc = 0x2e9418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12596)));
label_2e941c:
    // 0x2e941c: 0x27a50420  addiu       $a1, $sp, 0x420
    ctx->pc = 0x2e941cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_2e9420:
    // 0x2e9420: 0xc0c2410  jal         func_309040
label_2e9424:
    if (ctx->pc == 0x2E9424u) {
        ctx->pc = 0x2E9424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9420u;
        // 0x2e9424: 0x27a60400  addiu       $a2, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9428u;
        goto label_2e9428;
    }
    ctx->pc = 0x2E9420u;
    SET_GPR_U32(ctx, 31, 0x2E9428u);
    ctx->pc = 0x2E9424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9420u;
    // 0x2e9424: 0x27a60400  addiu       $a2, $sp, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2E9420u, 0x2E9428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9428u;
label_2e9428:
    // 0x2e9428: 0x8fa40420  lw          $a0, 0x420($sp)
    ctx->pc = 0x2e9428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
label_2e942c:
    // 0x2e942c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e942cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9430:
    // 0x2e9430: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9434:
    // 0x2e9434: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9438:
    // 0x2e9438: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e943c:
    if (ctx->pc == 0x2E943Cu) {
        ctx->pc = 0x2E943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9438u;
        // 0x2e943c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9440u;
        goto label_2e9440;
    }
    ctx->pc = 0x2E9438u;
    {
        const bool branch_taken_0x2e9438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9438u;
        // 0x2e943c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9438) {
            ctx->pc = 0x2E9454u;
            goto label_2e9454;
        }
    }
    ctx->pc = 0x2E9440u;
label_2e9440:
    // 0x2e9440: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9444:
    // 0x2e9444: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9448:
    // 0x2e9448: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e944c:
    // 0x2e944c: 0xa0f809  jalr        $a1
label_2e9450:
    if (ctx->pc == 0x2E9450u) {
        ctx->pc = 0x2E9454u;
        goto label_2e9454;
    }
    ctx->pc = 0x2E944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9454u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E944Cu, 0x2E9454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9454u;
label_2e9454:
    // 0x2e9454: 0x7bb00450  lq          $s0, 0x450($sp)
    ctx->pc = 0x2e9454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
label_2e9458:
    // 0x2e9458: 0x7bb10440  lq          $s1, 0x440($sp)
    ctx->pc = 0x2e9458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
label_2e945c:
    // 0x2e945c: 0xdfbf0430  ld          $ra, 0x430($sp)
    ctx->pc = 0x2e945cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1072)));
label_2e9460:
    // 0x2e9460: 0x3e00008  jr          $ra
label_2e9464:
    if (ctx->pc == 0x2E9464u) {
        ctx->pc = 0x2E9464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9460u;
        // 0x2e9464: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9468u;
        goto label_fallthrough_0x2e9460;
    }
    ctx->pc = 0x2E9460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9460u;
        // 0x2e9464: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9460:
    ctx->pc = 0x2E9468u;
}
