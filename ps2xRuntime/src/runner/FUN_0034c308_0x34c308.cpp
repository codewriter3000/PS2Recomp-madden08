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

// Function: FUN_0034c308
// Address: 0x34c308 - 0x34c450
void FUN_0034c308_0x34c308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c308_0x34c308");
#endif

    switch (ctx->pc) {
        case 0x34c308u: goto label_34c308;
        case 0x34c30cu: goto label_34c30c;
        case 0x34c310u: goto label_34c310;
        case 0x34c314u: goto label_34c314;
        case 0x34c318u: goto label_34c318;
        case 0x34c31cu: goto label_34c31c;
        case 0x34c320u: goto label_34c320;
        case 0x34c324u: goto label_34c324;
        case 0x34c328u: goto label_34c328;
        case 0x34c32cu: goto label_34c32c;
        case 0x34c330u: goto label_34c330;
        case 0x34c334u: goto label_34c334;
        case 0x34c338u: goto label_34c338;
        case 0x34c33cu: goto label_34c33c;
        case 0x34c340u: goto label_34c340;
        case 0x34c344u: goto label_34c344;
        case 0x34c348u: goto label_34c348;
        case 0x34c34cu: goto label_34c34c;
        case 0x34c350u: goto label_34c350;
        case 0x34c354u: goto label_34c354;
        case 0x34c358u: goto label_34c358;
        case 0x34c35cu: goto label_34c35c;
        case 0x34c360u: goto label_34c360;
        case 0x34c364u: goto label_34c364;
        case 0x34c368u: goto label_34c368;
        case 0x34c36cu: goto label_34c36c;
        case 0x34c370u: goto label_34c370;
        case 0x34c374u: goto label_34c374;
        case 0x34c378u: goto label_34c378;
        case 0x34c37cu: goto label_34c37c;
        case 0x34c380u: goto label_34c380;
        case 0x34c384u: goto label_34c384;
        case 0x34c388u: goto label_34c388;
        case 0x34c38cu: goto label_34c38c;
        case 0x34c390u: goto label_34c390;
        case 0x34c394u: goto label_34c394;
        case 0x34c398u: goto label_34c398;
        case 0x34c39cu: goto label_34c39c;
        case 0x34c3a0u: goto label_34c3a0;
        case 0x34c3a4u: goto label_34c3a4;
        case 0x34c3a8u: goto label_34c3a8;
        case 0x34c3acu: goto label_34c3ac;
        case 0x34c3b0u: goto label_34c3b0;
        case 0x34c3b4u: goto label_34c3b4;
        case 0x34c3b8u: goto label_34c3b8;
        case 0x34c3bcu: goto label_34c3bc;
        case 0x34c3c0u: goto label_34c3c0;
        case 0x34c3c4u: goto label_34c3c4;
        case 0x34c3c8u: goto label_34c3c8;
        case 0x34c3ccu: goto label_34c3cc;
        case 0x34c3d0u: goto label_34c3d0;
        case 0x34c3d4u: goto label_34c3d4;
        case 0x34c3d8u: goto label_34c3d8;
        case 0x34c3dcu: goto label_34c3dc;
        case 0x34c3e0u: goto label_34c3e0;
        case 0x34c3e4u: goto label_34c3e4;
        case 0x34c3e8u: goto label_34c3e8;
        case 0x34c3ecu: goto label_34c3ec;
        case 0x34c3f0u: goto label_34c3f0;
        case 0x34c3f4u: goto label_34c3f4;
        case 0x34c3f8u: goto label_34c3f8;
        case 0x34c3fcu: goto label_34c3fc;
        case 0x34c400u: goto label_34c400;
        case 0x34c404u: goto label_34c404;
        case 0x34c408u: goto label_34c408;
        case 0x34c40cu: goto label_34c40c;
        case 0x34c410u: goto label_34c410;
        case 0x34c414u: goto label_34c414;
        case 0x34c418u: goto label_34c418;
        case 0x34c41cu: goto label_34c41c;
        case 0x34c420u: goto label_34c420;
        case 0x34c424u: goto label_34c424;
        case 0x34c428u: goto label_34c428;
        case 0x34c42cu: goto label_34c42c;
        case 0x34c430u: goto label_34c430;
        case 0x34c434u: goto label_34c434;
        case 0x34c438u: goto label_34c438;
        case 0x34c43cu: goto label_34c43c;
        case 0x34c440u: goto label_34c440;
        case 0x34c444u: goto label_34c444;
        case 0x34c448u: goto label_34c448;
        case 0x34c44cu: goto label_34c44c;
        default: break;
    }

    ctx->pc = 0x34c308u;

