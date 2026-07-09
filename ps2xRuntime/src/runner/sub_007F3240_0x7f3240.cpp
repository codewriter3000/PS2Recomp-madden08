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

// Function: sub_007F3240
// Address: 0x7f3240 - 0x7f3490
void sub_007F3240_0x7f3240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3240_0x7f3240");
#endif

    switch (ctx->pc) {
        case 0x7f3240u: goto label_7f3240;
        case 0x7f3244u: goto label_7f3244;
        case 0x7f3248u: goto label_7f3248;
        case 0x7f324cu: goto label_7f324c;
        case 0x7f3250u: goto label_7f3250;
        case 0x7f3254u: goto label_7f3254;
        case 0x7f3258u: goto label_7f3258;
        case 0x7f325cu: goto label_7f325c;
        case 0x7f3260u: goto label_7f3260;
        case 0x7f3264u: goto label_7f3264;
        case 0x7f3268u: goto label_7f3268;
        case 0x7f326cu: goto label_7f326c;
        case 0x7f3270u: goto label_7f3270;
        case 0x7f3274u: goto label_7f3274;
        case 0x7f3278u: goto label_7f3278;
        case 0x7f327cu: goto label_7f327c;
        case 0x7f3280u: goto label_7f3280;
        case 0x7f3284u: goto label_7f3284;
        case 0x7f3288u: goto label_7f3288;
        case 0x7f328cu: goto label_7f328c;
        case 0x7f3290u: goto label_7f3290;
        case 0x7f3294u: goto label_7f3294;
        case 0x7f3298u: goto label_7f3298;
        case 0x7f329cu: goto label_7f329c;
        case 0x7f32a0u: goto label_7f32a0;
        case 0x7f32a4u: goto label_7f32a4;
        case 0x7f32a8u: goto label_7f32a8;
        case 0x7f32acu: goto label_7f32ac;
        case 0x7f32b0u: goto label_7f32b0;
        case 0x7f32b4u: goto label_7f32b4;
        case 0x7f32b8u: goto label_7f32b8;
        case 0x7f32bcu: goto label_7f32bc;
        case 0x7f32c0u: goto label_7f32c0;
        case 0x7f32c4u: goto label_7f32c4;
        case 0x7f32c8u: goto label_7f32c8;
        case 0x7f32ccu: goto label_7f32cc;
        case 0x7f32d0u: goto label_7f32d0;
        case 0x7f32d4u: goto label_7f32d4;
        case 0x7f32d8u: goto label_7f32d8;
        case 0x7f32dcu: goto label_7f32dc;
        case 0x7f32e0u: goto label_7f32e0;
        case 0x7f32e4u: goto label_7f32e4;
        case 0x7f32e8u: goto label_7f32e8;
        case 0x7f32ecu: goto label_7f32ec;
        case 0x7f32f0u: goto label_7f32f0;
        case 0x7f32f4u: goto label_7f32f4;
        case 0x7f32f8u: goto label_7f32f8;
        case 0x7f32fcu: goto label_7f32fc;
        case 0x7f3300u: goto label_7f3300;
        case 0x7f3304u: goto label_7f3304;
        case 0x7f3308u: goto label_7f3308;
        case 0x7f330cu: goto label_7f330c;
        case 0x7f3310u: goto label_7f3310;
        case 0x7f3314u: goto label_7f3314;
        case 0x7f3318u: goto label_7f3318;
        case 0x7f331cu: goto label_7f331c;
        case 0x7f3320u: goto label_7f3320;
        case 0x7f3324u: goto label_7f3324;
        case 0x7f3328u: goto label_7f3328;
        case 0x7f332cu: goto label_7f332c;
        case 0x7f3330u: goto label_7f3330;
        case 0x7f3334u: goto label_7f3334;
        case 0x7f3338u: goto label_7f3338;
        case 0x7f333cu: goto label_7f333c;
        case 0x7f3340u: goto label_7f3340;
        case 0x7f3344u: goto label_7f3344;
        case 0x7f3348u: goto label_7f3348;
        case 0x7f334cu: goto label_7f334c;
        case 0x7f3350u: goto label_7f3350;
        case 0x7f3354u: goto label_7f3354;
        case 0x7f3358u: goto label_7f3358;
        case 0x7f335cu: goto label_7f335c;
        case 0x7f3360u: goto label_7f3360;
        case 0x7f3364u: goto label_7f3364;
        case 0x7f3368u: goto label_7f3368;
        case 0x7f336cu: goto label_7f336c;
        case 0x7f3370u: goto label_7f3370;
        case 0x7f3374u: goto label_7f3374;
        case 0x7f3378u: goto label_7f3378;
        case 0x7f337cu: goto label_7f337c;
        case 0x7f3380u: goto label_7f3380;
        case 0x7f3384u: goto label_7f3384;
        case 0x7f3388u: goto label_7f3388;
        case 0x7f338cu: goto label_7f338c;
        case 0x7f3390u: goto label_7f3390;
        case 0x7f3394u: goto label_7f3394;
        case 0x7f3398u: goto label_7f3398;
        case 0x7f339cu: goto label_7f339c;
        case 0x7f33a0u: goto label_7f33a0;
        case 0x7f33a4u: goto label_7f33a4;
        case 0x7f33a8u: goto label_7f33a8;
        case 0x7f33acu: goto label_7f33ac;
        case 0x7f33b0u: goto label_7f33b0;
        case 0x7f33b4u: goto label_7f33b4;
        case 0x7f33b8u: goto label_7f33b8;
        case 0x7f33bcu: goto label_7f33bc;
        case 0x7f33c0u: goto label_7f33c0;
        case 0x7f33c4u: goto label_7f33c4;
        case 0x7f33c8u: goto label_7f33c8;
        case 0x7f33ccu: goto label_7f33cc;
        case 0x7f33d0u: goto label_7f33d0;
        case 0x7f33d4u: goto label_7f33d4;
        case 0x7f33d8u: goto label_7f33d8;
        case 0x7f33dcu: goto label_7f33dc;
        case 0x7f33e0u: goto label_7f33e0;
        case 0x7f33e4u: goto label_7f33e4;
        case 0x7f33e8u: goto label_7f33e8;
        case 0x7f33ecu: goto label_7f33ec;
        case 0x7f33f0u: goto label_7f33f0;
        case 0x7f33f4u: goto label_7f33f4;
        case 0x7f33f8u: goto label_7f33f8;
        case 0x7f33fcu: goto label_7f33fc;
        case 0x7f3400u: goto label_7f3400;
        case 0x7f3404u: goto label_7f3404;
        case 0x7f3408u: goto label_7f3408;
        case 0x7f340cu: goto label_7f340c;
        case 0x7f3410u: goto label_7f3410;
        case 0x7f3414u: goto label_7f3414;
        case 0x7f3418u: goto label_7f3418;
        case 0x7f341cu: goto label_7f341c;
        case 0x7f3420u: goto label_7f3420;
        case 0x7f3424u: goto label_7f3424;
        case 0x7f3428u: goto label_7f3428;
        case 0x7f342cu: goto label_7f342c;
        case 0x7f3430u: goto label_7f3430;
        case 0x7f3434u: goto label_7f3434;
        case 0x7f3438u: goto label_7f3438;
        case 0x7f343cu: goto label_7f343c;
        case 0x7f3440u: goto label_7f3440;
        case 0x7f3444u: goto label_7f3444;
        case 0x7f3448u: goto label_7f3448;
        case 0x7f344cu: goto label_7f344c;
        case 0x7f3450u: goto label_7f3450;
        case 0x7f3454u: goto label_7f3454;
        case 0x7f3458u: goto label_7f3458;
        case 0x7f345cu: goto label_7f345c;
        case 0x7f3460u: goto label_7f3460;
        case 0x7f3464u: goto label_7f3464;
        case 0x7f3468u: goto label_7f3468;
        case 0x7f346cu: goto label_7f346c;
        case 0x7f3470u: goto label_7f3470;
        case 0x7f3474u: goto label_7f3474;
        case 0x7f3478u: goto label_7f3478;
        case 0x7f347cu: goto label_7f347c;
        case 0x7f3480u: goto label_7f3480;
        case 0x7f3484u: goto label_7f3484;
        case 0x7f3488u: goto label_7f3488;
        case 0x7f348cu: goto label_7f348c;
        default: break;
    }

    ctx->pc = 0x7f3240u;

