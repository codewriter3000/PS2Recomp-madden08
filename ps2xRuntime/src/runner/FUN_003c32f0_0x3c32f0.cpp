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

// Function: FUN_003c32f0
// Address: 0x3c32f0 - 0x3c350c
void FUN_003c32f0_0x3c32f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c32f0_0x3c32f0");
#endif

    switch (ctx->pc) {
        case 0x3c32f0u: goto label_3c32f0;
        case 0x3c32f4u: goto label_3c32f4;
        case 0x3c32f8u: goto label_3c32f8;
        case 0x3c32fcu: goto label_3c32fc;
        case 0x3c3300u: goto label_3c3300;
        case 0x3c3304u: goto label_3c3304;
        case 0x3c3308u: goto label_3c3308;
        case 0x3c330cu: goto label_3c330c;
        case 0x3c3310u: goto label_3c3310;
        case 0x3c3314u: goto label_3c3314;
        case 0x3c3318u: goto label_3c3318;
        case 0x3c331cu: goto label_3c331c;
        case 0x3c3320u: goto label_3c3320;
        case 0x3c3324u: goto label_3c3324;
        case 0x3c3328u: goto label_3c3328;
        case 0x3c332cu: goto label_3c332c;
        case 0x3c3330u: goto label_3c3330;
        case 0x3c3334u: goto label_3c3334;
        case 0x3c3338u: goto label_3c3338;
        case 0x3c333cu: goto label_3c333c;
        case 0x3c3340u: goto label_3c3340;
        case 0x3c3344u: goto label_3c3344;
        case 0x3c3348u: goto label_3c3348;
        case 0x3c334cu: goto label_3c334c;
        case 0x3c3350u: goto label_3c3350;
        case 0x3c3354u: goto label_3c3354;
        case 0x3c3358u: goto label_3c3358;
        case 0x3c335cu: goto label_3c335c;
        case 0x3c3360u: goto label_3c3360;
        case 0x3c3364u: goto label_3c3364;
        case 0x3c3368u: goto label_3c3368;
        case 0x3c336cu: goto label_3c336c;
        case 0x3c3370u: goto label_3c3370;
        case 0x3c3374u: goto label_3c3374;
        case 0x3c3378u: goto label_3c3378;
        case 0x3c337cu: goto label_3c337c;
        case 0x3c3380u: goto label_3c3380;
        case 0x3c3384u: goto label_3c3384;
        case 0x3c3388u: goto label_3c3388;
        case 0x3c338cu: goto label_3c338c;
        case 0x3c3390u: goto label_3c3390;
        case 0x3c3394u: goto label_3c3394;
        case 0x3c3398u: goto label_3c3398;
        case 0x3c339cu: goto label_3c339c;
        case 0x3c33a0u: goto label_3c33a0;
        case 0x3c33a4u: goto label_3c33a4;
        case 0x3c33a8u: goto label_3c33a8;
        case 0x3c33acu: goto label_3c33ac;
        case 0x3c33b0u: goto label_3c33b0;
        case 0x3c33b4u: goto label_3c33b4;
        case 0x3c33b8u: goto label_3c33b8;
        case 0x3c33bcu: goto label_3c33bc;
        case 0x3c33c0u: goto label_3c33c0;
        case 0x3c33c4u: goto label_3c33c4;
        case 0x3c33c8u: goto label_3c33c8;
        case 0x3c33ccu: goto label_3c33cc;
        case 0x3c33d0u: goto label_3c33d0;
        case 0x3c33d4u: goto label_3c33d4;
        case 0x3c33d8u: goto label_3c33d8;
        case 0x3c33dcu: goto label_3c33dc;
        case 0x3c33e0u: goto label_3c33e0;
        case 0x3c33e4u: goto label_3c33e4;
        case 0x3c33e8u: goto label_3c33e8;
        case 0x3c33ecu: goto label_3c33ec;
        case 0x3c33f0u: goto label_3c33f0;
        case 0x3c33f4u: goto label_3c33f4;
        case 0x3c33f8u: goto label_3c33f8;
        case 0x3c33fcu: goto label_3c33fc;
        case 0x3c3400u: goto label_3c3400;
        case 0x3c3404u: goto label_3c3404;
        case 0x3c3408u: goto label_3c3408;
        case 0x3c340cu: goto label_3c340c;
        case 0x3c3410u: goto label_3c3410;
        case 0x3c3414u: goto label_3c3414;
        case 0x3c3418u: goto label_3c3418;
        case 0x3c341cu: goto label_3c341c;
        case 0x3c3420u: goto label_3c3420;
        case 0x3c3424u: goto label_3c3424;
        case 0x3c3428u: goto label_3c3428;
        case 0x3c342cu: goto label_3c342c;
        case 0x3c3430u: goto label_3c3430;
        case 0x3c3434u: goto label_3c3434;
        case 0x3c3438u: goto label_3c3438;
        case 0x3c343cu: goto label_3c343c;
        case 0x3c3440u: goto label_3c3440;
        case 0x3c3444u: goto label_3c3444;
        case 0x3c3448u: goto label_3c3448;
        case 0x3c344cu: goto label_3c344c;
        case 0x3c3450u: goto label_3c3450;
        case 0x3c3454u: goto label_3c3454;
        case 0x3c3458u: goto label_3c3458;
        case 0x3c345cu: goto label_3c345c;
        case 0x3c3460u: goto label_3c3460;
        case 0x3c3464u: goto label_3c3464;
        case 0x3c3468u: goto label_3c3468;
        case 0x3c346cu: goto label_3c346c;
        case 0x3c3470u: goto label_3c3470;
        case 0x3c3474u: goto label_3c3474;
        case 0x3c3478u: goto label_3c3478;
        case 0x3c347cu: goto label_3c347c;
        case 0x3c3480u: goto label_3c3480;
        case 0x3c3484u: goto label_3c3484;
        case 0x3c3488u: goto label_3c3488;
        case 0x3c348cu: goto label_3c348c;
        case 0x3c3490u: goto label_3c3490;
        case 0x3c3494u: goto label_3c3494;
        case 0x3c3498u: goto label_3c3498;
        case 0x3c349cu: goto label_3c349c;
        case 0x3c34a0u: goto label_3c34a0;
        case 0x3c34a4u: goto label_3c34a4;
        case 0x3c34a8u: goto label_3c34a8;
        case 0x3c34acu: goto label_3c34ac;
        case 0x3c34b0u: goto label_3c34b0;
        case 0x3c34b4u: goto label_3c34b4;
        case 0x3c34b8u: goto label_3c34b8;
        case 0x3c34bcu: goto label_3c34bc;
        case 0x3c34c0u: goto label_3c34c0;
        case 0x3c34c4u: goto label_3c34c4;
        case 0x3c34c8u: goto label_3c34c8;
        case 0x3c34ccu: goto label_3c34cc;
        case 0x3c34d0u: goto label_3c34d0;
        case 0x3c34d4u: goto label_3c34d4;
        case 0x3c34d8u: goto label_3c34d8;
        case 0x3c34dcu: goto label_3c34dc;
        case 0x3c34e0u: goto label_3c34e0;
        case 0x3c34e4u: goto label_3c34e4;
        case 0x3c34e8u: goto label_3c34e8;
        case 0x3c34ecu: goto label_3c34ec;
        case 0x3c34f0u: goto label_3c34f0;
        case 0x3c34f4u: goto label_3c34f4;
        case 0x3c34f8u: goto label_3c34f8;
        case 0x3c34fcu: goto label_3c34fc;
        case 0x3c3500u: goto label_3c3500;
        case 0x3c3504u: goto label_3c3504;
        case 0x3c3508u: goto label_3c3508;
        default: break;
    }

    ctx->pc = 0x3c32f0u;