label_34c308:
    // 0x34c308: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34c308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34c30c:
    // 0x34c30c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34c30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34c310:
    // 0x34c310: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34c314:
    // 0x34c314: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34c314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c318:
    // 0x34c318: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34c31c:
    // 0x34c31c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34c320:
    // 0x34c320: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34c320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34c324:
    // 0x34c324: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34c324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34c328:
    // 0x34c328: 0xc117170  jal         func_45C5C0
label_34c32c:
    if (ctx->pc == 0x34C32Cu) {
        ctx->pc = 0x34C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C328u;
        // 0x34c32c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C330u;
        goto label_34c330;
    }
    ctx->pc = 0x34C328u;
    SET_GPR_U32(ctx, 31, 0x34C330u);
    ctx->pc = 0x34C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C328u;
    // 0x34c32c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C328u, 0x34C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C330u;
label_34c330:
    // 0x34c330: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34c330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34c334:
    // 0x34c334: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c338:
    // 0x34c338: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34c338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34c33c:
    // 0x34c33c: 0xc11602c  jal         func_4580B0
label_34c340:
    if (ctx->pc == 0x34C340u) {
        ctx->pc = 0x34C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C33Cu;
        // 0x34c340: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C344u;
        goto label_34c344;
    }
    ctx->pc = 0x34C33Cu;
    SET_GPR_U32(ctx, 31, 0x34C344u);
    ctx->pc = 0x34C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C33Cu;
    // 0x34c340: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4580B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4580B0u, 0x34C33Cu, 0x34C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C344u;
label_34c344:
    // 0x34c344: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34c344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34c348:
    // 0x34c348: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34c348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34c34c:
    // 0x34c34c: 0x24a5fc60  addiu       $a1, $a1, -0x3A0
    ctx->pc = 0x34c34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
label_34c350:
    // 0x34c350: 0xc1160f0  jal         func_4583C0
label_34c354:
    if (ctx->pc == 0x34C354u) {
        ctx->pc = 0x34C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C350u;
        // 0x34c354: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C358u;
        goto label_34c358;
    }
    ctx->pc = 0x34C350u;
    SET_GPR_U32(ctx, 31, 0x34C358u);
    ctx->pc = 0x34C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C350u;
    // 0x34c354: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x34C350u, 0x34C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C358u;
label_34c358:
    // 0x34c358: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34c358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c35c:
    // 0x34c35c: 0xc0d2f5e  jal         func_34BD78
label_34c360:
    if (ctx->pc == 0x34C360u) {
        ctx->pc = 0x34C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C35Cu;
        // 0x34c360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C364u;
        goto label_34c364;
    }
    ctx->pc = 0x34C35Cu;
    SET_GPR_U32(ctx, 31, 0x34C364u);
    ctx->pc = 0x34C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C35Cu;
    // 0x34c360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BD78u, 0x34C35Cu, 0x34C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C364u;
label_34c364:
    // 0x34c364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c368:
    // 0x34c368: 0x56000028  bnel        $s0, $zero, . + 4 + (0x28 << 2)
label_34c36c:
    if (ctx->pc == 0x34C36Cu) {
        ctx->pc = 0x34C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C368u;
        // 0x34c36c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C370u;
        goto label_34c370;
    }
    ctx->pc = 0x34C368u;
    {
        const bool branch_taken_0x34c368 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x34c368) {
            ctx->pc = 0x34C36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C368u;
            // 0x34c36c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C40Cu;
            goto label_34c40c;
        }
    }
    ctx->pc = 0x34C370u;
label_34c370:
    // 0x34c370: 0xc117a02  jal         func_45E808
label_34c374:
    if (ctx->pc == 0x34C374u) {
        ctx->pc = 0x34C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C370u;
        // 0x34c374: 0x26930008  addiu       $s3, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C378u;
        goto label_34c378;
    }
    ctx->pc = 0x34C370u;
    SET_GPR_U32(ctx, 31, 0x34C378u);
    ctx->pc = 0x34C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C370u;
    // 0x34c374: 0x26930008  addiu       $s3, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C370u, 0x34C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C378u;
label_34c378:
    // 0x34c378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c37c:
    // 0x34c37c: 0xc117170  jal         func_45C5C0