label_7f3240:
    // 0x7f3240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f3240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7f3244:
    // 0x7f3244: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f3244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7f3248:
    // 0x7f3248: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7f3248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7f324c:
    // 0x7f324c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f324cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f3250:
    // 0x7f3250: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_7f3254:
    if (ctx->pc == 0x7F3254u) {
        ctx->pc = 0x7F3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3250u;
        // 0x7f3254: 0x8f881ff8  lw          $t0, 0x1FF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3258u;
        goto label_7f3258;
    }
    ctx->pc = 0x7F3250u;
    {
        const bool branch_taken_0x7f3250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3250u;
        // 0x7f3254: 0x8f881ff8  lw          $t0, 0x1FF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3250) {
            ctx->pc = 0x7F330Cu;
            goto label_7f330c;
        }
    }
    ctx->pc = 0x7F3258u;
label_7f3258:
    // 0x7f3258: 0x8485000a  lh          $a1, 0xA($a0)
    ctx->pc = 0x7f3258u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_7f325c:
    // 0x7f325c: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x7f325cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7f3260:
    // 0x7f3260: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x7f3260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_7f3264:
    // 0x7f3264: 0x84840006  lh          $a0, 0x6($a0)
    ctx->pc = 0x7f3264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_7f3268:
    // 0x7f3268: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x7f3268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_7f326c:
    // 0x7f326c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x7f326cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
