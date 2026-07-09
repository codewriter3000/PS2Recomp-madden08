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

// Function: FUN_002e8318
// Address: 0x2e8318 - 0x2e84fc
void FUN_002e8318_0x2e8318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e8318_0x2e8318");
#endif

    switch (ctx->pc) {
        case 0x2e8318u: goto label_2e8318;
        case 0x2e831cu: goto label_2e831c;
        case 0x2e8320u: goto label_2e8320;
        case 0x2e8324u: goto label_2e8324;
        case 0x2e8328u: goto label_2e8328;
        case 0x2e832cu: goto label_2e832c;
        case 0x2e8330u: goto label_2e8330;
        case 0x2e8334u: goto label_2e8334;
        case 0x2e8338u: goto label_2e8338;
        case 0x2e833cu: goto label_2e833c;
        case 0x2e8340u: goto label_2e8340;
        case 0x2e8344u: goto label_2e8344;
        case 0x2e8348u: goto label_2e8348;
        case 0x2e834cu: goto label_2e834c;
        case 0x2e8350u: goto label_2e8350;
        case 0x2e8354u: goto label_2e8354;
        case 0x2e8358u: goto label_2e8358;
        case 0x2e835cu: goto label_2e835c;
        case 0x2e8360u: goto label_2e8360;
        case 0x2e8364u: goto label_2e8364;
        case 0x2e8368u: goto label_2e8368;
        case 0x2e836cu: goto label_2e836c;
        case 0x2e8370u: goto label_2e8370;
        case 0x2e8374u: goto label_2e8374;
        case 0x2e8378u: goto label_2e8378;
        case 0x2e837cu: goto label_2e837c;
        case 0x2e8380u: goto label_2e8380;
        case 0x2e8384u: goto label_2e8384;
        case 0x2e8388u: goto label_2e8388;
        case 0x2e838cu: goto label_2e838c;
        case 0x2e8390u: goto label_2e8390;
        case 0x2e8394u: goto label_2e8394;
        case 0x2e8398u: goto label_2e8398;
        case 0x2e839cu: goto label_2e839c;
        case 0x2e83a0u: goto label_2e83a0;
        case 0x2e83a4u: goto label_2e83a4;
        case 0x2e83a8u: goto label_2e83a8;
        case 0x2e83acu: goto label_2e83ac;
        case 0x2e83b0u: goto label_2e83b0;
        case 0x2e83b4u: goto label_2e83b4;
        case 0x2e83b8u: goto label_2e83b8;
        case 0x2e83bcu: goto label_2e83bc;
        case 0x2e83c0u: goto label_2e83c0;
        case 0x2e83c4u: goto label_2e83c4;
        case 0x2e83c8u: goto label_2e83c8;
        case 0x2e83ccu: goto label_2e83cc;
        case 0x2e83d0u: goto label_2e83d0;
        case 0x2e83d4u: goto label_2e83d4;
        case 0x2e83d8u: goto label_2e83d8;
        case 0x2e83dcu: goto label_2e83dc;
        case 0x2e83e0u: goto label_2e83e0;
        case 0x2e83e4u: goto label_2e83e4;
        case 0x2e83e8u: goto label_2e83e8;
        case 0x2e83ecu: goto label_2e83ec;
        case 0x2e83f0u: goto label_2e83f0;
        case 0x2e83f4u: goto label_2e83f4;
        case 0x2e83f8u: goto label_2e83f8;
        case 0x2e83fcu: goto label_2e83fc;
        case 0x2e8400u: goto label_2e8400;
        case 0x2e8404u: goto label_2e8404;
        case 0x2e8408u: goto label_2e8408;
        case 0x2e840cu: goto label_2e840c;
        case 0x2e8410u: goto label_2e8410;
        case 0x2e8414u: goto label_2e8414;
        case 0x2e8418u: goto label_2e8418;
        case 0x2e841cu: goto label_2e841c;
        case 0x2e8420u: goto label_2e8420;
        case 0x2e8424u: goto label_2e8424;
        case 0x2e8428u: goto label_2e8428;
        case 0x2e842cu: goto label_2e842c;
        case 0x2e8430u: goto label_2e8430;
        case 0x2e8434u: goto label_2e8434;
        case 0x2e8438u: goto label_2e8438;
        case 0x2e843cu: goto label_2e843c;
        case 0x2e8440u: goto label_2e8440;
        case 0x2e8444u: goto label_2e8444;
        case 0x2e8448u: goto label_2e8448;
        case 0x2e844cu: goto label_2e844c;
        case 0x2e8450u: goto label_2e8450;
        case 0x2e8454u: goto label_2e8454;
        case 0x2e8458u: goto label_2e8458;
        case 0x2e845cu: goto label_2e845c;
        case 0x2e8460u: goto label_2e8460;
        case 0x2e8464u: goto label_2e8464;
        case 0x2e8468u: goto label_2e8468;
        case 0x2e846cu: goto label_2e846c;
        case 0x2e8470u: goto label_2e8470;
        case 0x2e8474u: goto label_2e8474;
        case 0x2e8478u: goto label_2e8478;
        case 0x2e847cu: goto label_2e847c;
        case 0x2e8480u: goto label_2e8480;
        case 0x2e8484u: goto label_2e8484;
        case 0x2e8488u: goto label_2e8488;
        case 0x2e848cu: goto label_2e848c;
        case 0x2e8490u: goto label_2e8490;
        case 0x2e8494u: goto label_2e8494;
        case 0x2e8498u: goto label_2e8498;
        case 0x2e849cu: goto label_2e849c;
        case 0x2e84a0u: goto label_2e84a0;
        case 0x2e84a4u: goto label_2e84a4;
        case 0x2e84a8u: goto label_2e84a8;
        case 0x2e84acu: goto label_2e84ac;
        case 0x2e84b0u: goto label_2e84b0;
        case 0x2e84b4u: goto label_2e84b4;
        case 0x2e84b8u: goto label_2e84b8;
        case 0x2e84bcu: goto label_2e84bc;
        case 0x2e84c0u: goto label_2e84c0;
        case 0x2e84c4u: goto label_2e84c4;
        case 0x2e84c8u: goto label_2e84c8;
        case 0x2e84ccu: goto label_2e84cc;
        case 0x2e84d0u: goto label_2e84d0;
        case 0x2e84d4u: goto label_2e84d4;
        case 0x2e84d8u: goto label_2e84d8;
        case 0x2e84dcu: goto label_2e84dc;
        case 0x2e84e0u: goto label_2e84e0;
        case 0x2e84e4u: goto label_2e84e4;
        case 0x2e84e8u: goto label_2e84e8;
        case 0x2e84ecu: goto label_2e84ec;
        case 0x2e84f0u: goto label_2e84f0;
        case 0x2e84f4u: goto label_2e84f4;
        case 0x2e84f8u: goto label_2e84f8;
        default: break;
    }

    ctx->pc = 0x2e8318u;