label_34c380:
    if (ctx->pc == 0x34C380u) {
        ctx->pc = 0x34C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C37Cu;
        // 0x34c380: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C384u;
        goto label_34c384;
    }
    ctx->pc = 0x34C37Cu;
    SET_GPR_U32(ctx, 31, 0x34C384u);
    ctx->pc = 0x34C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C37Cu;
    // 0x34c380: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C37Cu, 0x34C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C384u;
label_34c384:
    // 0x34c384: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c388:
    // 0x34c388: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c38c:
    // 0x34c38c: 0x240406e8  addiu       $a0, $zero, 0x6E8
    ctx->pc = 0x34c38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1768));
label_34c390:
    // 0x34c390: 0xc115ce6  jal         func_457398
label_34c394:
    if (ctx->pc == 0x34C394u) {
        ctx->pc = 0x34C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C390u;
        // 0x34c394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C398u;
        goto label_34c398;
    }
    ctx->pc = 0x34C390u;
    SET_GPR_U32(ctx, 31, 0x34C398u);
    ctx->pc = 0x34C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C390u;
    // 0x34c394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C390u, 0x34C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C398u;
label_34c398:
    // 0x34c398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34c398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c39c:
    // 0x34c39c: 0xc0d29e6  jal         func_34A798
label_34c3a0:
    if (ctx->pc == 0x34C3A0u) {
        ctx->pc = 0x34C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C39Cu;
        // 0x34c3a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C3A4u;
        goto label_34c3a4;
    }
    ctx->pc = 0x34C39Cu;
    SET_GPR_U32(ctx, 31, 0x34C3A4u);
    ctx->pc = 0x34C3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C39Cu;
    // 0x34c3a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A798u, 0x34C39Cu, 0x34C3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C3A4u;
label_34c3a4:
    // 0x34c3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c3a8:
    // 0x34c3a8: 0xc117a4c  jal         func_45E930
label_34c3ac:
    if (ctx->pc == 0x34C3ACu) {
        ctx->pc = 0x34C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3A8u;
        // 0x34c3ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C3B0u;
        goto label_34c3b0;
    }
    ctx->pc = 0x34C3A8u;
    SET_GPR_U32(ctx, 31, 0x34C3B0u);
    ctx->pc = 0x34C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C3A8u;
    // 0x34c3ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C3A8u, 0x34C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C3B0u;
label_34c3b0:
    // 0x34c3b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c3b4:
    // 0x34c3b4: 0x26840034  addiu       $a0, $s4, 0x34
    ctx->pc = 0x34c3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
label_34c3b8:
    // 0x34c3b8: 0xc116f22  jal         func_45BC88
label_34c3bc:
    if (ctx->pc == 0x34C3BCu) {
        ctx->pc = 0x34C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3B8u;
        // 0x34c3bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C3C0u;
        goto label_34c3c0;
    }
    ctx->pc = 0x34C3B8u;
    SET_GPR_U32(ctx, 31, 0x34C3C0u);
    ctx->pc = 0x34C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C3B8u;
    // 0x34c3bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34C3B8u, 0x34C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C3C0u;
label_34c3c0:
    // 0x34c3c0: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34c3c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34c3c4:
    // 0x34c3c4: 0x52400017  beql        $s2, $zero, . + 4 + (0x17 << 2)
label_34c3c8:
    if (ctx->pc == 0x34C3C8u) {
        ctx->pc = 0x34C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3C4u;
        // 0x34c3c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C3CCu;
        goto label_34c3cc;
    }
    ctx->pc = 0x34C3C4u;
    {
        const bool branch_taken_0x34c3c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x34c3c4) {
            ctx->pc = 0x34C3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C3C4u;
            // 0x34c3c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C424u;
            goto label_34c424;
        }
    }
    ctx->pc = 0x34C3CCu;
label_34c3cc:
    // 0x34c3cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c3d0:
    // 0x34c3d0: 0xc117016  jal         func_45C058
label_34c3d4:
    if (ctx->pc == 0x34C3D4u) {
        ctx->pc = 0x34C3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3D0u;
        // 0x34c3d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C3D8u;
        goto label_34c3d8;
    }
    ctx->pc = 0x34C3D0u;
    SET_GPR_U32(ctx, 31, 0x34C3D8u);
    ctx->pc = 0x34C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C3D0u;
    // 0x34c3d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C3D0u, 0x34C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C3D8u;