label_7f3270:
    // 0x7f3270: 0xa7a40004  sh          $a0, 0x4($sp)
    ctx->pc = 0x7f3270u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 4));
label_7f3274:
    // 0x7f3274: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
label_7f3278:
    if (ctx->pc == 0x7F3278u) {
        ctx->pc = 0x7F3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3274u;
        // 0x7f3278: 0xa7a50006  sh          $a1, 0x6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F327Cu;
        goto label_7f327c;
    }
    ctx->pc = 0x7F3274u;
    {
        const bool branch_taken_0x7f3274 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3274u;
        // 0x7f3278: 0xa7a50006  sh          $a1, 0x6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3274) {
            ctx->pc = 0x7F3290u;
            goto label_7f3290;
        }
    }
    ctx->pc = 0x7F327Cu;
label_7f327c:
    // 0x7f327c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f3280:
    // 0x7f3280: 0x37a50002  ori         $a1, $sp, 0x2
    ctx->pc = 0x7f3280u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
label_7f3284:
    // 0x7f3284: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7f3284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_7f3288:
    // 0x7f3288: 0x100f809  jalr        $t0
label_7f328c:
    if (ctx->pc == 0x7F328Cu) {
        ctx->pc = 0x7F328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3288u;
        // 0x7f328c: 0x37a70006  ori         $a3, $sp, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3290u;
        goto label_7f3290;
    }
    ctx->pc = 0x7F3288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x7F3290u);
        ctx->pc = 0x7F328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3288u;
        // 0x7f328c: 0x37a70006  ori         $a3, $sp, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3288u, 0x7F3290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F3290u;
label_7f3290:
    // 0x7f3290: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x7f3290u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_7f3294:
    // 0x7f3294: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
label_7f3298:
    if (ctx->pc == 0x7F3298u) {
        ctx->pc = 0x7F3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3294u;
        // 0x7f3298: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F329Cu;
        goto label_7f329c;
    }
    ctx->pc = 0x7F3294u;
    {
        const bool branch_taken_0x7f3294 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7F3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3294u;
        // 0x7f3298: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3294) {
            ctx->pc = 0x7F32A0u;
            goto label_7f32a0;
        }
    }
    ctx->pc = 0x7F329Cu;
label_7f329c:
    // 0x7f329c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f329cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f32a0:
    // 0x7f32a0: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x7f32a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_7f32a4:
    // 0x7f32a4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x7f32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_7f32a8:
    // 0x7f32a8: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
label_7f32ac:
    if (ctx->pc == 0x7F32ACu) {
        ctx->pc = 0x7F32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32A8u;
        // 0x7f32ac: 0xa7a40000  sh          $a0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F32B0u;
        goto label_7f32b0;
    }
    ctx->pc = 0x7F32A8u;
    {
        const bool branch_taken_0x7f32a8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7F32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32A8u;
        // 0x7f32ac: 0xa7a40000  sh          $a0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f32a8) {
            ctx->pc = 0x7F32B4u;
            goto label_7f32b4;
        }
    }
    ctx->pc = 0x7F32B0u;
label_7f32b0:
    // 0x7f32b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f32b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f32b4:
    // 0x7f32b4: 0x97a60004  lhu         $a2, 0x4($sp)
    ctx->pc = 0x7f32b4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_7f32b8:
    // 0x7f32b8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x7f32b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_7f32bc:
    // 0x7f32bc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