label_2e8318:
    // 0x2e8318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e8318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e831c:
    // 0x2e831c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e831cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e8320:
    // 0x2e8320: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e8324:
    // 0x2e8324: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e8324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e8328:
    // 0x2e8328: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e8328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e832c:
    // 0x2e832c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e832cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8330:
    // 0x2e8330: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e8330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e8334:
    // 0x2e8334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e8334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e8338:
    // 0x2e8338: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e833c:
    // 0x2e833c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e833cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8340:
    // 0x2e8340: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e8340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e8344:
    // 0x2e8344: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8348:
    // 0x2e8348: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e834c:
    // 0x2e834c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e834cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e8350:
    // 0x2e8350: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e8354:
    // 0x2e8354: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e8354u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e8358:
    // 0x2e8358: 0xc0b609c  jal         func_2D8270
label_2e835c:
    if (ctx->pc == 0x2E835Cu) {
        ctx->pc = 0x2E835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8358u;
        // 0x2e835c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8360u;
        goto label_2e8360;
    }
    ctx->pc = 0x2E8358u;
    SET_GPR_U32(ctx, 31, 0x2E8360u);
    ctx->pc = 0x2E835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8358u;
    // 0x2e835c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E8358u, 0x2E8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8360u;
label_2e8360:
    // 0x2e8360: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8364:
    // 0x2e8364: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2e8368:
    if (ctx->pc == 0x2E8368u) {
        ctx->pc = 0x2E836Cu;
        goto label_2e836c;
    }
    ctx->pc = 0x2E8364u;
    {
        const bool branch_taken_0x2e8364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e8364) {
            ctx->pc = 0x2E8390u;
            goto label_2e8390;
        }
    }
    ctx->pc = 0x2E836Cu;