label_3c32f0:
    // 0x3c32f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3c32f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3c32f4:
    // 0x3c32f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3c32f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3c32f8:
    // 0x3c32f8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3c32f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3c32fc:
    // 0x3c32fc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3c32fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c3300:
    // 0x3c3300: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3c3300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3c3304:
    // 0x3c3304: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3c3304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3c3308:
    // 0x3c3308: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3c3308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3c330c:
    // 0x3c330c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3c330cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3c3310:
    // 0x3c3310: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3c3310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3c3314:
    // 0x3c3314: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x3c3314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_3c3318:
    // 0x3c3318: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3c3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3c331c:
    // 0x3c331c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3c331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3c3320:
    // 0x3c3320: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3c3320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3c3324:
    // 0x3c3324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c3324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c3328:
    // 0x3c3328: 0xc117a02  jal         func_45E808
label_3c332c:
    if (ctx->pc == 0x3C332Cu) {
        ctx->pc = 0x3C332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3328u;
        // 0x3c332c: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3330u;
        goto label_3c3330;
    }
    ctx->pc = 0x3C3328u;
    SET_GPR_U32(ctx, 31, 0x3C3330u);
    ctx->pc = 0x3C332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3328u;
    // 0x3c332c: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3328u, 0x3C3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3330u;
