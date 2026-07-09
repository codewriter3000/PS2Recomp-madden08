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

// Function: FUN_002f3408
// Address: 0x2f3408 - 0x2f3598
void FUN_002f3408_0x2f3408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3408_0x2f3408");
#endif

    switch (ctx->pc) {
        case 0x2f3408u: goto label_2f3408;
        case 0x2f340cu: goto label_2f340c;
        case 0x2f3410u: goto label_2f3410;
        case 0x2f3414u: goto label_2f3414;
        case 0x2f3418u: goto label_2f3418;
        case 0x2f341cu: goto label_2f341c;
        case 0x2f3420u: goto label_2f3420;
        case 0x2f3424u: goto label_2f3424;
        case 0x2f3428u: goto label_2f3428;
        case 0x2f342cu: goto label_2f342c;
        case 0x2f3430u: goto label_2f3430;
        case 0x2f3434u: goto label_2f3434;
        case 0x2f3438u: goto label_2f3438;
        case 0x2f343cu: goto label_2f343c;
        case 0x2f3440u: goto label_2f3440;
        case 0x2f3444u: goto label_2f3444;
        case 0x2f3448u: goto label_2f3448;
        case 0x2f344cu: goto label_2f344c;
        case 0x2f3450u: goto label_2f3450;
        case 0x2f3454u: goto label_2f3454;
        case 0x2f3458u: goto label_2f3458;
        case 0x2f345cu: goto label_2f345c;
        case 0x2f3460u: goto label_2f3460;
        case 0x2f3464u: goto label_2f3464;
        case 0x2f3468u: goto label_2f3468;
        case 0x2f346cu: goto label_2f346c;
        case 0x2f3470u: goto label_2f3470;
        case 0x2f3474u: goto label_2f3474;
        case 0x2f3478u: goto label_2f3478;
        case 0x2f347cu: goto label_2f347c;
        case 0x2f3480u: goto label_2f3480;
        case 0x2f3484u: goto label_2f3484;
        case 0x2f3488u: goto label_2f3488;
        case 0x2f348cu: goto label_2f348c;
        case 0x2f3490u: goto label_2f3490;
        case 0x2f3494u: goto label_2f3494;
        case 0x2f3498u: goto label_2f3498;
        case 0x2f349cu: goto label_2f349c;
        case 0x2f34a0u: goto label_2f34a0;
        case 0x2f34a4u: goto label_2f34a4;
        case 0x2f34a8u: goto label_2f34a8;
        case 0x2f34acu: goto label_2f34ac;
        case 0x2f34b0u: goto label_2f34b0;
        case 0x2f34b4u: goto label_2f34b4;
        case 0x2f34b8u: goto label_2f34b8;
        case 0x2f34bcu: goto label_2f34bc;
        case 0x2f34c0u: goto label_2f34c0;
        case 0x2f34c4u: goto label_2f34c4;
        case 0x2f34c8u: goto label_2f34c8;
        case 0x2f34ccu: goto label_2f34cc;
        case 0x2f34d0u: goto label_2f34d0;
        case 0x2f34d4u: goto label_2f34d4;
        case 0x2f34d8u: goto label_2f34d8;
        case 0x2f34dcu: goto label_2f34dc;
        case 0x2f34e0u: goto label_2f34e0;
        case 0x2f34e4u: goto label_2f34e4;
        case 0x2f34e8u: goto label_2f34e8;
        case 0x2f34ecu: goto label_2f34ec;
        case 0x2f34f0u: goto label_2f34f0;
        case 0x2f34f4u: goto label_2f34f4;
        case 0x2f34f8u: goto label_2f34f8;
        case 0x2f34fcu: goto label_2f34fc;
        case 0x2f3500u: goto label_2f3500;
        case 0x2f3504u: goto label_2f3504;
        case 0x2f3508u: goto label_2f3508;
        case 0x2f350cu: goto label_2f350c;
        case 0x2f3510u: goto label_2f3510;
        case 0x2f3514u: goto label_2f3514;
        case 0x2f3518u: goto label_2f3518;
        case 0x2f351cu: goto label_2f351c;
        case 0x2f3520u: goto label_2f3520;
        case 0x2f3524u: goto label_2f3524;
        case 0x2f3528u: goto label_2f3528;
        case 0x2f352cu: goto label_2f352c;
        case 0x2f3530u: goto label_2f3530;
        case 0x2f3534u: goto label_2f3534;
        case 0x2f3538u: goto label_2f3538;
        case 0x2f353cu: goto label_2f353c;
        case 0x2f3540u: goto label_2f3540;
        case 0x2f3544u: goto label_2f3544;
        case 0x2f3548u: goto label_2f3548;
        case 0x2f354cu: goto label_2f354c;
        case 0x2f3550u: goto label_2f3550;
        case 0x2f3554u: goto label_2f3554;
        case 0x2f3558u: goto label_2f3558;
        case 0x2f355cu: goto label_2f355c;
        case 0x2f3560u: goto label_2f3560;
        case 0x2f3564u: goto label_2f3564;
        case 0x2f3568u: goto label_2f3568;
        case 0x2f356cu: goto label_2f356c;
        case 0x2f3570u: goto label_2f3570;
        case 0x2f3574u: goto label_2f3574;
        case 0x2f3578u: goto label_2f3578;
        case 0x2f357cu: goto label_2f357c;
        case 0x2f3580u: goto label_2f3580;
        case 0x2f3584u: goto label_2f3584;
        case 0x2f3588u: goto label_2f3588;
        case 0x2f358cu: goto label_2f358c;
        case 0x2f3590u: goto label_2f3590;
        case 0x2f3594u: goto label_2f3594;
        default: break;
    }

    ctx->pc = 0x2f3408u;

