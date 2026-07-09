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

// Function: FUN_003af2e8
// Address: 0x3af2e8 - 0x3af420
void FUN_003af2e8_0x3af2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af2e8_0x3af2e8");
#endif

    switch (ctx->pc) {
        case 0x3af2e8u: goto label_3af2e8;
        case 0x3af2ecu: goto label_3af2ec;
        case 0x3af2f0u: goto label_3af2f0;
        case 0x3af2f4u: goto label_3af2f4;
        case 0x3af2f8u: goto label_3af2f8;
        case 0x3af2fcu: goto label_3af2fc;
        case 0x3af300u: goto label_3af300;
        case 0x3af304u: goto label_3af304;
        case 0x3af308u: goto label_3af308;
        case 0x3af30cu: goto label_3af30c;
        case 0x3af310u: goto label_3af310;
        case 0x3af314u: goto label_3af314;
        case 0x3af318u: goto label_3af318;
        case 0x3af31cu: goto label_3af31c;
        case 0x3af320u: goto label_3af320;
        case 0x3af324u: goto label_3af324;
        case 0x3af328u: goto label_3af328;
        case 0x3af32cu: goto label_3af32c;
        case 0x3af330u: goto label_3af330;
        case 0x3af334u: goto label_3af334;
        case 0x3af338u: goto label_3af338;
        case 0x3af33cu: goto label_3af33c;
        case 0x3af340u: goto label_3af340;
        case 0x3af344u: goto label_3af344;
        case 0x3af348u: goto label_3af348;
        case 0x3af34cu: goto label_3af34c;
        case 0x3af350u: goto label_3af350;
        case 0x3af354u: goto label_3af354;
        case 0x3af358u: goto label_3af358;
        case 0x3af35cu: goto label_3af35c;
        case 0x3af360u: goto label_3af360;
        case 0x3af364u: goto label_3af364;
        case 0x3af368u: goto label_3af368;
        case 0x3af36cu: goto label_3af36c;
        case 0x3af370u: goto label_3af370;
        case 0x3af374u: goto label_3af374;
        case 0x3af378u: goto label_3af378;
        case 0x3af37cu: goto label_3af37c;
        case 0x3af380u: goto label_3af380;
        case 0x3af384u: goto label_3af384;
        case 0x3af388u: goto label_3af388;
        case 0x3af38cu: goto label_3af38c;
        case 0x3af390u: goto label_3af390;
        case 0x3af394u: goto label_3af394;
        case 0x3af398u: goto label_3af398;
        case 0x3af39cu: goto label_3af39c;
        case 0x3af3a0u: goto label_3af3a0;
        case 0x3af3a4u: goto label_3af3a4;
        case 0x3af3a8u: goto label_3af3a8;
        case 0x3af3acu: goto label_3af3ac;
        case 0x3af3b0u: goto label_3af3b0;
        case 0x3af3b4u: goto label_3af3b4;
        case 0x3af3b8u: goto label_3af3b8;
        case 0x3af3bcu: goto label_3af3bc;
        case 0x3af3c0u: goto label_3af3c0;
        case 0x3af3c4u: goto label_3af3c4;
        case 0x3af3c8u: goto label_3af3c8;
        case 0x3af3ccu: goto label_3af3cc;
        case 0x3af3d0u: goto label_3af3d0;
        case 0x3af3d4u: goto label_3af3d4;
        case 0x3af3d8u: goto label_3af3d8;
        case 0x3af3dcu: goto label_3af3dc;
        case 0x3af3e0u: goto label_3af3e0;
        case 0x3af3e4u: goto label_3af3e4;
        case 0x3af3e8u: goto label_3af3e8;
        case 0x3af3ecu: goto label_3af3ec;
        case 0x3af3f0u: goto label_3af3f0;
        case 0x3af3f4u: goto label_3af3f4;
        case 0x3af3f8u: goto label_3af3f8;
        case 0x3af3fcu: goto label_3af3fc;
        case 0x3af400u: goto label_3af400;
        case 0x3af404u: goto label_3af404;
        case 0x3af408u: goto label_3af408;
        case 0x3af40cu: goto label_3af40c;
        case 0x3af410u: goto label_3af410;
        case 0x3af414u: goto label_3af414;
        case 0x3af418u: goto label_3af418;
        case 0x3af41cu: goto label_3af41c;
        default: break;
    }

    ctx->pc = 0x3af2e8u;

label_3af2e8:
    // 0x3af2e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3af2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3af2ec:
    // 0x3af2ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3af2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3af2f0:
    // 0x3af2f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3af2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3af2f4:
    // 0x3af2f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3af2f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3af2f8:
    // 0x3af2f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3af2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3af2fc:
    // 0x3af2fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3af2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af300:
    // 0x3af300: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3af300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3af304:
    // 0x3af304: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3af304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af308:
    // 0x3af308: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3af30c:
    if (ctx->pc == 0x3AF30Cu) {
        ctx->pc = 0x3AF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF308u;
        // 0x3af30c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF310u;
        goto label_3af310;
    }
    ctx->pc = 0x3AF308u;
    {
        const bool branch_taken_0x3af308 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF308u;
        // 0x3af30c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af308) {
            ctx->pc = 0x3AF328u;
            goto label_3af328;
        }
    }
    ctx->pc = 0x3AF310u;