label_3c3330:
    // 0x3c3330: 0xc117170  jal         func_45C5C0
label_3c3334:
    if (ctx->pc == 0x3C3334u) {
        ctx->pc = 0x3C3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3330u;
        // 0x3c3334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3338u;
        goto label_3c3338;
    }
    ctx->pc = 0x3C3330u;
    SET_GPR_U32(ctx, 31, 0x3C3338u);
    ctx->pc = 0x3C3334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3330u;
    // 0x3c3334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3330u, 0x3C3338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3338u;
label_3c3338:
    // 0x3c3338: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c333c:
    // 0x3c333c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c333cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3340:
    // 0x3c3340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c3340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3344:
    // 0x3c3344: 0xc115ce6  jal         func_457398
label_3c3348:
    if (ctx->pc == 0x3C3348u) {
        ctx->pc = 0x3C3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3344u;
        // 0x3c3348: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C334Cu;
        goto label_3c334c;
    }
    ctx->pc = 0x3C3344u;
    SET_GPR_U32(ctx, 31, 0x3C334Cu);
    ctx->pc = 0x3C3348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3344u;
    // 0x3c3348: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3344u, 0x3C334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C334Cu;
label_3c334c:
    // 0x3c334c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c334cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3350:
    // 0x3c3350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3354:
    // 0x3c3354: 0xc115cd0  jal         func_457340
label_3c3358:
    if (ctx->pc == 0x3C3358u) {
        ctx->pc = 0x3C3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3354u;
        // 0x3c3358: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C335Cu;
        goto label_3c335c;
    }
    ctx->pc = 0x3C3354u;
    SET_GPR_U32(ctx, 31, 0x3C335Cu);
    ctx->pc = 0x3C3358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3354u;
    // 0x3c3358: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3354u, 0x3C335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C335Cu;
label_3c335c:
    // 0x3c335c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3c335cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3c3360:
    // 0x3c3360: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x3c3360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_3c3364:
    // 0x3c3364: 0xc117170  jal         func_45C5C0
label_3c3368:
    if (ctx->pc == 0x3C3368u) {
        ctx->pc = 0x3C3368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3364u;
        // 0x3c3368: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C336Cu;
        goto label_3c336c;
    }
    ctx->pc = 0x3C3364u;
    SET_GPR_U32(ctx, 31, 0x3C336Cu);
    ctx->pc = 0x3C3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3364u;
    // 0x3c3368: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3364u, 0x3C336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C336Cu;
label_3c336c:
    // 0x3c336c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c336cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3370:
    // 0x3c3370: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c3370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3374:
    // 0x3c3374: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3c3374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3c3378:
    // 0x3c3378: 0xc116ece  jal         func_45BB38