label_7f32c0:
    if (ctx->pc == 0x7F32C0u) {
        ctx->pc = 0x7F32C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32BCu;
        // 0x7f32c0: 0xa7a50002  sh          $a1, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F32C4u;
        goto label_7f32c4;
    }
    ctx->pc = 0x7F32BCu;
    {
        const bool branch_taken_0x7f32bc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7F32C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32BCu;
        // 0x7f32c0: 0xa7a50002  sh          $a1, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f32bc) {
            ctx->pc = 0x7F32C8u;
            goto label_7f32c8;
        }
    }
    ctx->pc = 0x7F32C4u;
label_7f32c4:
    // 0x7f32c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f32c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f32c8:
    // 0x7f32c8: 0x97a30006  lhu         $v1, 0x6($sp)
    ctx->pc = 0x7f32c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_7f32cc:
    // 0x7f32cc: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x7f32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_7f32d0:
    // 0x7f32d0: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
label_7f32d4:
    if (ctx->pc == 0x7F32D4u) {
        ctx->pc = 0x7F32D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32D0u;
        // 0x7f32d4: 0xa7a60004  sh          $a2, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F32D8u;
        goto label_7f32d8;
    }
    ctx->pc = 0x7F32D0u;
    {
        const bool branch_taken_0x7f32d0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7F32D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32D0u;
        // 0x7f32d4: 0xa7a60004  sh          $a2, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f32d0) {
            ctx->pc = 0x7F32DCu;
            goto label_7f32dc;
        }
    }
    ctx->pc = 0x7F32D8u;
label_7f32d8:
    // 0x7f32d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7f32d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f32dc:
    // 0x7f32dc: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x7f32dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_7f32e0:
    // 0x7f32e0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7f32e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7f32e4:
    // 0x7f32e4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f32e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_7f32e8:
    // 0x7f32e8: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7f32e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_7f32ec:
    // 0x7f32ec: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7f32ecu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7f32f0:
    // 0x7f32f0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7f32f0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7f32f4:
    // 0x7f32f4: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7f32f4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
label_7f32f8:
    // 0x7f32f8: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7f32f8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
label_7f32fc:
    // 0x7f32fc: 0xc1f0024  jal         func_7C0090
label_7f3300:
    if (ctx->pc == 0x7F3300u) {
        ctx->pc = 0x7F3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F32FCu;
        // 0x7f3300: 0xa7a30006  sh          $v1, 0x6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3304u;
        goto label_7f3304;
    }
    ctx->pc = 0x7F32FCu;
    SET_GPR_U32(ctx, 31, 0x7F3304u);
    ctx->pc = 0x7F3300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F32FCu;
    // 0x7f3300: 0xa7a30006  sh          $v1, 0x6($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x7F32FCu, 0x7F3304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3304u;
label_7f3304:
    // 0x7f3304: 0xc1f0090  jal         func_7C0240
label_7f3308:
    if (ctx->pc == 0x7F3308u) {
        ctx->pc = 0x7F330Cu;
        goto label_7f330c;
    }
    ctx->pc = 0x7F3304u;
    SET_GPR_U32(ctx, 31, 0x7F330Cu);
    ctx->pc = 0x7C0240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0240u, 0x7F3304u, 0x7F330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F330Cu;
label_7f330c:
    // 0x7f330c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f330cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7f3310:
    // 0x7f3310: 0x3e00008  jr          $ra
label_7f3314:
    if (ctx->pc == 0x7F3314u) {
        ctx->pc = 0x7F3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3310u;
        // 0x7f3314: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3318u;
        goto label_7f3318;
    }
    ctx->pc = 0x7F3310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3310u;
        // 0x7f3314: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3318u;
label_7f3318:
    // 0x7f3318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f3318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7f331c:
    // 0x7f331c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7f331cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7f3320:
    // 0x7f3320: 0x10a20043  beq         $a1, $v0, . + 4 + (0x43 << 2)
label_7f3324:
    if (ctx->pc == 0x7F3324u) {
        ctx->pc = 0x7F3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3320u;
        // 0x7f3324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3328u;
        goto label_7f3328;
    }
    ctx->pc = 0x7F3320u;
    {
        const bool branch_taken_0x7f3320 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3320u;
        // 0x7f3324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3320) {
            ctx->pc = 0x7F3430u;
            goto label_7f3430;
        }
    }
    ctx->pc = 0x7F3328u;
label_7f3328:
    // 0x7f3328: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x7f3328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7f332c:
    // 0x7f332c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_7f3330:
    if (ctx->pc == 0x7F3330u) {
        ctx->pc = 0x7F3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F332Cu;
        // 0x7f3330: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3334u;
        goto label_7f3334;
    }
    ctx->pc = 0x7F332Cu;
    {
        const bool branch_taken_0x7f332c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F332Cu;
        // 0x7f3330: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f332c) {
            ctx->pc = 0x7F3378u;
            goto label_7f3378;
        }
    }
    ctx->pc = 0x7F3334u;