label_2f3408:
    // 0x2f3408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f3408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f340c:
    // 0x2f340c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f340cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f3410:
    // 0x2f3410: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f3410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f3414:
    // 0x2f3414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f3414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3418:
    // 0x2f3418: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f3418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f341c:
    // 0x2f341c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2f341cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f3420:
    // 0x2f3420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f3424:
    // 0x2f3424: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2f3424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2f3428:
    // 0x2f3428: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2f3428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f342c:
    // 0x2f342c: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x2f342cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2f3430:
    // 0x2f3430: 0xc0c4c76  jal         func_3131D8
label_2f3434:
    if (ctx->pc == 0x2F3434u) {
        ctx->pc = 0x2F3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3430u;
        // 0x2f3434: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3438u;
        goto label_2f3438;
    }
    ctx->pc = 0x2F3430u;
    SET_GPR_U32(ctx, 31, 0x2F3438u);
    ctx->pc = 0x2F3434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3430u;
    // 0x2f3434: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3131D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3131D8u, 0x2F3430u, 0x2F3438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3438u;
label_2f3438:
    // 0x2f3438: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
label_2f343c:
    if (ctx->pc == 0x2F343Cu) {
        ctx->pc = 0x2F343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3438u;
        // 0x2f343c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3440u;
        goto label_2f3440;
    }
    ctx->pc = 0x2F3438u;
    {
        const bool branch_taken_0x2f3438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3438) {
            ctx->pc = 0x2F343Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3438u;
            // 0x2f343c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3584u;
            goto label_2f3584;
        }
    }
    ctx->pc = 0x2F3440u;
label_2f3440:
    // 0x2f3440: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2f3440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f3444:
    // 0x2f3444: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x2f3444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_2f3448:
    // 0x2f3448: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
label_2f344c:
    if (ctx->pc == 0x2F344Cu) {
        ctx->pc = 0x2F344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3448u;
        // 0x2f344c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3450u;
        goto label_2f3450;
    }
    ctx->pc = 0x2F3448u;
    {
        const bool branch_taken_0x2f3448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3448) {
            ctx->pc = 0x2F344Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3448u;
            // 0x2f344c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3584u;
            goto label_2f3584;
        }
    }
    ctx->pc = 0x2F3450u;
label_2f3450:
    // 0x2f3450: 0x2463ff38  addiu       $v1, $v1, -0xC8
    ctx->pc = 0x2f3450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967096));
label_2f3454:
    // 0x2f3454: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2f3454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_2f3458:
    // 0x2f3458: 0x24428ce0  addiu       $v0, $v0, -0x7320
    ctx->pc = 0x2f3458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937824));
label_2f345c:
    // 0x2f345c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f345cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f3460:
    // 0x2f3460: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f3460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f3464:
    // 0x2f3464: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_2f3468:
    if (ctx->pc == 0x2F3468u) {
        ctx->pc = 0x2F3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3464u;
        // 0x2f3468: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F346Cu;
        goto label_2f346c;
    }
    ctx->pc = 0x2F3464u;
    {
        const bool branch_taken_0x2f3464 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3464u;
        // 0x2f3468: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3464) {
            ctx->pc = 0x2F34A8u;
            goto label_2f34a8;
        }
    }
    ctx->pc = 0x2F346Cu;