label_3c337c:
    if (ctx->pc == 0x3C337Cu) {
        ctx->pc = 0x3C337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3378u;
        // 0x3c337c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3380u;
        goto label_3c3380;
    }
    ctx->pc = 0x3C3378u;
    SET_GPR_U32(ctx, 31, 0x3C3380u);
    ctx->pc = 0x3C337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3378u;
    // 0x3c337c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3C3378u, 0x3C3380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3380u;
label_3c3380:
    // 0x3c3380: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c3380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3384:
    // 0x3c3384: 0xc117a4c  jal         func_45E930
label_3c3388:
    if (ctx->pc == 0x3C3388u) {
        ctx->pc = 0x3C3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3384u;
        // 0x3c3388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C338Cu;
        goto label_3c338c;
    }
    ctx->pc = 0x3C3384u;
    SET_GPR_U32(ctx, 31, 0x3C338Cu);
    ctx->pc = 0x3C3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3384u;
    // 0x3c3388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3384u, 0x3C338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C338Cu;
label_3c338c:
    // 0x3c338c: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
label_3c3390:
    if (ctx->pc == 0x3C3390u) {
        ctx->pc = 0x3C3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C338Cu;
        // 0x3c3390: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3394u;
        goto label_3c3394;
    }
    ctx->pc = 0x3C338Cu;
    {
        const bool branch_taken_0x3c338c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C338Cu;
        // 0x3c3390: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c338c) {
            ctx->pc = 0x3C3418u;
            goto label_3c3418;
        }
    }
    ctx->pc = 0x3C3394u;
label_3c3394:
    // 0x3c3394: 0x12a00020  beqz        $s5, . + 4 + (0x20 << 2)
label_3c3398:
    if (ctx->pc == 0x3C3398u) {
        ctx->pc = 0x3C3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3394u;
        // 0x3c3398: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C339Cu;
        goto label_3c339c;
    }
    ctx->pc = 0x3C3394u;
    {
        const bool branch_taken_0x3c3394 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3394u;
        // 0x3c3398: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3394) {
            ctx->pc = 0x3C3418u;
            goto label_3c3418;
        }
    }
    ctx->pc = 0x3C339Cu;
label_3c339c:
    // 0x3c339c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c339cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c33a0:
    // 0x3c33a0: 0x245e2f88  addiu       $fp, $v0, 0x2F88
    ctx->pc = 0x3c33a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 12168));
label_3c33a4:
    // 0x3c33a4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3c33a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3c33a8:
    // 0x3c33a8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x3c33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_3c33ac:
    // 0x3c33ac: 0x26920001  addiu       $s2, $s4, 0x1
    ctx->pc = 0x3c33acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3c33b0:
    // 0x3c33b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3c33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3c33b4:
    // 0x3c33b4: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x3c33b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c33b8:
    // 0x3c33b8: 0xc117a02  jal         func_45E808
label_3c33bc:
    if (ctx->pc == 0x3C33BCu) {
        ctx->pc = 0x3C33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33B8u;
        // 0x3c33bc: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33C0u;
        goto label_3c33c0;
    }
    ctx->pc = 0x3C33B8u;
    SET_GPR_U32(ctx, 31, 0x3C33C0u);
    ctx->pc = 0x3C33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33B8u;
    // 0x3c33bc: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C33B8u, 0x3C33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33C0u;
label_3c33c0:
    // 0x3c33c0: 0xc117170  jal         func_45C5C0
label_3c33c4:
    if (ctx->pc == 0x3C33C4u) {
        ctx->pc = 0x3C33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33C0u;
        // 0x3c33c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33C8u;
        goto label_3c33c8;
    }
    ctx->pc = 0x3C33C0u;
    SET_GPR_U32(ctx, 31, 0x3C33C8u);
    ctx->pc = 0x3C33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33C0u;
    // 0x3c33c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C33C0u, 0x3C33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33C8u;