label_3af310:
    // 0x3af310: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3af310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3af314:
    // 0x3af314: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af318:
    // 0x3af318: 0x10c2002c  beq         $a2, $v0, . + 4 + (0x2C << 2)
label_3af31c:
    if (ctx->pc == 0x3AF31Cu) {
        ctx->pc = 0x3AF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF318u;
        // 0x3af31c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF320u;
        goto label_3af320;
    }
    ctx->pc = 0x3AF318u;
    {
        const bool branch_taken_0x3af318 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF318u;
        // 0x3af31c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af318) {
            ctx->pc = 0x3AF3CCu;
            goto label_3af3cc;
        }
    }
    ctx->pc = 0x3AF320u;
label_3af320:
    // 0x3af320: 0x10000032  b           . + 4 + (0x32 << 2)
label_3af324:
    if (ctx->pc == 0x3AF324u) {
        ctx->pc = 0x3AF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF320u;
        // 0x3af324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF328u;
        goto label_3af328;
    }
    ctx->pc = 0x3AF320u;
    {
        const bool branch_taken_0x3af320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF320u;
        // 0x3af324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af320) {
            ctx->pc = 0x3AF3ECu;
            goto label_3af3ec;
        }
    }
    ctx->pc = 0x3AF328u;
label_3af328:
    // 0x3af328: 0x5a000026  blezl       $s0, . + 4 + (0x26 << 2)
label_3af32c:
    if (ctx->pc == 0x3AF32Cu) {
        ctx->pc = 0x3AF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF328u;
        // 0x3af32c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF330u;
        goto label_3af330;
    }
    ctx->pc = 0x3AF328u;
    {
        const bool branch_taken_0x3af328 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x3af328) {
            ctx->pc = 0x3AF32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF328u;
            // 0x3af32c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF3C4u;
            goto label_3af3c4;
        }
    }
    ctx->pc = 0x3AF330u;
label_3af330:
    // 0x3af330: 0xc11717c  jal         func_45C5F0
label_3af334:
    if (ctx->pc == 0x3AF334u) {
        ctx->pc = 0x3AF338u;
        goto label_3af338;
    }
    ctx->pc = 0x3AF330u;
    SET_GPR_U32(ctx, 31, 0x3AF338u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3AF330u, 0x3AF338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF338u;
label_3af338:
    // 0x3af338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3af338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af33c:
    // 0x3af33c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x3af33cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_3af340:
    // 0x3af340: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3af340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3af344:
    // 0x3af344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3af344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af348:
    // 0x3af348: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3af348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af34c:
    // 0x3af34c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3af34cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af350:
    // 0x3af350: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3af350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3af354:
    // 0x3af354: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3af354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3af358:
    // 0x3af358: 0x40f809  jalr        $v0
label_3af35c:
    if (ctx->pc == 0x3AF35Cu) {
        ctx->pc = 0x3AF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF358u;
        // 0x3af35c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF360u;
        goto label_3af360;
    }
    ctx->pc = 0x3AF358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF360u);
        ctx->pc = 0x3AF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF358u;
        // 0x3af35c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF358u, 0x3AF360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF360u;
label_3af360:
    // 0x3af360: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af364:
    // 0x3af364: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
label_3af368:
    if (ctx->pc == 0x3AF368u) {
        ctx->pc = 0x3AF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF364u;
        // 0x3af368: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF36Cu;
        goto label_3af36c;
    }
    ctx->pc = 0x3AF364u;
    {
        const bool branch_taken_0x3af364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af364) {
            ctx->pc = 0x3AF368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF364u;
            // 0x3af368: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF38Cu;
            goto label_3af38c;
        }
    }
    ctx->pc = 0x3AF36Cu;
label_3af36c:
    // 0x3af36c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3af36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af370:
    // 0x3af370: 0xc0fdd56  jal         func_3F7558
label_3af374:
    if (ctx->pc == 0x3AF374u) {
        ctx->pc = 0x3AF374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF370u;
        // 0x3af374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF378u;
        goto label_3af378;
    }
    ctx->pc = 0x3AF370u;
    SET_GPR_U32(ctx, 31, 0x3AF378u);
    ctx->pc = 0x3AF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF370u;
    // 0x3af374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3AF370u, 0x3AF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF378u;
label_3af378:
    // 0x3af378: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3af378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af37c:
    // 0x3af37c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3af37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af380:
    // 0x3af380: 0xc0fe078  jal         func_3F81E0
label_3af384:
    if (ctx->pc == 0x3AF384u) {
        ctx->pc = 0x3AF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF380u;
        // 0x3af384: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF388u;
        goto label_3af388;
    }
    ctx->pc = 0x3AF380u;
    SET_GPR_U32(ctx, 31, 0x3AF388u);
    ctx->pc = 0x3AF384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF380u;
    // 0x3af384: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3AF380u, 0x3AF388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF388u;