label_2e836c:
    // 0x2e836c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e836cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8370:
    // 0x2e8370: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e8374:
    // 0x2e8374: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e8378:
    if (ctx->pc == 0x2E8378u) {
        ctx->pc = 0x2E8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8374u;
        // 0x2e8378: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E837Cu;
        goto label_2e837c;
    }
    ctx->pc = 0x2E8374u;
    {
        const bool branch_taken_0x2e8374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8374u;
        // 0x2e8378: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8374) {
            ctx->pc = 0x2E838Cu;
            goto label_2e838c;
        }
    }
    ctx->pc = 0x2E837Cu;
label_2e837c:
    // 0x2e837c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e837cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8380:
    // 0x2e8380: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e8384:
    // 0x2e8384: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e8388:
    if (ctx->pc == 0x2E8388u) {
        ctx->pc = 0x2E8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8384u;
        // 0x2e8388: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E838Cu;
        goto label_2e838c;
    }
    ctx->pc = 0x2E8384u;
    {
        const bool branch_taken_0x2e8384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8384u;
        // 0x2e8388: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8384) {
            ctx->pc = 0x2E8390u;
            goto label_2e8390;
        }
    }
    ctx->pc = 0x2E838Cu;
label_2e838c:
    // 0x2e838c: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e838cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e8390:
    // 0x2e8390: 0x56400032  bnel        $s2, $zero, . + 4 + (0x32 << 2)
label_2e8394:
    if (ctx->pc == 0x2E8394u) {
        ctx->pc = 0x2E8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8390u;
        // 0x2e8394: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8398u;
        goto label_2e8398;
    }
    ctx->pc = 0x2E8390u;
    {
        const bool branch_taken_0x2e8390 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8390) {
            ctx->pc = 0x2E8394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8390u;
            // 0x2e8394: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E845Cu;
            goto label_2e845c;
        }
    }
    ctx->pc = 0x2E8398u;
label_2e8398:
    // 0x2e8398: 0xc0c5b7a  jal         func_316DE8
label_2e839c:
    if (ctx->pc == 0x2E839Cu) {
        ctx->pc = 0x2E839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8398u;
        // 0x2e839c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E83A0u;
        goto label_2e83a0;
    }
    ctx->pc = 0x2E8398u;
    SET_GPR_U32(ctx, 31, 0x2E83A0u);
    ctx->pc = 0x2E839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8398u;
    // 0x2e839c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8398u, 0x2E83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E83A0u;
label_2e83a0:
    // 0x2e83a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e83a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e83a4:
    // 0x2e83a4: 0xc0c5b7a  jal         func_316DE8
label_2e83a8:
    if (ctx->pc == 0x2E83A8u) {
        ctx->pc = 0x2E83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83A4u;
        // 0x2e83a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E83ACu;
        goto label_2e83ac;
    }
    ctx->pc = 0x2E83A4u;
    SET_GPR_U32(ctx, 31, 0x2E83ACu);
    ctx->pc = 0x2E83A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E83A4u;
    // 0x2e83a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E83A4u, 0x2E83ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E83ACu;
label_2e83ac:
    // 0x2e83ac: 0x2029826  xor         $s3, $s0, $v0
    ctx->pc = 0x2e83acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_2e83b0:
    // 0x2e83b0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e83b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e83b4:
    // 0x2e83b4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e83b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e83b8:
    // 0x2e83b8: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e83bc:
    if (ctx->pc == 0x2E83BCu) {
        ctx->pc = 0x2E83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83B8u;
        // 0x2e83bc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E83C0u;
        goto label_2e83c0;
    }
    ctx->pc = 0x2E83B8u;
    {
        const bool branch_taken_0x2e83b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83B8u;
        // 0x2e83bc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e83b8) {
            ctx->pc = 0x2E8424u;
            goto label_2e8424;
        }
    }
    ctx->pc = 0x2E83C0u;