label_3c33c8:
    // 0x3c33c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c33c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c33cc:
    // 0x3c33cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c33ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c33d0:
    // 0x3c33d0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x3c33d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3c33d4:
    // 0x3c33d4: 0xc115ce6  jal         func_457398
label_3c33d8:
    if (ctx->pc == 0x3C33D8u) {
        ctx->pc = 0x3C33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33D4u;
        // 0x3c33d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33DCu;
        goto label_3c33dc;
    }
    ctx->pc = 0x3C33D4u;
    SET_GPR_U32(ctx, 31, 0x3C33DCu);
    ctx->pc = 0x3C33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33D4u;
    // 0x3c33d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C33D4u, 0x3C33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33DCu;
label_3c33dc:
    // 0x3c33dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c33dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c33e0:
    // 0x3c33e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c33e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c33e4:
    // 0x3c33e4: 0xc0d24e2  jal         func_349388
label_3c33e8:
    if (ctx->pc == 0x3C33E8u) {
        ctx->pc = 0x3C33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33E4u;
        // 0x3c33e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C33ECu;
        goto label_3c33ec;
    }
    ctx->pc = 0x3C33E4u;
    SET_GPR_U32(ctx, 31, 0x3C33ECu);
    ctx->pc = 0x3C33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33E4u;
    // 0x3c33e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x3C33E4u, 0x3C33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C33ECu;
label_3c33ec:
    // 0x3c33ec: 0xae1e0004  sw          $fp, 0x4($s0)
    ctx->pc = 0x3c33ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 30));
label_3c33f0:
    // 0x3c33f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c33f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c33f4:
    // 0x3c33f4: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x3c33f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_3c33f8:
    // 0x3c33f8: 0xc117a4c  jal         func_45E930
label_3c33fc:
    if (ctx->pc == 0x3C33FCu) {
        ctx->pc = 0x3C33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C33F8u;
        // 0x3c33fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3400u;
        goto label_3c3400;
    }
    ctx->pc = 0x3C33F8u;
    SET_GPR_U32(ctx, 31, 0x3C3400u);
    ctx->pc = 0x3C33FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C33F8u;
    // 0x3c33fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C33F8u, 0x3C3400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3400u;
label_3c3400:
    // 0x3c3400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c3400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3404:
    // 0x3c3404: 0xc116f22  jal         func_45BC88
label_3c3408:
    if (ctx->pc == 0x3C3408u) {
        ctx->pc = 0x3C3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3404u;
        // 0x3c3408: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C340Cu;
        goto label_3c340c;
    }
    ctx->pc = 0x3C3404u;
    SET_GPR_U32(ctx, 31, 0x3C340Cu);
    ctx->pc = 0x3C3408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3404u;
    // 0x3c3408: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3C3404u, 0x3C340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C340Cu;
label_3c340c:
    // 0x3c340c: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x3c340cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3c3410:
    // 0x3c3410: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_3c3414:
    if (ctx->pc == 0x3C3414u) {
        ctx->pc = 0x3C3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3410u;
        // 0x3c3414: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3418u;
        goto label_3c3418;
    }
    ctx->pc = 0x3C3410u;
    {
        const bool branch_taken_0x3c3410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3410u;
        // 0x3c3414: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3410) {
            ctx->pc = 0x3C33A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c33a8;
        }
    }
    ctx->pc = 0x3C3418u;
label_3c3418:
    // 0x3c3418: 0xc117a02  jal         func_45E808
label_3c341c:
    if (ctx->pc == 0x3C341Cu) {
        ctx->pc = 0x3C341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3418u;
        // 0x3c341c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3420u;
        goto label_3c3420;
    }
    ctx->pc = 0x3C3418u;
    SET_GPR_U32(ctx, 31, 0x3C3420u);
    ctx->pc = 0x3C341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3418u;
    // 0x3c341c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3418u, 0x3C3420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3420u;
label_3c3420:
    // 0x3c3420: 0xc117170  jal         func_45C5C0
