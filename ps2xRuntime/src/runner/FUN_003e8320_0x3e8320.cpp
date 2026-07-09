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

// Function: FUN_003e8320
// Address: 0x3e8320 - 0x3e8540
void FUN_003e8320_0x3e8320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8320_0x3e8320");
#endif

    switch (ctx->pc) {
        case 0x3e8320u: goto label_3e8320;
        case 0x3e8324u: goto label_3e8324;
        case 0x3e8328u: goto label_3e8328;
        case 0x3e832cu: goto label_3e832c;
        case 0x3e8330u: goto label_3e8330;
        case 0x3e8334u: goto label_3e8334;
        case 0x3e8338u: goto label_3e8338;
        case 0x3e833cu: goto label_3e833c;
        case 0x3e8340u: goto label_3e8340;
        case 0x3e8344u: goto label_3e8344;
        case 0x3e8348u: goto label_3e8348;
        case 0x3e834cu: goto label_3e834c;
        case 0x3e8350u: goto label_3e8350;
        case 0x3e8354u: goto label_3e8354;
        case 0x3e8358u: goto label_3e8358;
        case 0x3e835cu: goto label_3e835c;
        case 0x3e8360u: goto label_3e8360;
        case 0x3e8364u: goto label_3e8364;
        case 0x3e8368u: goto label_3e8368;
        case 0x3e836cu: goto label_3e836c;
        case 0x3e8370u: goto label_3e8370;
        case 0x3e8374u: goto label_3e8374;
        case 0x3e8378u: goto label_3e8378;
        case 0x3e837cu: goto label_3e837c;
        case 0x3e8380u: goto label_3e8380;
        case 0x3e8384u: goto label_3e8384;
        case 0x3e8388u: goto label_3e8388;
        case 0x3e838cu: goto label_3e838c;
        case 0x3e8390u: goto label_3e8390;
        case 0x3e8394u: goto label_3e8394;
        case 0x3e8398u: goto label_3e8398;
        case 0x3e839cu: goto label_3e839c;
        case 0x3e83a0u: goto label_3e83a0;
        case 0x3e83a4u: goto label_3e83a4;
        case 0x3e83a8u: goto label_3e83a8;
        case 0x3e83acu: goto label_3e83ac;
        case 0x3e83b0u: goto label_3e83b0;
        case 0x3e83b4u: goto label_3e83b4;
        case 0x3e83b8u: goto label_3e83b8;
        case 0x3e83bcu: goto label_3e83bc;
        case 0x3e83c0u: goto label_3e83c0;
        case 0x3e83c4u: goto label_3e83c4;
        case 0x3e83c8u: goto label_3e83c8;
        case 0x3e83ccu: goto label_3e83cc;
        case 0x3e83d0u: goto label_3e83d0;
        case 0x3e83d4u: goto label_3e83d4;
        case 0x3e83d8u: goto label_3e83d8;
        case 0x3e83dcu: goto label_3e83dc;
        case 0x3e83e0u: goto label_3e83e0;
        case 0x3e83e4u: goto label_3e83e4;
        case 0x3e83e8u: goto label_3e83e8;
        case 0x3e83ecu: goto label_3e83ec;
        case 0x3e83f0u: goto label_3e83f0;
        case 0x3e83f4u: goto label_3e83f4;
        case 0x3e83f8u: goto label_3e83f8;
        case 0x3e83fcu: goto label_3e83fc;
        case 0x3e8400u: goto label_3e8400;
        case 0x3e8404u: goto label_3e8404;
        case 0x3e8408u: goto label_3e8408;
        case 0x3e840cu: goto label_3e840c;
        case 0x3e8410u: goto label_3e8410;
        case 0x3e8414u: goto label_3e8414;
        case 0x3e8418u: goto label_3e8418;
        case 0x3e841cu: goto label_3e841c;
        case 0x3e8420u: goto label_3e8420;
        case 0x3e8424u: goto label_3e8424;
        case 0x3e8428u: goto label_3e8428;
        case 0x3e842cu: goto label_3e842c;
        case 0x3e8430u: goto label_3e8430;
        case 0x3e8434u: goto label_3e8434;
        case 0x3e8438u: goto label_3e8438;
        case 0x3e843cu: goto label_3e843c;
        case 0x3e8440u: goto label_3e8440;
        case 0x3e8444u: goto label_3e8444;
        case 0x3e8448u: goto label_3e8448;
        case 0x3e844cu: goto label_3e844c;
        case 0x3e8450u: goto label_3e8450;
        case 0x3e8454u: goto label_3e8454;
        case 0x3e8458u: goto label_3e8458;
        case 0x3e845cu: goto label_3e845c;
        case 0x3e8460u: goto label_3e8460;
        case 0x3e8464u: goto label_3e8464;
        case 0x3e8468u: goto label_3e8468;
        case 0x3e846cu: goto label_3e846c;
        case 0x3e8470u: goto label_3e8470;
        case 0x3e8474u: goto label_3e8474;
        case 0x3e8478u: goto label_3e8478;
        case 0x3e847cu: goto label_3e847c;
        case 0x3e8480u: goto label_3e8480;
        case 0x3e8484u: goto label_3e8484;
        case 0x3e8488u: goto label_3e8488;
        case 0x3e848cu: goto label_3e848c;
        case 0x3e8490u: goto label_3e8490;
        case 0x3e8494u: goto label_3e8494;
        case 0x3e8498u: goto label_3e8498;
        case 0x3e849cu: goto label_3e849c;
        case 0x3e84a0u: goto label_3e84a0;
        case 0x3e84a4u: goto label_3e84a4;
        case 0x3e84a8u: goto label_3e84a8;
        case 0x3e84acu: goto label_3e84ac;
        case 0x3e84b0u: goto label_3e84b0;
        case 0x3e84b4u: goto label_3e84b4;
        case 0x3e84b8u: goto label_3e84b8;
        case 0x3e84bcu: goto label_3e84bc;
        case 0x3e84c0u: goto label_3e84c0;
        case 0x3e84c4u: goto label_3e84c4;
        case 0x3e84c8u: goto label_3e84c8;
        case 0x3e84ccu: goto label_3e84cc;
        case 0x3e84d0u: goto label_3e84d0;
        case 0x3e84d4u: goto label_3e84d4;
        case 0x3e84d8u: goto label_3e84d8;
        case 0x3e84dcu: goto label_3e84dc;
        case 0x3e84e0u: goto label_3e84e0;
        case 0x3e84e4u: goto label_3e84e4;
        case 0x3e84e8u: goto label_3e84e8;
        case 0x3e84ecu: goto label_3e84ec;
        case 0x3e84f0u: goto label_3e84f0;
        case 0x3e84f4u: goto label_3e84f4;
        case 0x3e84f8u: goto label_3e84f8;
        case 0x3e84fcu: goto label_3e84fc;
        case 0x3e8500u: goto label_3e8500;
        case 0x3e8504u: goto label_3e8504;
        case 0x3e8508u: goto label_3e8508;
        case 0x3e850cu: goto label_3e850c;
        case 0x3e8510u: goto label_3e8510;
        case 0x3e8514u: goto label_3e8514;
        case 0x3e8518u: goto label_3e8518;
        case 0x3e851cu: goto label_3e851c;
        case 0x3e8520u: goto label_3e8520;
        case 0x3e8524u: goto label_3e8524;
        case 0x3e8528u: goto label_3e8528;
        case 0x3e852cu: goto label_3e852c;
        case 0x3e8530u: goto label_3e8530;
        case 0x3e8534u: goto label_3e8534;
        case 0x3e8538u: goto label_3e8538;
        case 0x3e853cu: goto label_3e853c;
        default: break;
    }

    ctx->pc = 0x3e8320u;