label_7f3334:
    // 0x7f3334: 0x10a20038  beq         $a1, $v0, . + 4 + (0x38 << 2)
label_7f3338:
    if (ctx->pc == 0x7F3338u) {
        ctx->pc = 0x7F3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3334u;
        // 0x7f3338: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F333Cu;
        goto label_7f333c;
    }
    ctx->pc = 0x7F3334u;
    {
        const bool branch_taken_0x7f3334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3334u;
        // 0x7f3338: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3334) {
            ctx->pc = 0x7F3418u;
            goto label_7f3418;
        }
    }
    ctx->pc = 0x7F333Cu;
label_7f333c:
    // 0x7f333c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7f3340:
    if (ctx->pc == 0x7F3340u) {
        ctx->pc = 0x7F3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F333Cu;
        // 0x7f3340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3344u;
        goto label_7f3344;
    }
    ctx->pc = 0x7F333Cu;
    {
        const bool branch_taken_0x7f333c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F333Cu;
        // 0x7f3340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f333c) {
            ctx->pc = 0x7F335Cu;
            goto label_7f335c;
        }
    }
    ctx->pc = 0x7F3344u;
label_7f3344:
    // 0x7f3344: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
label_7f3348:
    if (ctx->pc == 0x7F3348u) {
        ctx->pc = 0x7F3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3344u;
        // 0x7f3348: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F334Cu;
        goto label_7f334c;
    }
    ctx->pc = 0x7F3344u;
    {
        const bool branch_taken_0x7f3344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3344u;
        // 0x7f3348: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3344) {
            ctx->pc = 0x7F33E4u;
            goto label_7f33e4;
        }
    }
    ctx->pc = 0x7F334Cu;
label_7f334c:
    // 0x7f334c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_7f3350:
    if (ctx->pc == 0x7F3350u) {
        ctx->pc = 0x7F3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F334Cu;
        // 0x7f3350: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3354u;
        goto label_7f3354;
    }
    ctx->pc = 0x7F334Cu;
    {
        const bool branch_taken_0x7f334c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F334Cu;
        // 0x7f3350: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f334c) {
            ctx->pc = 0x7F33F8u;
            goto label_7f33f8;
        }
    }
    ctx->pc = 0x7F3354u;
label_7f3354:
    // 0x7f3354: 0x10000020  b           . + 4 + (0x20 << 2)
label_7f3358:
    if (ctx->pc == 0x7F3358u) {
        ctx->pc = 0x7F3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3354u;
        // 0x7f3358: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F335Cu;
        goto label_7f335c;
    }
    ctx->pc = 0x7F3354u;
    {
        const bool branch_taken_0x7f3354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3354u;
        // 0x7f3358: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3354) {
            ctx->pc = 0x7F33D8u;
            goto label_7f33d8;
        }
    }
    ctx->pc = 0x7F335Cu;
label_7f335c:
    // 0x7f335c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f3360:
    // 0x7f3360: 0x10a20031  beq         $a1, $v0, . + 4 + (0x31 << 2)
label_7f3364:
    if (ctx->pc == 0x7F3364u) {
        ctx->pc = 0x7F3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3360u;
        // 0x7f3364: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3368u;
        goto label_7f3368;
    }
    ctx->pc = 0x7F3360u;
    {
        const bool branch_taken_0x7f3360 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3360u;
        // 0x7f3364: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3360) {
            ctx->pc = 0x7F3428u;
            goto label_7f3428;
        }
    }
    ctx->pc = 0x7F3368u;
label_7f3368:
    // 0x7f3368: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
label_7f336c:
    if (ctx->pc == 0x7F336Cu) {
        ctx->pc = 0x7F336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3368u;
        // 0x7f336c: 0x8482000a  lh          $v0, 0xA($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3370u;
        goto label_7f3370;
    }
    ctx->pc = 0x7F3368u;
    {
        const bool branch_taken_0x7f3368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f3368) {
            ctx->pc = 0x7F336Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3368u;
            // 0x7f336c: 0x8482000a  lh          $v0, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3370u;
label_7f3370:
    // 0x7f3370: 0x1000002b  b           . + 4 + (0x2B << 2)
label_7f3374:
    if (ctx->pc == 0x7F3374u) {
        ctx->pc = 0x7F3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3370u;
        // 0x7f3374: 0x84820006  lh          $v0, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3378u;
        goto label_7f3378;
    }
    ctx->pc = 0x7F3370u;
    {
        const bool branch_taken_0x7f3370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3370u;
        // 0x7f3374: 0x84820006  lh          $v0, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3370) {
            ctx->pc = 0x7F3420u;
            goto label_7f3420;
        }
    }
    ctx->pc = 0x7F3378u;