label_3c3424:
    if (ctx->pc == 0x3C3424u) {
        ctx->pc = 0x3C3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3420u;
        // 0x3c3424: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3428u;
        goto label_3c3428;
    }
    ctx->pc = 0x3C3420u;
    SET_GPR_U32(ctx, 31, 0x3C3428u);
    ctx->pc = 0x3C3424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3420u;
    // 0x3c3424: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3420u, 0x3C3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3428u;
label_3c3428:
    // 0x3c3428: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c342c:
    // 0x3c342c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x3c342cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_3c3430:
    // 0x3c3430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3434:
    // 0x3c3434: 0xc115ce6  jal         func_457398
label_3c3438:
    if (ctx->pc == 0x3C3438u) {
        ctx->pc = 0x3C3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3434u;
        // 0x3c3438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C343Cu;
        goto label_3c343c;
    }
    ctx->pc = 0x3C3434u;
    SET_GPR_U32(ctx, 31, 0x3C343Cu);
    ctx->pc = 0x3C3438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3434u;
    // 0x3c3438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3434u, 0x3C343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C343Cu;
label_3c343c:
    // 0x3c343c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3c343cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3c3440:
    // 0x3c3440: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x3c3440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3444:
    // 0x3c3444: 0x246521f8  addiu       $a1, $v1, 0x21F8
    ctx->pc = 0x3c3444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8696));
label_3c3448:
    // 0x3c3448: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3c3448u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3c344c:
    // 0x3c344c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3c344cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3450:
    // 0x3c3450: 0xc0d250c  jal         func_349430
label_3c3454:
    if (ctx->pc == 0x3C3454u) {
        ctx->pc = 0x3C3454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3450u;
        // 0x3c3454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3458u;
        goto label_3c3458;
    }
    ctx->pc = 0x3C3450u;
    SET_GPR_U32(ctx, 31, 0x3C3458u);
    ctx->pc = 0x3C3454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3450u;
    // 0x3c3454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x3C3450u, 0x3C3458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3458u;
label_3c3458:
    // 0x3c3458: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c3458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c345c:
    // 0x3c345c: 0xc117a4c  jal         func_45E930
label_3c3460:
    if (ctx->pc == 0x3C3460u) {
        ctx->pc = 0x3C3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C345Cu;
        // 0x3c3460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3464u;
        goto label_3c3464;
    }
    ctx->pc = 0x3C345Cu;
    SET_GPR_U32(ctx, 31, 0x3C3464u);
    ctx->pc = 0x3C3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C345Cu;
    // 0x3c3460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C345Cu, 0x3C3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3464u;
label_3c3464:
    // 0x3c3464: 0x8ee50044  lw          $a1, 0x44($s7)
    ctx->pc = 0x3c3464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
label_3c3468:
    // 0x3c3468: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3c346c:
    if (ctx->pc == 0x3C346Cu) {
        ctx->pc = 0x3C346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3468u;
        // 0x3c346c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3470u;
        goto label_3c3470;
    }
    ctx->pc = 0x3C3468u;
    {
        const bool branch_taken_0x3c3468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3468u;
        // 0x3c346c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3468) {
            ctx->pc = 0x3C3488u;
            goto label_3c3488;
        }
    }
    ctx->pc = 0x3C3470u;
label_3c3470:
    // 0x3c3470: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c3470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c3474:
    // 0x3c3474: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c3474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c3478:
    // 0x3c3478: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c3478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c347c:
    // 0x3c347c: 0x40f809  jalr        $v0
label_3c3480:
    if (ctx->pc == 0x3C3480u) {
        ctx->pc = 0x3C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C347Cu;
        // 0x3c3480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3484u;
        goto label_3c3484;
    }
    ctx->pc = 0x3C347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3484u);
        ctx->pc = 0x3C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C347Cu;
        // 0x3c3480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C347Cu, 0x3C3484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3484u;