label_3e8320:
    // 0x3e8320: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3e8320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3e8324:
    // 0x3e8324: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3e8324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3e8328:
    // 0x3e8328: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3e8328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3e832c:
    // 0x3e832c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e832cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e8330:
    // 0x3e8330: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3e8330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3e8334:
    // 0x3e8334: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e8334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e8338:
    // 0x3e8338: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3e8338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_3e833c:
    // 0x3e833c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3e833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3e8340:
    // 0x3e8340: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3e8340u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e8344:
    // 0x3e8344: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3e8344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3e8348:
    // 0x3e8348: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3e8348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3e834c:
    // 0x3e834c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3e834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3e8350:
    // 0x3e8350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e8350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e8354:
    // 0x3e8354: 0xc0fa7a4  jal         func_3E9E90
label_3e8358:
    if (ctx->pc == 0x3E8358u) {
        ctx->pc = 0x3E8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8354u;
        // 0x3e8358: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E835Cu;
        goto label_3e835c;
    }
    ctx->pc = 0x3E8354u;
    SET_GPR_U32(ctx, 31, 0x3E835Cu);
    ctx->pc = 0x3E8358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8354u;
    // 0x3e8358: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E8354u, 0x3E835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E835Cu;
label_3e835c:
    // 0x3e835c: 0xc0fa5b8  jal         func_3E96E0