label_34c3d8:
    // 0x34c3d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34c3d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_34c3dc:
    // 0x34c3dc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c3e0:
    // 0x34c3e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c3e4:
    // 0x34c3e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c3e8:
    // 0x34c3e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34c3e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34c3ec:
    // 0x34c3ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34c3f0:
    // 0x34c3f0: 0x60f809  jalr        $v1
label_34c3f4:
    if (ctx->pc == 0x34C3F4u) {
        ctx->pc = 0x34C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3F0u;
        // 0x34c3f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C3F8u;
        goto label_34c3f8;
    }
    ctx->pc = 0x34C3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C3F8u);
        ctx->pc = 0x34C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3F0u;
        // 0x34c3f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C3F0u, 0x34C3F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C3F8u;
label_34c3f8:
    // 0x34c3f8: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x34c3f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34c3fc:
    // 0x34c3fc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c400:
    if (ctx->pc == 0x34C400u) {
        ctx->pc = 0x34C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3FCu;
        // 0x34c400: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C404u;
        goto label_34c404;
    }
    ctx->pc = 0x34C3FCu;
    {
        const bool branch_taken_0x34c3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3FCu;
        // 0x34c400: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c3fc) {
            ctx->pc = 0x34C3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c3d0;
        }
    }
    ctx->pc = 0x34C404u;
label_34c404:
    // 0x34c404: 0x10000007  b           . + 4 + (0x7 << 2)
label_34c408:
    if (ctx->pc == 0x34C408u) {
        ctx->pc = 0x34C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C404u;
        // 0x34c408: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C40Cu;
        goto label_34c40c;
    }
    ctx->pc = 0x34C404u;
    {
        const bool branch_taken_0x34c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C404u;
        // 0x34c408: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c404) {
            ctx->pc = 0x34C424u;
            goto label_34c424;
        }
    }
    ctx->pc = 0x34C40Cu;
label_34c40c:
    // 0x34c40c: 0xc0d28c2  jal         func_34A308
label_34c410:
    if (ctx->pc == 0x34C410u) {
        ctx->pc = 0x34C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C40Cu;
        // 0x34c410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C414u;
        goto label_34c414;
    }
    ctx->pc = 0x34C40Cu;
    SET_GPR_U32(ctx, 31, 0x34C414u);
    ctx->pc = 0x34C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C40Cu;
    // 0x34c410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A308u, 0x34C40Cu, 0x34C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C414u;
label_34c414:
    // 0x34c414: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_34c418:
    if (ctx->pc == 0x34C418u) {
        ctx->pc = 0x34C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C414u;
        // 0x34c418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C41Cu;
        goto label_34c41c;
    }
    ctx->pc = 0x34C414u;
    {
        const bool branch_taken_0x34c414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C414u;
        // 0x34c418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c414) {
            ctx->pc = 0x34C420u;
            goto label_34c420;
        }
    }
    ctx->pc = 0x34C41Cu;
label_34c41c:
    // 0x34c41c: 0xae0206e4  sw          $v0, 0x6E4($s0)
    ctx->pc = 0x34c41cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1764), GPR_U32(ctx, 2));
label_34c420:
    // 0x34c420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34c420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34c424:
    // 0x34c424: 0xc11608c  jal         func_458230
label_34c428:
    if (ctx->pc == 0x34C428u) {
        ctx->pc = 0x34C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C424u;
        // 0x34c428: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C42Cu;
        goto label_34c42c;
    }
    ctx->pc = 0x34C424u;
    SET_GPR_U32(ctx, 31, 0x34C42Cu);
    ctx->pc = 0x34C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C424u;
    // 0x34c428: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34C424u, 0x34C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C42Cu;
label_34c42c:
    // 0x34c42c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34c42cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c430:
    // 0x34c430: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34c430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34c434:
    // 0x34c434: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34c434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34c438:
    // 0x34c438: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34c438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34c43c:
    // 0x34c43c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34c43cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c440:
    // 0x34c440: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34c440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c444:
    // 0x34c444: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34c444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34c448:
    // 0x34c448: 0x3e00008  jr          $ra
label_34c44c:
    if (ctx->pc == 0x34C44Cu) {
        ctx->pc = 0x34C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C448u;
        // 0x34c44c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C450u;
        goto label_fallthrough_0x34c448;
    }
    ctx->pc = 0x34C448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C448u;
        // 0x34c44c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c448:
    ctx->pc = 0x34C450u;
}