label_3af388:
    // 0x3af388: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x3af388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3af38c:
    // 0x3af38c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3af38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3af390:
    // 0x3af390: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af394:
    // 0x3af394: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af398:
    // 0x3af398: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af39c:
    // 0x3af39c: 0x60f809  jalr        $v1
label_3af3a0:
    if (ctx->pc == 0x3AF3A0u) {
        ctx->pc = 0x3AF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF39Cu;
        // 0x3af3a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3A4u;
        goto label_3af3a4;
    }
    ctx->pc = 0x3AF39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF3A4u);
        ctx->pc = 0x3AF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF39Cu;
        // 0x3af3a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF39Cu, 0x3AF3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF3A4u;
label_3af3a4:
    // 0x3af3a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3af3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3af3a8:
    // 0x3af3a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3af3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af3ac:
    // 0x3af3ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af3b0:
    // 0x3af3b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af3b4:
    // 0x3af3b4: 0x60f809  jalr        $v1
label_3af3b8:
    if (ctx->pc == 0x3AF3B8u) {
        ctx->pc = 0x3AF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3B4u;
        // 0x3af3b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3BCu;
        goto label_3af3bc;
    }
    ctx->pc = 0x3AF3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF3BCu);
        ctx->pc = 0x3AF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3B4u;
        // 0x3af3b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF3B4u, 0x3AF3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF3BCu;
label_3af3bc:
    // 0x3af3bc: 0x10000011  b           . + 4 + (0x11 << 2)
label_3af3c0:
    if (ctx->pc == 0x3AF3C0u) {
        ctx->pc = 0x3AF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3BCu;
        // 0x3af3c0: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3C4u;
        goto label_3af3c4;
    }
    ctx->pc = 0x3AF3BCu;
    {
        const bool branch_taken_0x3af3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3BCu;
        // 0x3af3c0: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af3bc) {
            ctx->pc = 0x3AF404u;
            goto label_3af404;
        }
    }
    ctx->pc = 0x3AF3C4u;
label_3af3c4:
    // 0x3af3c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3af3c8:
    if (ctx->pc == 0x3AF3C8u) {
        ctx->pc = 0x3AF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3C4u;
        // 0x3af3c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3CCu;
        goto label_3af3cc;
    }
    ctx->pc = 0x3AF3C4u;
    {
        const bool branch_taken_0x3af3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3C4u;
        // 0x3af3c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af3c4) {
            ctx->pc = 0x3AF3D0u;
            goto label_3af3d0;
        }
    }
    ctx->pc = 0x3AF3CCu;
label_3af3cc:
    // 0x3af3cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af3d0:
    // 0x3af3d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af3d4:
    // 0x3af3d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af3d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af3d8:
    // 0x3af3d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af3dc:
    // 0x3af3dc: 0x60f809  jalr        $v1
label_3af3e0:
    if (ctx->pc == 0x3AF3E0u) {
        ctx->pc = 0x3AF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3DCu;
        // 0x3af3e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3E4u;
        goto label_3af3e4;
    }
    ctx->pc = 0x3AF3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF3E4u);
        ctx->pc = 0x3AF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3DCu;
        // 0x3af3e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF3DCu, 0x3AF3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF3E4u;
label_3af3e4:
    // 0x3af3e4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3af3e8:
    if (ctx->pc == 0x3AF3E8u) {
        ctx->pc = 0x3AF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3E4u;
        // 0x3af3e8: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3ECu;
        goto label_3af3ec;
    }
    ctx->pc = 0x3AF3E4u;
    {
        const bool branch_taken_0x3af3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3E4u;
        // 0x3af3e8: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af3e4) {
            ctx->pc = 0x3AF404u;
            goto label_3af404;
        }
    }
    ctx->pc = 0x3AF3ECu;
label_3af3ec:
    // 0x3af3ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af3f0:
    // 0x3af3f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af3f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af3f4:
    // 0x3af3f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af3f8:
    // 0x3af3f8: 0x60f809  jalr        $v1
label_3af3fc:
    if (ctx->pc == 0x3AF3FCu) {
        ctx->pc = 0x3AF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3F8u;
        // 0x3af3fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF400u;
        goto label_3af400;
    }
    ctx->pc = 0x3AF3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF400u);
        ctx->pc = 0x3AF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3F8u;
        // 0x3af3fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF3F8u, 0x3AF400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF400u;
label_3af400:
    // 0x3af400: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3af400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3af404:
    // 0x3af404: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3af404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3af408:
    // 0x3af408: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3af408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af40c:
    // 0x3af40c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3af40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af410:
    // 0x3af410: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3af410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af414:
    // 0x3af414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af418:
    // 0x3af418: 0x3e00008  jr          $ra
label_3af41c:
    if (ctx->pc == 0x3AF41Cu) {
        ctx->pc = 0x3AF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF418u;
        // 0x3af41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF420u;
        goto label_fallthrough_0x3af418;
    }
    ctx->pc = 0x3AF418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF418u;
        // 0x3af41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af418:
    ctx->pc = 0x3AF420u;
}