label_3e8360:
    if (ctx->pc == 0x3E8360u) {
        ctx->pc = 0x3E8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E835Cu;
        // 0x3e8360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8364u;
        goto label_3e8364;
    }
    ctx->pc = 0x3E835Cu;
    SET_GPR_U32(ctx, 31, 0x3E8364u);
    ctx->pc = 0x3E8360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E835Cu;
    // 0x3e8360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3E835Cu, 0x3E8364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8364u;
label_3e8364:
    // 0x3e8364: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
label_3e8368:
    if (ctx->pc == 0x3E8368u) {
        ctx->pc = 0x3E8368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8364u;
        // 0x3e8368: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E836Cu;
        goto label_3e836c;
    }
    ctx->pc = 0x3E8364u;
    {
        const bool branch_taken_0x3e8364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8364u;
        // 0x3e8368: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8364) {
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E836Cu;
label_3e836c:
    // 0x3e836c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e836cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e8370:
    // 0x3e8370: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e8370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e8374:
    // 0x3e8374: 0xc0fa90c  jal         func_3EA430
label_3e8378:
    if (ctx->pc == 0x3E8378u) {
        ctx->pc = 0x3E8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8374u;
        // 0x3e8378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E837Cu;
        goto label_3e837c;
    }
    ctx->pc = 0x3E8374u;
    SET_GPR_U32(ctx, 31, 0x3E837Cu);
    ctx->pc = 0x3E8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8374u;
    // 0x3e8378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x3E8374u, 0x3E837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E837Cu;
label_3e837c:
    // 0x3e837c: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
label_3e8380:
    if (ctx->pc == 0x3E8380u) {
        ctx->pc = 0x3E8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E837Cu;
        // 0x3e8380: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8384u;
        goto label_3e8384;
    }
    ctx->pc = 0x3E837Cu;
    {
        const bool branch_taken_0x3e837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e837c) {
            ctx->pc = 0x3E8380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E837Cu;
            // 0x3e8380: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8518u;
            goto label_3e8518;
        }
    }
    ctx->pc = 0x3E8384u;
label_3e8384:
    // 0x3e8384: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e8384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e8388:
    // 0x3e8388: 0xc0fa7a4  jal         func_3E9E90
label_3e838c:
    if (ctx->pc == 0x3E838Cu) {
        ctx->pc = 0x3E838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8388u;
        // 0x3e838c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8390u;
        goto label_3e8390;
    }
    ctx->pc = 0x3E8388u;
    SET_GPR_U32(ctx, 31, 0x3E8390u);
    ctx->pc = 0x3E838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8388u;
    // 0x3e838c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E8388u, 0x3E8390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8390u;
label_3e8390:
    // 0x3e8390: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e8390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e8394:
    // 0x3e8394: 0x1260005f  beqz        $s3, . + 4 + (0x5F << 2)