label_7f3378:
    // 0x7f3378: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f3378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7f337c:
    // 0x7f337c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7f337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7f3380:
    // 0x7f3380: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7f3380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7f3384:
    // 0x7f3384: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_7f3388:
    if (ctx->pc == 0x7F3388u) {
        ctx->pc = 0x7F3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3384u;
        // 0x7f3388: 0x2ca2fffc  sltiu       $v0, $a1, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F338Cu;
        goto label_7f338c;
    }
    ctx->pc = 0x7F3384u;
    {
        const bool branch_taken_0x7f3384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3384u;
        // 0x7f3388: 0x2ca2fffc  sltiu       $v0, $a1, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3384) {
            ctx->pc = 0x7F33B8u;
            goto label_7f33b8;
        }
    }
    ctx->pc = 0x7F338Cu;
label_7f338c:
    // 0x7f338c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_7f3390:
    if (ctx->pc == 0x7F3390u) {
        ctx->pc = 0x7F3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F338Cu;
        // 0x7f3390: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3394u;
        goto label_7f3394;
    }
    ctx->pc = 0x7F338Cu;
    {
        const bool branch_taken_0x7f338c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F338Cu;
        // 0x7f3390: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f338c) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3394u;
label_7f3394:
    // 0x7f3394: 0x10a2002d  beq         $a1, $v0, . + 4 + (0x2D << 2)
label_7f3398:
    if (ctx->pc == 0x7F3398u) {
        ctx->pc = 0x7F3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3394u;
        // 0x7f3398: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F339Cu;
        goto label_7f339c;
    }
    ctx->pc = 0x7F3394u;
    {
        const bool branch_taken_0x7f3394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3394u;
        // 0x7f3398: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3394) {
            ctx->pc = 0x7F344Cu;
            goto label_7f344c;
        }
    }
    ctx->pc = 0x7F339Cu;
label_7f339c:
    // 0x7f339c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_7f33a0:
    if (ctx->pc == 0x7F33A0u) {
        ctx->pc = 0x7F33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F339Cu;
        // 0x7f33a0: 0x8483000a  lh          $v1, 0xA($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F33A4u;
        goto label_7f33a4;
    }
    ctx->pc = 0x7F339Cu;
    {
        const bool branch_taken_0x7f339c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f339c) {
            ctx->pc = 0x7F33A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F339Cu;
            // 0x7f33a0: 0x8483000a  lh          $v1, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3440u;
            goto label_7f3440;
        }
    }
    ctx->pc = 0x7F33A4u;
label_7f33a4:
    // 0x7f33a4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7f33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7f33a8:
    // 0x7f33a8: 0x10a20032  beq         $a1, $v0, . + 4 + (0x32 << 2)
label_7f33ac:
    if (ctx->pc == 0x7F33ACu) {
        ctx->pc = 0x7F33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33A8u;
        // 0x7f33ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F33B0u;
        goto label_7f33b0;
    }
    ctx->pc = 0x7F33A8u;
    {
        const bool branch_taken_0x7f33a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33A8u;
        // 0x7f33ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33a8) {
            ctx->pc = 0x7F3474u;
            goto label_7f3474;
        }
    }
    ctx->pc = 0x7F33B0u;
label_7f33b0:
    // 0x7f33b0: 0x10000034  b           . + 4 + (0x34 << 2)
label_7f33b4:
    if (ctx->pc == 0x7F33B4u) {
        ctx->pc = 0x7F33B8u;
        goto label_7f33b8;
    }
    ctx->pc = 0x7F33B0u;
    {
        const bool branch_taken_0x7f33b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f33b0) {
            ctx->pc = 0x7F3484u;
            goto label_7f3484;
        }
    }
    ctx->pc = 0x7F33B8u;
label_7f33b8:
    // 0x7f33b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f33b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7f33bc:
    // 0x7f33bc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7f33bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_7f33c0:
    // 0x7f33c0: 0x14a20030  bne         $a1, $v0, . + 4 + (0x30 << 2)