label_2f346c:
    // 0x2f346c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2f346cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f3470:
    // 0x2f3470: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x2f3470u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_2f3474:
    // 0x2f3474: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x2f3474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_2f3478:
    // 0x2f3478: 0x3c05ff00  lui         $a1, 0xFF00
    ctx->pc = 0x2f3478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
label_2f347c:
    // 0x2f347c: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x2f347cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_2f3480:
    // 0x2f3480: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2f3480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2f3484:
    // 0x2f3484: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x2f3484u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_2f3488:
    // 0x2f3488: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2f3488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2f348c:
    // 0x2f348c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2f348cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2f3490:
    // 0x2f3490: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2f3490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_2f3494:
    // 0x2f3494: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2f3494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2f3498:
    // 0x2f3498: 0x10000039  b           . + 4 + (0x39 << 2)
label_2f349c:
    if (ctx->pc == 0x2F349Cu) {
        ctx->pc = 0x2F349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3498u;
        // 0x2f349c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F34A0u;
        goto label_2f34a0;
    }
    ctx->pc = 0x2F3498u;
    {
        const bool branch_taken_0x2f3498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3498u;
        // 0x2f349c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3498) {
            ctx->pc = 0x2F3580u;
            goto label_2f3580;
        }
    }
    ctx->pc = 0x2F34A0u;
label_2f34a0:
    // 0x2f34a0: 0x10000018  b           . + 4 + (0x18 << 2)
label_2f34a4:
    if (ctx->pc == 0x2F34A4u) {
        ctx->pc = 0x2F34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34A0u;
        // 0x2f34a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F34A8u;
        goto label_2f34a8;
    }
    ctx->pc = 0x2F34A0u;
    {
        const bool branch_taken_0x2f34a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34A0u;
        // 0x2f34a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f34a0) {
            ctx->pc = 0x2F3504u;
            goto label_2f3504;
        }
    }
    ctx->pc = 0x2F34A8u;
label_2f34a8:
    // 0x2f34a8: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2f34a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f34ac:
    // 0x2f34ac: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x2f34acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
label_2f34b0:
    // 0x2f34b0: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x2f34b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
label_2f34b4:
    // 0x2f34b4: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x2f34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_2f34b8:
    // 0x2f34b8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x2f34b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_2f34bc:
    // 0x2f34bc: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x2f34bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_2f34c0:
    // 0x2f34c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f34c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f34c4:
    // 0x2f34c4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2f34c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_2f34c8:
    // 0x2f34c8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2f34c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2f34cc:
    // 0x2f34cc: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2f34ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2f34d0:
    // 0x2f34d0: 0x8c863128  lw          $a2, 0x3128($a0)
    ctx->pc = 0x2f34d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12584)));
label_2f34d4:
    // 0x2f34d4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2f34d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2f34d8:
    // 0x2f34d8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2f34d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f34dc:
    // 0x2f34dc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2f34dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_2f34e0:
    // 0x2f34e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f34e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f34e4:
    // 0x2f34e4: 0x24c60928  addiu       $a2, $a2, 0x928
    ctx->pc = 0x2f34e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2344));
label_2f34e8:
    // 0x2f34e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f34e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f34ec:
    // 0x2f34ec: 0x1051ffec  beq         $v0, $s1, . + 4 + (-0x14 << 2)
label_2f34f0:
    if (ctx->pc == 0x2F34F0u) {
        ctx->pc = 0x2F34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34ECu;
        // 0x2f34f0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F34F4u;
        goto label_2f34f4;
    }
    ctx->pc = 0x2F34ECu;
    {
        const bool branch_taken_0x2f34ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2F34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34ECu;
        // 0x2f34f0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f34ec) {
            ctx->pc = 0x2F34A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f34a0;
        }
    }
    ctx->pc = 0x2F34F4u;
label_2f34f4:
    // 0x2f34f4: 0x28820200  slti        $v0, $a0, 0x200
    ctx->pc = 0x2f34f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
label_2f34f8:
    // 0x2f34f8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_2f34fc:
    if (ctx->pc == 0x2F34FCu) {
        ctx->pc = 0x2F34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34F8u;
        // 0x2f34fc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3500u;
        goto label_2f3500;
    }
    ctx->pc = 0x2F34F8u;
    {
        const bool branch_taken_0x2f34f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34F8u;
        // 0x2f34fc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f34f8) {
            ctx->pc = 0x2F34E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f34e8;
        }
    }
    ctx->pc = 0x2F3500u;