label_2e83c0:
    // 0x2e83c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e83c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e83c4:
    // 0x2e83c4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e83c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e83c8:
    // 0x2e83c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e83c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e83cc:
    // 0x2e83cc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e83ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e83d0:
    // 0x2e83d0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e83d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e83d4:
    // 0x2e83d4: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e83d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e83d8:
    // 0x2e83d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e83d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e83dc:
    // 0x2e83dc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e83dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e83e0:
    // 0x2e83e0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e83e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e83e4:
    // 0x2e83e4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e83e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e83e8:
    // 0x2e83e8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e83ec:
    if (ctx->pc == 0x2E83ECu) {
        ctx->pc = 0x2E83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83E8u;
        // 0x2e83ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E83F0u;
        goto label_2e83f0;
    }
    ctx->pc = 0x2E83E8u;
    {
        const bool branch_taken_0x2e83e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e83e8) {
            ctx->pc = 0x2E83ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E83E8u;
            // 0x2e83ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8404u;
            goto label_2e8404;
        }
    }
    ctx->pc = 0x2E83F0u;
label_2e83f0:
    // 0x2e83f0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e83f4:
    // 0x2e83f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e83f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e83f8:
    // 0x2e83f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e83f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e83fc:
    // 0x2e83fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e8400:
    if (ctx->pc == 0x2E8400u) {
        ctx->pc = 0x2E8400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83FCu;
        // 0x2e8400: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8404u;
        goto label_2e8404;
    }
    ctx->pc = 0x2E83FCu;
    {
        const bool branch_taken_0x2e83fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83FCu;
        // 0x2e8400: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e83fc) {
            ctx->pc = 0x2E8418u;
            goto label_2e8418;
        }
    }
    ctx->pc = 0x2E8404u;
label_2e8404:
    // 0x2e8404: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e8404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e8408:
    // 0x2e8408: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e8408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e840c:
    // 0x2e840c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e840cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e8410:
    // 0x2e8410: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e8410u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e8414:
    // 0x2e8414: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e8414u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e8418:
    // 0x2e8418: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e8418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e841c:
    // 0x2e841c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e8420:
    if (ctx->pc == 0x2E8420u) {
        ctx->pc = 0x2E8420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E841Cu;
        // 0x2e8420: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8424u;
        goto label_2e8424;
    }
    ctx->pc = 0x2E841Cu;
    {
        const bool branch_taken_0x2e841c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E841Cu;
        // 0x2e8420: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e841c) {
            ctx->pc = 0x2E8458u;
            goto label_2e8458;
        }
    }
    ctx->pc = 0x2E8424u;
label_2e8424:
    // 0x2e8424: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e8424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e8428:
    // 0x2e8428: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e8428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e842c:
    // 0x2e842c: 0x40f809  jalr        $v0
label_2e8430:
    if (ctx->pc == 0x2E8430u) {
        ctx->pc = 0x2E8430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E842Cu;
        // 0x2e8430: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8434u;
        goto label_2e8434;
    }
    ctx->pc = 0x2E842Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E8434u);
        ctx->pc = 0x2E8430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E842Cu;
        // 0x2e8430: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E842Cu, 0x2E8434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8434u;
label_2e8434:
    // 0x2e8434: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8438:
    // 0x2e8438: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e8438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e843c:
    // 0x2e843c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e843cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8440:
    // 0x2e8440: 0xc0ca318  jal         func_328C60
label_2e8444:
    if (ctx->pc == 0x2E8444u) {
        ctx->pc = 0x2E8444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8440u;
        // 0x2e8444: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8448u;
        goto label_2e8448;
    }
    ctx->pc = 0x2E8440u;
    SET_GPR_U32(ctx, 31, 0x2E8448u);
    ctx->pc = 0x2E8444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8440u;
    // 0x2e8444: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8440u, 0x2E8448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8448u;