label_7f33c4:
    if (ctx->pc == 0x7F33C4u) {
        ctx->pc = 0x7F33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33C0u;
        // 0x7f33c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F33C8u;
        goto label_7f33c8;
    }
    ctx->pc = 0x7F33C0u;
    {
        const bool branch_taken_0x7f33c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33C0u;
        // 0x7f33c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33c0) {
            ctx->pc = 0x7F3484u;
            goto label_7f3484;
        }
    }
    ctx->pc = 0x7F33C8u;
label_7f33c8:
    // 0x7f33c8: 0xc1fcc90  jal         func_7F3240
label_7f33cc:
    if (ctx->pc == 0x7F33CCu) {
        ctx->pc = 0x7F33D0u;
        goto label_7f33d0;
    }
    ctx->pc = 0x7F33C8u;
    SET_GPR_U32(ctx, 31, 0x7F33D0u);
    ctx->pc = 0x7F3240u;
    goto label_7f3240;
    ctx->pc = 0x7F33D0u;
label_7f33d0:
    // 0x7f33d0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_7f33d4:
    if (ctx->pc == 0x7F33D4u) {
        ctx->pc = 0x7F33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33D0u;
        // 0x7f33d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F33D8u;
        goto label_7f33d8;
    }
    ctx->pc = 0x7F33D0u;
    {
        const bool branch_taken_0x7f33d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33D0u;
        // 0x7f33d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33d0) {
            ctx->pc = 0x7F3484u;
            goto label_7f3484;
        }
    }
    ctx->pc = 0x7F33D8u;
label_7f33d8:
    // 0x7f33d8: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x7f33d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_7f33dc:
    // 0x7f33dc: 0x10000028  b           . + 4 + (0x28 << 2)