label_2f3500:
    // 0x2f3500: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f3500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3504:
    // 0x2f3504: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2f3508:
    if (ctx->pc == 0x2F3508u) {
        ctx->pc = 0x2F3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3504u;
        // 0x2f3508: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F350Cu;
        goto label_2f350c;
    }
    ctx->pc = 0x2F3504u;
    {
        const bool branch_taken_0x2f3504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3504u;
        // 0x2f3508: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3504) {
            ctx->pc = 0x2F3584u;
            goto label_2f3584;
        }
    }
    ctx->pc = 0x2F350Cu;
label_2f350c:
    // 0x2f350c: 0x8ce43128  lw          $a0, 0x3128($a3)
    ctx->pc = 0x2f350cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12584)));
label_2f3510:
    // 0x2f3510: 0x8c820924  lw          $v0, 0x924($a0)
    ctx->pc = 0x2f3510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2340)));
label_2f3514:
    // 0x2f3514: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3518:
    // 0x2f3518: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f3518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f351c:
    // 0x2f351c: 0xac820924  sw          $v0, 0x924($a0)
    ctx->pc = 0x2f351cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2340), GPR_U32(ctx, 2));
label_2f3520:
    // 0x2f3520: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f3520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2f3524:
    // 0x2f3524: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f3524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2f3528:
    // 0x2f3528: 0x8c620928  lw          $v0, 0x928($v1)
    ctx->pc = 0x2f3528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2344)));
label_2f352c:
    // 0x2f352c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2f3530:
    if (ctx->pc == 0x2F3530u) {
        ctx->pc = 0x2F3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F352Cu;
        // 0x2f3530: 0x24860924  addiu       $a2, $a0, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3534u;
        goto label_2f3534;
    }
    ctx->pc = 0x2F352Cu;
    {
        const bool branch_taken_0x2f352c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F352Cu;
        // 0x2f3530: 0x24860924  addiu       $a2, $a0, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f352c) {
            ctx->pc = 0x2F3560u;
            goto label_2f3560;
        }
    }
    ctx->pc = 0x2F3534u;
label_2f3534:
    // 0x2f3534: 0x24840928  addiu       $a0, $a0, 0x928
    ctx->pc = 0x2f3534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2344));
label_2f3538:
    // 0x2f3538: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2f3538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f353c:
    // 0x2f353c: 0x0  nop
    ctx->pc = 0x2f353cu;
    // NOP
label_2f3540:
    // 0x2f3540: 0x284201ff  slti        $v0, $v0, 0x1FF
    ctx->pc = 0x2f3540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)511) ? 1 : 0);
label_2f3544:
    // 0x2f3544: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2f3544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2f3548:
    // 0x2f3548: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x2f3548u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_2f354c:
    // 0x2f354c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f354cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2f3550:
    // 0x2f3550: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f3550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2f3554:
    // 0x2f3554: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f3554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f3558:
    // 0x2f3558: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_2f355c:
    if (ctx->pc == 0x2F355Cu) {
        ctx->pc = 0x2F355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3558u;
        // 0x2f355c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3560u;
        goto label_2f3560;
    }
    ctx->pc = 0x2F3558u;
    {
        const bool branch_taken_0x2f3558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3558u;
        // 0x2f355c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3558) {
            ctx->pc = 0x2F3540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f3540;
        }
    }
    ctx->pc = 0x2F3560u;
label_2f3560:
    // 0x2f3560: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2f3560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2f3564:
    // 0x2f3564: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2f3564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2f3568:
    // 0x2f3568: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x2f3568u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_2f356c:
    // 0x2f356c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2f356cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f3570:
    // 0x2f3570: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2f3570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2f3574:
    // 0x2f3574: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2f3574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2f3578:
    // 0x2f3578: 0x40f809  jalr        $v0
label_2f357c:
    if (ctx->pc == 0x2F357Cu) {
        ctx->pc = 0x2F357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3578u;
        // 0x2f357c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3580u;
        goto label_2f3580;
    }
    ctx->pc = 0x2F3578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3580u);
        ctx->pc = 0x2F357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3578u;
        // 0x2f357c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3578u, 0x2F3580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3580u;
label_2f3580:
    // 0x2f3580: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f3580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f3584:
    // 0x2f3584: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f3584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3588:
    // 0x2f3588: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f3588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f358c:
    // 0x2f358c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f358cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3590:
    // 0x2f3590: 0x3e00008  jr          $ra
label_2f3594:
    if (ctx->pc == 0x2F3594u) {
        ctx->pc = 0x2F3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3590u;
        // 0x2f3594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3598u;
        goto label_fallthrough_0x2f3590;
    }
    ctx->pc = 0x2F3590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3590u;
        // 0x2f3594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f3590:
    ctx->pc = 0x2F3598u;
}