label_3c3484:
    // 0x3c3484: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3c3484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3488:
    // 0x3c3488: 0x26f20008  addiu       $s2, $s7, 0x8
    ctx->pc = 0x3c3488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_3c348c:
    // 0x3c348c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3c348cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3c3490:
    // 0x3c3490: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_3c3494:
    if (ctx->pc == 0x3C3494u) {
        ctx->pc = 0x3C3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3490u;
        // 0x3c3494: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3498u;
        goto label_3c3498;
    }
    ctx->pc = 0x3C3490u;
    {
        const bool branch_taken_0x3c3490 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3490u;
        // 0x3c3494: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3490) {
            ctx->pc = 0x3C34DCu;
            goto label_3c34dc;
        }
    }
    ctx->pc = 0x3C3498u;
label_3c3498:
    // 0x3c3498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c3498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c349c:
    // 0x3c349c: 0x0  nop
    ctx->pc = 0x3c349cu;
    // NOP
label_3c34a0:
    // 0x3c34a0: 0xc117016  jal         func_45C058
label_3c34a4:
    if (ctx->pc == 0x3C34A4u) {
        ctx->pc = 0x3C34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34A0u;
        // 0x3c34a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C34A8u;
        goto label_3c34a8;
    }
    ctx->pc = 0x3C34A0u;
    SET_GPR_U32(ctx, 31, 0x3C34A8u);
    ctx->pc = 0x3C34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C34A0u;
    // 0x3c34a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3C34A0u, 0x3C34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C34A8u;
label_3c34a8:
    // 0x3c34a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c34a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c34ac:
    // 0x3c34ac: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3c34acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c34b0:
    // 0x3c34b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c34b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c34b4:
    // 0x3c34b4: 0x8ee50040  lw          $a1, 0x40($s7)
    ctx->pc = 0x3c34b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 64)));
label_3c34b8:
    // 0x3c34b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3c34b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c34bc:
    // 0x3c34bc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3c34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3c34c0:
    // 0x3c34c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c34c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c34c4:
    // 0x3c34c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c34c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c34c8:
    // 0x3c34c8: 0x60f809  jalr        $v1
label_3c34cc:
    if (ctx->pc == 0x3C34CCu) {
        ctx->pc = 0x3C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34C8u;
        // 0x3c34cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C34D0u;
        goto label_3c34d0;
    }
    ctx->pc = 0x3C34C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C34D0u);
        ctx->pc = 0x3C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34C8u;
        // 0x3c34cc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C34C8u, 0x3C34D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C34D0u;
label_3c34d0:
    // 0x3c34d0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3c34d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3c34d4:
    // 0x3c34d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_3c34d8:
    if (ctx->pc == 0x3C34D8u) {
        ctx->pc = 0x3C34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34D4u;
        // 0x3c34d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C34DCu;
        goto label_3c34dc;
    }
    ctx->pc = 0x3C34D4u;
    {
        const bool branch_taken_0x3c34d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C34D4u;
        // 0x3c34d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c34d4) {
            ctx->pc = 0x3C34A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c34a0;
        }
    }
    ctx->pc = 0x3C34DCu;
label_3c34dc:
    // 0x3c34dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3c34dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3c34e0:
    // 0x3c34e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3c34e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3c34e4:
    // 0x3c34e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3c34e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3c34e8:
    // 0x3c34e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3c34e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c34ec:
    // 0x3c34ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3c34ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c34f0:
    // 0x3c34f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3c34f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c34f4:
    // 0x3c34f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3c34f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c34f8:
    // 0x3c34f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3c34f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c34fc:
    // 0x3c34fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3c34fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3500:
    // 0x3c3500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c3500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3504:
    // 0x3c3504: 0x3e00008  jr          $ra
label_3c3508:
    if (ctx->pc == 0x3C3508u) {
        ctx->pc = 0x3C3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3504u;
        // 0x3c3508: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C350Cu;
        goto label_fallthrough_0x3c3504;
    }
    ctx->pc = 0x3C3504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3504u;
        // 0x3c3508: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3504:
    ctx->pc = 0x3C350Cu;
}