label_3e8398:
    if (ctx->pc == 0x3E8398u) {
        ctx->pc = 0x3E8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8394u;
        // 0x3e8398: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E839Cu;
        goto label_3e839c;
    }
    ctx->pc = 0x3E8394u;
    {
        const bool branch_taken_0x3e8394 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8394u;
        // 0x3e8398: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8394) {
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E839Cu;
label_3e839c:
    // 0x3e839c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x3e839cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3e83a0:
    // 0x3e83a0: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_3e83a4:
    if (ctx->pc == 0x3E83A4u) {
        ctx->pc = 0x3E83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83A0u;
        // 0x3e83a4: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E83A8u;
        goto label_3e83a8;
    }
    ctx->pc = 0x3E83A0u;
    {
        const bool branch_taken_0x3e83a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83A0u;
        // 0x3e83a4: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e83a0) {
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E83A8u;
label_3e83a8:
    // 0x3e83a8: 0xc0fa596  jal         func_3E9658
label_3e83ac:
    if (ctx->pc == 0x3E83ACu) {
        ctx->pc = 0x3E83ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83A8u;
        // 0x3e83ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E83B0u;
        goto label_3e83b0;
    }
    ctx->pc = 0x3E83A8u;
    SET_GPR_U32(ctx, 31, 0x3E83B0u);
    ctx->pc = 0x3E83ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E83A8u;
    // 0x3e83ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9658u, 0x3E83A8u, 0x3E83B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E83B0u;
label_3e83b0:
    // 0x3e83b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3e83b4:
    if (ctx->pc == 0x3E83B4u) {
        ctx->pc = 0x3E83B8u;
        goto label_3e83b8;
    }
    ctx->pc = 0x3E83B0u;
    {
        const bool branch_taken_0x3e83b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e83b0) {
            ctx->pc = 0x3E83C8u;
            goto label_3e83c8;
        }
    }
    ctx->pc = 0x3E83B8u;
label_3e83b8:
    // 0x3e83b8: 0xc0fa5c2  jal         func_3E9708
label_3e83bc:
    if (ctx->pc == 0x3E83BCu) {
        ctx->pc = 0x3E83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83B8u;
        // 0x3e83bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E83C0u;
        goto label_3e83c0;
    }
    ctx->pc = 0x3E83B8u;
    SET_GPR_U32(ctx, 31, 0x3E83C0u);
    ctx->pc = 0x3E83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E83B8u;
    // 0x3e83bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9708u, 0x3E83B8u, 0x3E83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E83C0u;
label_3e83c0:
    // 0x3e83c0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3e83c4:
    if (ctx->pc == 0x3E83C4u) {
        ctx->pc = 0x3E83C8u;
        goto label_3e83c8;
    }
    ctx->pc = 0x3E83C0u;
    {
        const bool branch_taken_0x3e83c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e83c0) {
            ctx->pc = 0x3E8444u;
            goto label_3e8444;
        }
    }
    ctx->pc = 0x3E83C8u;
label_3e83c8:
    // 0x3e83c8: 0x16c0001e  bnez        $s6, . + 4 + (0x1E << 2)
label_3e83cc:
    if (ctx->pc == 0x3E83CCu) {
        ctx->pc = 0x3E83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83C8u;
        // 0x3e83cc: 0x3c026368  lui         $v0, 0x6368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E83D0u;
        goto label_3e83d0;
    }
    ctx->pc = 0x3E83C8u;
    {
        const bool branch_taken_0x3e83c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83C8u;
        // 0x3e83cc: 0x3c026368  lui         $v0, 0x6368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e83c8) {
            ctx->pc = 0x3E8444u;
            goto label_3e8444;
        }
    }
    ctx->pc = 0x3E83D0u;
label_3e83d0:
    // 0x3e83d0: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x3e83d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_3e83d4:
    // 0x3e83d4: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3e83d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
label_3e83d8:
    // 0x3e83d8: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
label_3e83dc:
    if (ctx->pc == 0x3E83DCu) {
        ctx->pc = 0x3E83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83D8u;
        // 0x3e83dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E83E0u;
        goto label_3e83e0;
    }
    ctx->pc = 0x3E83D8u;
    {
        const bool branch_taken_0x3e83d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83D8u;
        // 0x3e83dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e83d8) {
            ctx->pc = 0x3E8444u;
            goto label_3e8444;
        }
    }
    ctx->pc = 0x3E83E0u;