label_7f33e0:
    if (ctx->pc == 0x7F33E0u) {
        ctx->pc = 0x7F33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33DCu;
        // 0x7f33e0: 0xa4830006  sh          $v1, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F33E4u;
        goto label_7f33e4;
    }
    ctx->pc = 0x7F33DCu;
    {
        const bool branch_taken_0x7f33dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33DCu;
        // 0x7f33e0: 0xa4830006  sh          $v1, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33dc) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F33E4u;
label_7f33e4:
    // 0x7f33e4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7f33e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_7f33e8:
    // 0x7f33e8: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x7f33e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
label_7f33ec:
    // 0x7f33ec: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x7f33ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_7f33f0:
    // 0x7f33f0: 0x10000023  b           . + 4 + (0x23 << 2)
label_7f33f4:
    if (ctx->pc == 0x7F33F4u) {
        ctx->pc = 0x7F33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33F0u;
        // 0x7f33f4: 0xa483000a  sh          $v1, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F33F8u;
        goto label_7f33f8;
    }
    ctx->pc = 0x7F33F0u;
    {
        const bool branch_taken_0x7f33f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33F0u;
        // 0x7f33f4: 0xa483000a  sh          $v1, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33f0) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F33F8u;
label_7f33f8:
    // 0x7f33f8: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x7f33f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
label_7f33fc:
    // 0x7f33fc: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x7f33fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_7f3400:
    // 0x7f3400: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x7f3400u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
label_7f3404:
    // 0x7f3404: 0x94e20008  lhu         $v0, 0x8($a3)
    ctx->pc = 0x7f3404u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
label_7f3408:
    // 0x7f3408: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x7f3408u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
label_7f340c:
    // 0x7f340c: 0x94e3000c  lhu         $v1, 0xC($a3)
    ctx->pc = 0x7f340cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
label_7f3410:
    // 0x7f3410: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7f3414:
    if (ctx->pc == 0x7F3414u) {
        ctx->pc = 0x7F3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3410u;
        // 0x7f3414: 0xa483000a  sh          $v1, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3418u;
        goto label_7f3418;
    }
    ctx->pc = 0x7F3410u;
    {
        const bool branch_taken_0x7f3410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3410u;
        // 0x7f3414: 0xa483000a  sh          $v1, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3410) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3418u;
label_7f3418:
    // 0x7f3418: 0x10000018  b           . + 4 + (0x18 << 2)
label_7f341c:
    if (ctx->pc == 0x7F341Cu) {
        ctx->pc = 0x7F341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3418u;
        // 0x7f341c: 0x84820004  lh          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3420u;
        goto label_7f3420;
    }
    ctx->pc = 0x7F3418u;
    {
        const bool branch_taken_0x7f3418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3418u;
        // 0x7f341c: 0x84820004  lh          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3418) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3420u;
label_7f3420:
    // 0x7f3420: 0x10000017  b           . + 4 + (0x17 << 2)
label_7f3424:
    if (ctx->pc == 0x7F3424u) {
        ctx->pc = 0x7F3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3420u;
        // 0x7f3424: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3428u;
        goto label_7f3428;
    }
    ctx->pc = 0x7F3420u;
    {
        const bool branch_taken_0x7f3420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3420u;
        // 0x7f3424: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3420) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3428u;
label_7f3428:
    // 0x7f3428: 0x10000014  b           . + 4 + (0x14 << 2)
label_7f342c:
    if (ctx->pc == 0x7F342Cu) {
        ctx->pc = 0x7F342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3428u;
        // 0x7f342c: 0x84820008  lh          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3430u;
        goto label_7f3430;
    }
    ctx->pc = 0x7F3428u;
    {
        const bool branch_taken_0x7f3428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3428u;
        // 0x7f342c: 0x84820008  lh          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3428) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3430u;
label_7f3430:
    // 0x7f3430: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x7f3430u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_7f3434:
    // 0x7f3434: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x7f3434u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7f3438:
    // 0x7f3438: 0x10000010  b           . + 4 + (0x10 << 2)
label_7f343c:
    if (ctx->pc == 0x7F343Cu) {
        ctx->pc = 0x7F343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3438u;
        // 0x7f343c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3440u;
        goto label_7f3440;
    }
    ctx->pc = 0x7F3438u;
    {
        const bool branch_taken_0x7f3438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3438u;
        // 0x7f343c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3438) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3440u;
label_7f3440:
    // 0x7f3440: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x7f3440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_7f3444:
    // 0x7f3444: 0x1000000d  b           . + 4 + (0xD << 2)
label_7f3448:
    if (ctx->pc == 0x7F3448u) {
        ctx->pc = 0x7F3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3444u;
        // 0x7f3448: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F344Cu;
        goto label_7f344c;
    }
    ctx->pc = 0x7F3444u;
    {
        const bool branch_taken_0x7f3444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3444u;
        // 0x7f3448: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3444) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F344Cu;
label_7f344c:
    // 0x7f344c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7f344cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7f3450:
    // 0x7f3450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f3450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f3454:
    // 0x7f3454: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_7f3458:
    if (ctx->pc == 0x7F3458u) {
        ctx->pc = 0x7F3458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3454u;
        // 0x7f3458: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F345Cu;
        goto label_7f345c;
    }
    ctx->pc = 0x7F3454u;
    {
        const bool branch_taken_0x7f3454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F3458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3454u;
        // 0x7f3458: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3454) {
            ctx->pc = 0x7F3468u;
            goto label_7f3468;
        }
    }
    ctx->pc = 0x7F345Cu;
label_7f345c:
    // 0x7f345c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7f345cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_7f3460:
    // 0x7f3460: 0x10000007  b           . + 4 + (0x7 << 2)
label_7f3464:
    if (ctx->pc == 0x7F3464u) {
        ctx->pc = 0x7F3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3460u;
        // 0x7f3464: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3468u;
        goto label_7f3468;
    }
    ctx->pc = 0x7F3460u;
    {
        const bool branch_taken_0x7f3460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3460u;
        // 0x7f3464: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3460) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3468u;
label_7f3468:
    // 0x7f3468: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x7f3468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_7f346c:
    // 0x7f346c: 0x10000004  b           . + 4 + (0x4 << 2)
label_7f3470:
    if (ctx->pc == 0x7F3470u) {
        ctx->pc = 0x7F3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F346Cu;
        // 0x7f3470: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F3474u;
        goto label_7f3474;
    }
    ctx->pc = 0x7F346Cu;
    {
        const bool branch_taken_0x7f346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F346Cu;
        // 0x7f3470: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f346c) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3474u;
label_7f3474:
    // 0x7f3474: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7f3474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7f3478:
    // 0x7f3478: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f3478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f347c:
    // 0x7f347c: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7f347cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_7f3480:
    // 0x7f3480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f3484:
    // 0x7f3484: 0x3e00008  jr          $ra
label_7f3488:
    if (ctx->pc == 0x7F3488u) {
        ctx->pc = 0x7F3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3484u;
        // 0x7f3488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F348Cu;
        goto label_7f348c;
    }
    ctx->pc = 0x7F3484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3484u;
        // 0x7f3488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F348Cu;
label_7f348c:
    // 0x7f348c: 0x0  nop
    ctx->pc = 0x7f348cu;
    // NOP
}