label_2e8448:
    // 0x2e8448: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e844c:
    // 0x2e844c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e844cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8450:
    // 0x2e8450: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e8450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e8454:
    // 0x2e8454: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e8454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8458:
    // 0x2e8458: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e845c:
    // 0x2e845c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e845cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8460:
    // 0x2e8460: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2e8464:
    if (ctx->pc == 0x2E8464u) {
        ctx->pc = 0x2E8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8460u;
        // 0x2e8464: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8468u;
        goto label_2e8468;
    }
    ctx->pc = 0x2E8460u;
    {
        const bool branch_taken_0x2e8460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8460u;
        // 0x2e8464: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8460) {
            ctx->pc = 0x2E84E0u;
            goto label_2e84e0;
        }
    }
    ctx->pc = 0x2E8468u;
label_2e8468:
    // 0x2e8468: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e8468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e846c:
    // 0x2e846c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e846cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8470:
    // 0x2e8470: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e8474:
    // 0x2e8474: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e8474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8478:
    // 0x2e8478: 0x60f809  jalr        $v1
label_2e847c:
    if (ctx->pc == 0x2E847Cu) {
        ctx->pc = 0x2E847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8478u;
        // 0x2e847c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8480u;
        goto label_2e8480;
    }
    ctx->pc = 0x2E8478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8480u);
        ctx->pc = 0x2E847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8478u;
        // 0x2e847c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8478u, 0x2E8480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8480u;
label_2e8480:
    // 0x2e8480: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8484:
    // 0x2e8484: 0x0  nop
    ctx->pc = 0x2e8484u;
    // NOP
label_2e8488:
    // 0x2e8488: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e8488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e848c:
    // 0x2e848c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e848cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e8490:
    // 0x2e8490: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8494:
    // 0x2e8494: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e8494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e8498:
    // 0x2e8498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e849c:
    // 0x2e849c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e849cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e84a0:
    // 0x2e84a0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e84a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e84a4:
    // 0x2e84a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e84a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e84a8:
    // 0x2e84a8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e84a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e84ac:
    // 0x2e84ac: 0xa0f809  jalr        $a1
label_2e84b0:
    if (ctx->pc == 0x2E84B0u) {
        ctx->pc = 0x2E84B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84ACu;
        // 0x2e84b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E84B4u;
        goto label_2e84b4;
    }
    ctx->pc = 0x2E84ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E84B4u);
        ctx->pc = 0x2E84B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84ACu;
        // 0x2e84b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E84ACu, 0x2E84B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E84B4u;
label_2e84b4:
    // 0x2e84b4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e84b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e84b8:
    // 0x2e84b8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e84bc:
    if (ctx->pc == 0x2E84BCu) {
        ctx->pc = 0x2E84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84B8u;
        // 0x2e84bc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E84C0u;
        goto label_2e84c0;
    }
    ctx->pc = 0x2E84B8u;
    {
        const bool branch_taken_0x2e84b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84B8u;
        // 0x2e84bc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e84b8) {
            ctx->pc = 0x2E8488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e8488;
        }
    }
    ctx->pc = 0x2E84C0u;
label_2e84c0:
    // 0x2e84c0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e84c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e84c4:
    // 0x2e84c4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e84c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e84c8:
    // 0x2e84c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e84cc:
    // 0x2e84cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e84ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e84d0:
    // 0x2e84d0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e84d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e84d4:
    // 0x2e84d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e84d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e84d8:
    // 0x2e84d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e84d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e84dc:
    // 0x2e84dc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e84dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e84e0:
    // 0x2e84e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e84e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e84e4:
    // 0x2e84e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e84e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e84e8:
    // 0x2e84e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e84e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e84ec:
    // 0x2e84ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e84ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e84f0:
    // 0x2e84f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e84f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e84f4:
    // 0x2e84f4: 0x3e00008  jr          $ra
label_2e84f8:
    if (ctx->pc == 0x2E84F8u) {
        ctx->pc = 0x2E84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84F4u;
        // 0x2e84f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E84FCu;
        goto label_fallthrough_0x2e84f4;
    }
    ctx->pc = 0x2E84F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84F4u;
        // 0x2e84f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E84F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e84f4:
    ctx->pc = 0x2E84FCu;
}