label_3e83e0:
    // 0x3e83e0: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3e83e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3e83e4:
    // 0x3e83e4: 0xc0f9ad4  jal         func_3E6B50
label_3e83e8:
    if (ctx->pc == 0x3E83E8u) {
        ctx->pc = 0x3E83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E83E4u;
        // 0x3e83e8: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E83ECu;
        goto label_3e83ec;
    }
    ctx->pc = 0x3E83E4u;
    SET_GPR_U32(ctx, 31, 0x3E83ECu);
    ctx->pc = 0x3E83E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E83E4u;
    // 0x3e83e8: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E83E4u, 0x3E83ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E83ECu;
label_3e83ec:
    // 0x3e83ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3e83ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e83f0:
    // 0x3e83f0: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x3e83f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_3e83f4:
    // 0x3e83f4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3e83f8:
    if (ctx->pc == 0x3E83F8u) {
        ctx->pc = 0x3E83FCu;
        goto label_3e83fc;
    }
    ctx->pc = 0x3E83F4u;
    {
        const bool branch_taken_0x3e83f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e83f4) {
            ctx->pc = 0x3E8434u;
            goto label_3e8434;
        }
    }
    ctx->pc = 0x3E83FCu;
label_3e83fc:
    // 0x3e83fc: 0x3c106368  lui         $s0, 0x6368
    ctx->pc = 0x3e83fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25448 << 16));
label_3e8400:
    // 0x3e8400: 0x36106174  ori         $s0, $s0, 0x6174
    ctx->pc = 0x3e8400u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)24948);
label_3e8404:
    // 0x3e8404: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3e8404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3e8408:
    // 0x3e8408: 0xc0f9aee  jal         func_3E6BB8
label_3e840c:
    if (ctx->pc == 0x3E840Cu) {
        ctx->pc = 0x3E840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8408u;
        // 0x3e840c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8410u;
        goto label_3e8410;
    }
    ctx->pc = 0x3E8408u;
    SET_GPR_U32(ctx, 31, 0x3E8410u);
    ctx->pc = 0x3E840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8408u;
    // 0x3e840c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E8408u, 0x3E8410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8410u;
label_3e8410:
    // 0x3e8410: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3e8414:
    if (ctx->pc == 0x3E8414u) {
        ctx->pc = 0x3E8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8410u;
        // 0x3e8414: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8418u;
        goto label_3e8418;
    }
    ctx->pc = 0x3E8410u;
    {
        const bool branch_taken_0x3e8410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8410u;
        // 0x3e8414: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8410) {
            ctx->pc = 0x3E8424u;
            goto label_3e8424;
        }
    }
    ctx->pc = 0x3E8418u;
label_3e8418:
    // 0x3e8418: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3e8418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3e841c:
    // 0x3e841c: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x3e841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_3e8420:
    // 0x3e8420: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x3e8420u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_3e8424:
    // 0x3e8424: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3e8424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3e8428:
    // 0x3e8428: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x3e8428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_3e842c:
    // 0x3e842c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_3e8430:
    if (ctx->pc == 0x3E8430u) {
        ctx->pc = 0x3E8430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E842Cu;
        // 0x3e8430: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8434u;
        goto label_3e8434;
    }
    ctx->pc = 0x3E842Cu;
    {
        const bool branch_taken_0x3e842c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e842c) {
            ctx->pc = 0x3E8430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E842Cu;
            // 0x3e8430: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e8408;
        }
    }
    ctx->pc = 0x3E8434u;
label_3e8434:
    // 0x3e8434: 0x1a800003  blez        $s4, . + 4 + (0x3 << 2)
label_3e8438:
    if (ctx->pc == 0x3E8438u) {
        ctx->pc = 0x3E8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8434u;
        // 0x3e8438: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E843Cu;
        goto label_3e843c;
    }
    ctx->pc = 0x3E8434u;
    {
        const bool branch_taken_0x3e8434 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3E8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8434u;
        // 0x3e8438: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8434) {
            ctx->pc = 0x3E8444u;
            goto label_3e8444;
        }
    }
    ctx->pc = 0x3E843Cu;
label_3e843c:
    // 0x3e843c: 0xc0fa082  jal         func_3E8208
label_3e8440:
    if (ctx->pc == 0x3E8440u) {
        ctx->pc = 0x3E8440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E843Cu;
        // 0x3e8440: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8444u;
        goto label_3e8444;
    }
    ctx->pc = 0x3E843Cu;
    SET_GPR_U32(ctx, 31, 0x3E8444u);
    ctx->pc = 0x3E8440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E843Cu;
    // 0x3e8440: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8208u, 0x3E843Cu, 0x3E8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8444u;
label_3e8444:
    // 0x3e8444: 0xc0fa742  jal         func_3E9D08
label_3e8448:
    if (ctx->pc == 0x3E8448u) {
        ctx->pc = 0x3E8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8444u;
        // 0x3e8448: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E844Cu;
        goto label_3e844c;
    }
    ctx->pc = 0x3E8444u;
    SET_GPR_U32(ctx, 31, 0x3E844Cu);
    ctx->pc = 0x3E8448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8444u;
    // 0x3e8448: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9D08u, 0x3E8444u, 0x3E844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E844Cu;
label_3e844c:
    // 0x3e844c: 0x8e4300a8  lw          $v1, 0xA8($s2)
    ctx->pc = 0x3e844cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
label_3e8450:
    // 0x3e8450: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3e8450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3e8454:
    // 0x3e8454: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_3e8458:
    if (ctx->pc == 0x3E8458u) {
        ctx->pc = 0x3E8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8454u;
        // 0x3e8458: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E845Cu;
        goto label_3e845c;
    }
    ctx->pc = 0x3E8454u;
    {
        const bool branch_taken_0x3e8454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8454) {
            ctx->pc = 0x3E8458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8454u;
            // 0x3e8458: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8478u;
            goto label_3e8478;
        }
    }
    ctx->pc = 0x3E845Cu;
label_3e845c:
    // 0x3e845c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e845cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e8460:
    // 0x3e8460: 0xc0fa082  jal         func_3E8208
label_3e8464:
    if (ctx->pc == 0x3E8464u) {
        ctx->pc = 0x3E8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8460u;
        // 0x3e8464: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8468u;
        goto label_3e8468;
    }
    ctx->pc = 0x3E8460u;
    SET_GPR_U32(ctx, 31, 0x3E8468u);
    ctx->pc = 0x3E8464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8460u;
    // 0x3e8464: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8208u, 0x3E8460u, 0x3E8468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8468u;
label_3e8468:
    // 0x3e8468: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
label_3e846c:
    if (ctx->pc == 0x3E846Cu) {
        ctx->pc = 0x3E846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8468u;
        // 0x3e846c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8470u;
        goto label_3e8470;
    }
    ctx->pc = 0x3E8468u;
    {
        const bool branch_taken_0x3e8468 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3e8468) {
            ctx->pc = 0x3E846Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8468u;
            // 0x3e846c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8478u;
            goto label_3e8478;
        }
    }
    ctx->pc = 0x3E8470u;
label_3e8470:
    // 0x3e8470: 0x10000028  b           . + 4 + (0x28 << 2)
label_3e8474:
    if (ctx->pc == 0x3E8474u) {
        ctx->pc = 0x3E8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8470u;
        // 0x3e8474: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8478u;
        goto label_3e8478;
    }
    ctx->pc = 0x3E8470u;
    {
        const bool branch_taken_0x3e8470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8470u;
        // 0x3e8474: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8470) {
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E8478u;
label_3e8478:
    // 0x3e8478: 0x8e4300a4  lw          $v1, 0xA4($s2)
    ctx->pc = 0x3e8478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
label_3e847c:
    // 0x3e847c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3e847cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3e8480:
    // 0x3e8480: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3e8484:
    if (ctx->pc == 0x3E8484u) {
        ctx->pc = 0x3E8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8480u;
        // 0x3e8484: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8488u;
        goto label_3e8488;
    }
    ctx->pc = 0x3E8480u;
    {
        const bool branch_taken_0x3e8480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8480u;
        // 0x3e8484: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8480) {
            ctx->pc = 0x3E849Cu;
            goto label_3e849c;
        }
    }
    ctx->pc = 0x3E8488u;
label_3e8488:
    // 0x3e8488: 0xc0fa0a4  jal         func_3E8290
label_3e848c:
    if (ctx->pc == 0x3E848Cu) {
        ctx->pc = 0x3E848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8488u;
        // 0x3e848c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8490u;
        goto label_3e8490;
    }
    ctx->pc = 0x3E8488u;
    SET_GPR_U32(ctx, 31, 0x3E8490u);
    ctx->pc = 0x3E848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8488u;
    // 0x3e848c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8290u, 0x3E8488u, 0x3E8490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8490u;
label_3e8490:
    // 0x3e8490: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
label_3e8494:
    if (ctx->pc == 0x3E8494u) {
        ctx->pc = 0x3E8494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8490u;
        // 0x3e8494: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8498u;
        goto label_3e8498;
    }
    ctx->pc = 0x3E8490u;
    {
        const bool branch_taken_0x3e8490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8490) {
            ctx->pc = 0x3E8494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8490u;
            // 0x3e8494: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E8498u;
label_3e8498:
    // 0x3e8498: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3e8498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3e849c:
    // 0x3e849c: 0xc0f9b24  jal         func_3E6C90
label_3e84a0:
    if (ctx->pc == 0x3E84A0u) {
        ctx->pc = 0x3E84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E849Cu;
        // 0x3e84a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E84A4u;
        goto label_3e84a4;
    }
    ctx->pc = 0x3E849Cu;
    SET_GPR_U32(ctx, 31, 0x3E84A4u);
    ctx->pc = 0x3E84A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E849Cu;
    // 0x3e84a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6C90u, 0x3E849Cu, 0x3E84A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E84A4u;
label_3e84a4:
    // 0x3e84a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3e84a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e84a8:
    // 0x3e84a8: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
label_3e84ac:
    if (ctx->pc == 0x3E84ACu) {
        ctx->pc = 0x3E84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84A8u;
        // 0x3e84ac: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E84B0u;
        goto label_3e84b0;
    }
    ctx->pc = 0x3E84A8u;
    {
        const bool branch_taken_0x3e84a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84A8u;
        // 0x3e84ac: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e84a8) {
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E84B0u;
label_3e84b0:
    // 0x3e84b0: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x3e84b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_3e84b4:
    // 0x3e84b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3e84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3e84b8:
    // 0x3e84b8: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x3e84b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
label_3e84bc:
    // 0x3e84bc: 0xc0f9ae4  jal         func_3E6B90
label_3e84c0:
    if (ctx->pc == 0x3E84C0u) {
        ctx->pc = 0x3E84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84BCu;
        // 0x3e84c0: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E84C4u;
        goto label_3e84c4;
    }
    ctx->pc = 0x3E84BCu;
    SET_GPR_U32(ctx, 31, 0x3E84C4u);
    ctx->pc = 0x3E84C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E84BCu;
    // 0x3e84c0: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B90u, 0x3E84BCu, 0x3E84C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E84C4u;
label_3e84c4:
    // 0x3e84c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e84c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e84c8:
    // 0x3e84c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e84cc:
    // 0x3e84cc: 0x16c20008  bne         $s6, $v0, . + 4 + (0x8 << 2)
label_3e84d0:
    if (ctx->pc == 0x3E84D0u) {
        ctx->pc = 0x3E84D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84CCu;
        // 0x3e84d0: 0xa6630004  sh          $v1, 0x4($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E84D4u;
        goto label_3e84d4;
    }
    ctx->pc = 0x3E84CCu;
    {
        const bool branch_taken_0x3e84cc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E84D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84CCu;
        // 0x3e84d0: 0xa6630004  sh          $v1, 0x4($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e84cc) {
            ctx->pc = 0x3E84F0u;
            goto label_3e84f0;
        }
    }
    ctx->pc = 0x3E84D4u;
label_3e84d4:
    // 0x3e84d4: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x3e84d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3e84d8:
    // 0x3e84d8: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x3e84d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
label_3e84dc:
    // 0x3e84dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e84dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e84e0:
    // 0x3e84e0: 0x8ca200e4  lw          $v0, 0xE4($a1)
    ctx->pc = 0x3e84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 228)));
label_3e84e4:
    // 0x3e84e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3e84e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_3e84e8:
    // 0x3e84e8: 0xc0f9ab2  jal         func_3E6AC8
label_3e84ec:
    if (ctx->pc == 0x3E84ECu) {
        ctx->pc = 0x3E84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84E8u;
        // 0x3e84ec: 0xaca200e4  sw          $v0, 0xE4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E84F0u;
        goto label_3e84f0;
    }
    ctx->pc = 0x3E84E8u;
    SET_GPR_U32(ctx, 31, 0x3E84F0u);
    ctx->pc = 0x3E84ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E84E8u;
    // 0x3e84ec: 0xaca200e4  sw          $v0, 0xE4($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E84E8u, 0x3E84F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E84F0u;
label_3e84f0:
    // 0x3e84f0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x3e84f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3e84f4:
    // 0x3e84f4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_3e84f8:
    if (ctx->pc == 0x3E84F8u) {
        ctx->pc = 0x3E84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84F4u;
        // 0x3e84f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E84FCu;
        goto label_3e84fc;
    }
    ctx->pc = 0x3E84F4u;
    {
        const bool branch_taken_0x3e84f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e84f4) {
            ctx->pc = 0x3E84F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E84F4u;
            // 0x3e84f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8514u;
            goto label_3e8514;
        }
    }
    ctx->pc = 0x3E84FCu;
label_3e84fc:
    // 0x3e84fc: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
label_3e8500:
    if (ctx->pc == 0x3E8500u) {
        ctx->pc = 0x3E8500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84FCu;
        // 0x3e8500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8504u;
        goto label_3e8504;
    }
    ctx->pc = 0x3E84FCu;
    {
        const bool branch_taken_0x3e84fc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E84FCu;
        // 0x3e8500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e84fc) {
            ctx->pc = 0x3E8510u;
            goto label_3e8510;
        }
    }
    ctx->pc = 0x3E8504u;
label_3e8504:
    // 0x3e8504: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3e8504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3e8508:
    // 0x3e8508: 0x40f809  jalr        $v0
label_3e850c:
    if (ctx->pc == 0x3E850Cu) {
        ctx->pc = 0x3E850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8508u;
        // 0x3e850c: 0x8c860020  lw          $a2, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8510u;
        goto label_3e8510;
    }
    ctx->pc = 0x3E8508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E8510u);
        ctx->pc = 0x3E850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8508u;
        // 0x3e850c: 0x8c860020  lw          $a2, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8508u, 0x3E8510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E8510u;
label_3e8510:
    // 0x3e8510: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e8510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8514:
    // 0x3e8514: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3e8514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3e8518:
    // 0x3e8518: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3e8518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3e851c:
    // 0x3e851c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3e851cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3e8520:
    // 0x3e8520: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3e8520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3e8524:
    // 0x3e8524: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3e8524u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e8528:
    // 0x3e8528: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3e8528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e852c:
    // 0x3e852c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3e852cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e8530:
    // 0x3e8530: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3e8530u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e8534:
    // 0x3e8534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e8538:
    // 0x3e8538: 0x3e00008  jr          $ra
label_3e853c:
    if (ctx->pc == 0x3E853Cu) {
        ctx->pc = 0x3E853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8538u;
        // 0x3e853c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8540u;
        goto label_fallthrough_0x3e8538;
    }
    ctx->pc = 0x3E8538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8538u;
        // 0x3e853c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e8538:
    ctx->pc = 0x3E8540u;
}
