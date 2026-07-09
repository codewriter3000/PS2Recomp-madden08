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

// Function: FUN_002e3450
// Address: 0x2e3450 - 0x2e3774
void FUN_002e3450_0x2e3450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e3450_0x2e3450");
#endif

    switch (ctx->pc) {
        case 0x2e3450u: goto label_2e3450;
        case 0x2e3454u: goto label_2e3454;
        case 0x2e3458u: goto label_2e3458;
        case 0x2e345cu: goto label_2e345c;
        case 0x2e3460u: goto label_2e3460;
        case 0x2e3464u: goto label_2e3464;
        case 0x2e3468u: goto label_2e3468;
        case 0x2e346cu: goto label_2e346c;
        case 0x2e3470u: goto label_2e3470;
        case 0x2e3474u: goto label_2e3474;
        case 0x2e3478u: goto label_2e3478;
        case 0x2e347cu: goto label_2e347c;
        case 0x2e3480u: goto label_2e3480;
        case 0x2e3484u: goto label_2e3484;
        case 0x2e3488u: goto label_2e3488;
        case 0x2e348cu: goto label_2e348c;
        case 0x2e3490u: goto label_2e3490;
        case 0x2e3494u: goto label_2e3494;
        case 0x2e3498u: goto label_2e3498;
        case 0x2e349cu: goto label_2e349c;
        case 0x2e34a0u: goto label_2e34a0;
        case 0x2e34a4u: goto label_2e34a4;
        case 0x2e34a8u: goto label_2e34a8;
        case 0x2e34acu: goto label_2e34ac;
        case 0x2e34b0u: goto label_2e34b0;
        case 0x2e34b4u: goto label_2e34b4;
        case 0x2e34b8u: goto label_2e34b8;
        case 0x2e34bcu: goto label_2e34bc;
        case 0x2e34c0u: goto label_2e34c0;
        case 0x2e34c4u: goto label_2e34c4;
        case 0x2e34c8u: goto label_2e34c8;
        case 0x2e34ccu: goto label_2e34cc;
        case 0x2e34d0u: goto label_2e34d0;
        case 0x2e34d4u: goto label_2e34d4;
        case 0x2e34d8u: goto label_2e34d8;
        case 0x2e34dcu: goto label_2e34dc;
        case 0x2e34e0u: goto label_2e34e0;
        case 0x2e34e4u: goto label_2e34e4;
        case 0x2e34e8u: goto label_2e34e8;
        case 0x2e34ecu: goto label_2e34ec;
        case 0x2e34f0u: goto label_2e34f0;
        case 0x2e34f4u: goto label_2e34f4;
        case 0x2e34f8u: goto label_2e34f8;
        case 0x2e34fcu: goto label_2e34fc;
        case 0x2e3500u: goto label_2e3500;
        case 0x2e3504u: goto label_2e3504;
        case 0x2e3508u: goto label_2e3508;
        case 0x2e350cu: goto label_2e350c;
        case 0x2e3510u: goto label_2e3510;
        case 0x2e3514u: goto label_2e3514;
        case 0x2e3518u: goto label_2e3518;
        case 0x2e351cu: goto label_2e351c;
        case 0x2e3520u: goto label_2e3520;
        case 0x2e3524u: goto label_2e3524;
        case 0x2e3528u: goto label_2e3528;
        case 0x2e352cu: goto label_2e352c;
        case 0x2e3530u: goto label_2e3530;
        case 0x2e3534u: goto label_2e3534;
        case 0x2e3538u: goto label_2e3538;
        case 0x2e353cu: goto label_2e353c;
        case 0x2e3540u: goto label_2e3540;
        case 0x2e3544u: goto label_2e3544;
        case 0x2e3548u: goto label_2e3548;
        case 0x2e354cu: goto label_2e354c;
        case 0x2e3550u: goto label_2e3550;
        case 0x2e3554u: goto label_2e3554;
        case 0x2e3558u: goto label_2e3558;
        case 0x2e355cu: goto label_2e355c;
        case 0x2e3560u: goto label_2e3560;
        case 0x2e3564u: goto label_2e3564;
        case 0x2e3568u: goto label_2e3568;
        case 0x2e356cu: goto label_2e356c;
        case 0x2e3570u: goto label_2e3570;
        case 0x2e3574u: goto label_2e3574;
        case 0x2e3578u: goto label_2e3578;
        case 0x2e357cu: goto label_2e357c;
        case 0x2e3580u: goto label_2e3580;
        case 0x2e3584u: goto label_2e3584;
        case 0x2e3588u: goto label_2e3588;
        case 0x2e358cu: goto label_2e358c;
        case 0x2e3590u: goto label_2e3590;
        case 0x2e3594u: goto label_2e3594;
        case 0x2e3598u: goto label_2e3598;
        case 0x2e359cu: goto label_2e359c;
        case 0x2e35a0u: goto label_2e35a0;
        case 0x2e35a4u: goto label_2e35a4;
        case 0x2e35a8u: goto label_2e35a8;
        case 0x2e35acu: goto label_2e35ac;
        case 0x2e35b0u: goto label_2e35b0;
        case 0x2e35b4u: goto label_2e35b4;
        case 0x2e35b8u: goto label_2e35b8;
        case 0x2e35bcu: goto label_2e35bc;
        case 0x2e35c0u: goto label_2e35c0;
        case 0x2e35c4u: goto label_2e35c4;
        case 0x2e35c8u: goto label_2e35c8;
        case 0x2e35ccu: goto label_2e35cc;
        case 0x2e35d0u: goto label_2e35d0;
        case 0x2e35d4u: goto label_2e35d4;
        case 0x2e35d8u: goto label_2e35d8;
        case 0x2e35dcu: goto label_2e35dc;
        case 0x2e35e0u: goto label_2e35e0;
        case 0x2e35e4u: goto label_2e35e4;
        case 0x2e35e8u: goto label_2e35e8;
        case 0x2e35ecu: goto label_2e35ec;
        case 0x2e35f0u: goto label_2e35f0;
        case 0x2e35f4u: goto label_2e35f4;
        case 0x2e35f8u: goto label_2e35f8;
        case 0x2e35fcu: goto label_2e35fc;
        case 0x2e3600u: goto label_2e3600;
        case 0x2e3604u: goto label_2e3604;
        case 0x2e3608u: goto label_2e3608;
        case 0x2e360cu: goto label_2e360c;
        case 0x2e3610u: goto label_2e3610;
        case 0x2e3614u: goto label_2e3614;
        case 0x2e3618u: goto label_2e3618;
        case 0x2e361cu: goto label_2e361c;
        case 0x2e3620u: goto label_2e3620;
        case 0x2e3624u: goto label_2e3624;
        case 0x2e3628u: goto label_2e3628;
        case 0x2e362cu: goto label_2e362c;
        case 0x2e3630u: goto label_2e3630;
        case 0x2e3634u: goto label_2e3634;
        case 0x2e3638u: goto label_2e3638;
        case 0x2e363cu: goto label_2e363c;
        case 0x2e3640u: goto label_2e3640;
        case 0x2e3644u: goto label_2e3644;
        case 0x2e3648u: goto label_2e3648;
        case 0x2e364cu: goto label_2e364c;
        case 0x2e3650u: goto label_2e3650;
        case 0x2e3654u: goto label_2e3654;
        case 0x2e3658u: goto label_2e3658;
        case 0x2e365cu: goto label_2e365c;
        case 0x2e3660u: goto label_2e3660;
        case 0x2e3664u: goto label_2e3664;
        case 0x2e3668u: goto label_2e3668;
        case 0x2e366cu: goto label_2e366c;
        case 0x2e3670u: goto label_2e3670;
        case 0x2e3674u: goto label_2e3674;
        case 0x2e3678u: goto label_2e3678;
        case 0x2e367cu: goto label_2e367c;
        case 0x2e3680u: goto label_2e3680;
        case 0x2e3684u: goto label_2e3684;
        case 0x2e3688u: goto label_2e3688;
        case 0x2e368cu: goto label_2e368c;
        case 0x2e3690u: goto label_2e3690;
        case 0x2e3694u: goto label_2e3694;
        case 0x2e3698u: goto label_2e3698;
        case 0x2e369cu: goto label_2e369c;
        case 0x2e36a0u: goto label_2e36a0;
        case 0x2e36a4u: goto label_2e36a4;
        case 0x2e36a8u: goto label_2e36a8;
        case 0x2e36acu: goto label_2e36ac;
        case 0x2e36b0u: goto label_2e36b0;
        case 0x2e36b4u: goto label_2e36b4;
        case 0x2e36b8u: goto label_2e36b8;
        case 0x2e36bcu: goto label_2e36bc;
        case 0x2e36c0u: goto label_2e36c0;
        case 0x2e36c4u: goto label_2e36c4;
        case 0x2e36c8u: goto label_2e36c8;
        case 0x2e36ccu: goto label_2e36cc;
        case 0x2e36d0u: goto label_2e36d0;
        case 0x2e36d4u: goto label_2e36d4;
        case 0x2e36d8u: goto label_2e36d8;
        case 0x2e36dcu: goto label_2e36dc;
        case 0x2e36e0u: goto label_2e36e0;
        case 0x2e36e4u: goto label_2e36e4;
        case 0x2e36e8u: goto label_2e36e8;
        case 0x2e36ecu: goto label_2e36ec;
        case 0x2e36f0u: goto label_2e36f0;
        case 0x2e36f4u: goto label_2e36f4;
        case 0x2e36f8u: goto label_2e36f8;
        case 0x2e36fcu: goto label_2e36fc;
        case 0x2e3700u: goto label_2e3700;
        case 0x2e3704u: goto label_2e3704;
        case 0x2e3708u: goto label_2e3708;
        case 0x2e370cu: goto label_2e370c;
        case 0x2e3710u: goto label_2e3710;
        case 0x2e3714u: goto label_2e3714;
        case 0x2e3718u: goto label_2e3718;
        case 0x2e371cu: goto label_2e371c;
        case 0x2e3720u: goto label_2e3720;
        case 0x2e3724u: goto label_2e3724;
        case 0x2e3728u: goto label_2e3728;
        case 0x2e372cu: goto label_2e372c;
        case 0x2e3730u: goto label_2e3730;
        case 0x2e3734u: goto label_2e3734;
        case 0x2e3738u: goto label_2e3738;
        case 0x2e373cu: goto label_2e373c;
        case 0x2e3740u: goto label_2e3740;
        case 0x2e3744u: goto label_2e3744;
        case 0x2e3748u: goto label_2e3748;
        case 0x2e374cu: goto label_2e374c;
        case 0x2e3750u: goto label_2e3750;
        case 0x2e3754u: goto label_2e3754;
        case 0x2e3758u: goto label_2e3758;
        case 0x2e375cu: goto label_2e375c;
        case 0x2e3760u: goto label_2e3760;
        case 0x2e3764u: goto label_2e3764;
        case 0x2e3768u: goto label_2e3768;
        case 0x2e376cu: goto label_2e376c;
        case 0x2e3770u: goto label_2e3770;
        default: break;
    }

    ctx->pc = 0x2e3450u;

label_2e3450:
    // 0x2e3450: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e3450u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e3454:
    // 0x2e3454: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e3454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e3458:
    // 0x2e3458: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e3458u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e345c:
    // 0x2e345c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e3460:
    // 0x2e3460: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e3460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e3464:
    // 0x2e3464: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2e3464u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e3468:
    // 0x2e3468: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e346c:
    // 0x2e346c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e346cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e3470:
    // 0x2e3470: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e3470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e3474:
    // 0x2e3474: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e3474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3478:
    // 0x2e3478: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e3478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2e347c:
    // 0x2e347c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2e347cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2e3480:
    // 0x2e3480: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x2e3480u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2e3484:
    // 0x2e3484: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e3484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e3488:
    // 0x2e3488: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e348c:
    // 0x2e348c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e348cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3490:
    // 0x2e3490: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3494:
    // 0x2e3494: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x2e3494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2e3498:
    // 0x2e3498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e349c:
    // 0x2e349c: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x2e349cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_2e34a0:
    // 0x2e34a0: 0xc0b6fda  jal         func_2DBF68
label_2e34a4:
    if (ctx->pc == 0x2E34A4u) {
        ctx->pc = 0x2E34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34A0u;
        // 0x2e34a4: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34A8u;
        goto label_2e34a8;
    }
    ctx->pc = 0x2E34A0u;
    SET_GPR_U32(ctx, 31, 0x2E34A8u);
    ctx->pc = 0x2E34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34A0u;
    // 0x2e34a4: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E34A0u, 0x2E34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34A8u;
label_2e34a8:
    // 0x2e34a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2e34a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2e34ac:
    // 0x2e34ac: 0x50800085  beql        $a0, $zero, . + 4 + (0x85 << 2)
label_2e34b0:
    if (ctx->pc == 0x2E34B0u) {
        ctx->pc = 0x2E34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34ACu;
        // 0x2e34b0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34B4u;
        goto label_2e34b4;
    }
    ctx->pc = 0x2E34ACu;
    {
        const bool branch_taken_0x2e34ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e34ac) {
            ctx->pc = 0x2E34B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E34ACu;
            // 0x2e34b0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E36C4u;
            goto label_2e36c4;
        }
    }
    ctx->pc = 0x2E34B4u;
label_2e34b4:
    // 0x2e34b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e34b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e34b8:
    // 0x2e34b8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e34b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e34bc:
    // 0x2e34bc: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2e34c0:
    // 0x2e34c0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e34c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e34c4:
    // 0x2e34c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e34c8:
    if (ctx->pc == 0x2E34C8u) {
        ctx->pc = 0x2E34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34C4u;
        // 0x2e34c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34CCu;
        goto label_2e34cc;
    }
    ctx->pc = 0x2E34C4u;
    {
        const bool branch_taken_0x2e34c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34C4u;
        // 0x2e34c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e34c4) {
            ctx->pc = 0x2E34D4u;
            goto label_2e34d4;
        }
    }
    ctx->pc = 0x2E34CCu;
label_2e34cc:
    // 0x2e34cc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e34ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e34d0:
    // 0x2e34d0: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e34d0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e34d4:
    // 0x2e34d4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_2e34d8:
    if (ctx->pc == 0x2E34D8u) {
        ctx->pc = 0x2E34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34D4u;
        // 0x2e34d8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34DCu;
        goto label_2e34dc;
    }
    ctx->pc = 0x2E34D4u;
    {
        const bool branch_taken_0x2e34d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34D4u;
        // 0x2e34d8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e34d4) {
            ctx->pc = 0x2E34ECu;
            goto label_2e34ec;
        }
    }
    ctx->pc = 0x2E34DCu;
label_2e34dc:
    // 0x2e34dc: 0xc0b6dc0  jal         func_2DB700
label_2e34e0:
    if (ctx->pc == 0x2E34E0u) {
        ctx->pc = 0x2E34E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34DCu;
        // 0x2e34e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34E4u;
        goto label_2e34e4;
    }
    ctx->pc = 0x2E34DCu;
    SET_GPR_U32(ctx, 31, 0x2E34E4u);
    ctx->pc = 0x2E34E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34DCu;
    // 0x2e34e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x2E34DCu, 0x2E34E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34E4u;
label_2e34e4:
    // 0x2e34e4: 0x10000020  b           . + 4 + (0x20 << 2)
label_2e34e8:
    if (ctx->pc == 0x2E34E8u) {
        ctx->pc = 0x2E34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34E4u;
        // 0x2e34e8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34ECu;
        goto label_2e34ec;
    }
    ctx->pc = 0x2E34E4u;
    {
        const bool branch_taken_0x2e34e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34E4u;
        // 0x2e34e8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e34e4) {
            ctx->pc = 0x2E3568u;
            goto label_2e3568;
        }
    }
    ctx->pc = 0x2E34ECu;
label_2e34ec:
    // 0x2e34ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2e34ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e34f0:
    // 0x2e34f0: 0xc0c81fc  jal         func_3207F0
label_2e34f4:
    if (ctx->pc == 0x2E34F4u) {
        ctx->pc = 0x2E34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E34F0u;
        // 0x2e34f4: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E34F8u;
        goto label_2e34f8;
    }
    ctx->pc = 0x2E34F0u;
    SET_GPR_U32(ctx, 31, 0x2E34F8u);
    ctx->pc = 0x2E34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E34F0u;
    // 0x2e34f4: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E34F0u, 0x2E34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E34F8u;
label_2e34f8:
    // 0x2e34f8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e34f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e34fc:
    // 0x2e34fc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e34fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e3500:
    // 0x2e3500: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e3500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e3504:
    // 0x2e3504: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e3504u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e3508:
    // 0x2e3508: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e3508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e350c:
    // 0x2e350c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e350cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3510:
    // 0x2e3510: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3514:
    // 0x2e3514: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e3514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e3518:
    // 0x2e3518: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e351c:
    if (ctx->pc == 0x2E351Cu) {
        ctx->pc = 0x2E351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3518u;
        // 0x2e351c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3520u;
        goto label_2e3520;
    }
    ctx->pc = 0x2E3518u;
    {
        const bool branch_taken_0x2e3518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3518u;
        // 0x2e351c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3518) {
            ctx->pc = 0x2E3534u;
            goto label_2e3534;
        }
    }
    ctx->pc = 0x2E3520u;
label_2e3520:
    // 0x2e3520: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e3524:
    // 0x2e3524: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e3524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e3528:
    // 0x2e3528: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e3528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e352c:
    // 0x2e352c: 0xa0f809  jalr        $a1
label_2e3530:
    if (ctx->pc == 0x2E3530u) {
        ctx->pc = 0x2E3534u;
        goto label_2e3534;
    }
    ctx->pc = 0x2E352Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3534u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E352Cu, 0x2E3534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3534u;
label_2e3534:
    // 0x2e3534: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e3534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3538:
    // 0x2e3538: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2e3538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2e353c:
    // 0x2e353c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e353cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3540:
    // 0x2e3540: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3544:
    // 0x2e3544: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e3544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e3548:
    // 0x2e3548: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e354c:
    if (ctx->pc == 0x2E354Cu) {
        ctx->pc = 0x2E354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3548u;
        // 0x2e354c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3550u;
        goto label_2e3550;
    }
    ctx->pc = 0x2E3548u;
    {
        const bool branch_taken_0x2e3548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3548u;
        // 0x2e354c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3548) {
            ctx->pc = 0x2E3564u;
            goto label_2e3564;
        }
    }
    ctx->pc = 0x2E3550u;
label_2e3550:
    // 0x2e3550: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e3554:
    // 0x2e3554: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e3554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e3558:
    // 0x2e3558: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e3558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e355c:
    // 0x2e355c: 0xa0f809  jalr        $a1
label_2e3560:
    if (ctx->pc == 0x2E3560u) {
        ctx->pc = 0x2E3564u;
        goto label_2e3564;
    }
    ctx->pc = 0x2E355Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E355Cu, 0x2E3564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3564u;
label_2e3564:
    // 0x2e3564: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e3564u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e3568:
    // 0x2e3568: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e3568u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e356c:
    // 0x2e356c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2e3570:
    if (ctx->pc == 0x2E3570u) {
        ctx->pc = 0x2E3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E356Cu;
        // 0x2e3570: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3574u;
        goto label_2e3574;
    }
    ctx->pc = 0x2E356Cu;
    {
        const bool branch_taken_0x2e356c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E356Cu;
        // 0x2e3570: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e356c) {
            ctx->pc = 0x2E35F4u;
            goto label_2e35f4;
        }
    }
    ctx->pc = 0x2E3574u;
label_2e3574:
    // 0x2e3574: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e3574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e3578:
    // 0x2e3578: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e3578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e357c:
    // 0x2e357c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e357cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e3580:
    // 0x2e3580: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e3580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e3584:
    // 0x2e3584: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e3584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e3588:
    // 0x2e3588: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e3588u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e358c:
    // 0x2e358c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e358cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e3590:
    // 0x2e3590: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e3590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3594:
    // 0x2e3594: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e3594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e3598:
    // 0x2e3598: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e3598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e359c:
    // 0x2e359c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e35a0:
    if (ctx->pc == 0x2E35A0u) {
        ctx->pc = 0x2E35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E359Cu;
        // 0x2e35a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35A4u;
        goto label_2e35a4;
    }
    ctx->pc = 0x2E359Cu;
    {
        const bool branch_taken_0x2e359c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e359c) {
            ctx->pc = 0x2E35A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E359Cu;
            // 0x2e35a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E35B8u;
            goto label_2e35b8;
        }
    }
    ctx->pc = 0x2E35A4u;
label_2e35a4:
    // 0x2e35a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e35a8:
    // 0x2e35a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e35a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e35ac:
    // 0x2e35ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e35acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e35b0:
    // 0x2e35b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e35b4:
    if (ctx->pc == 0x2E35B4u) {
        ctx->pc = 0x2E35B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35B0u;
        // 0x2e35b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35B8u;
        goto label_2e35b8;
    }
    ctx->pc = 0x2E35B0u;
    {
        const bool branch_taken_0x2e35b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E35B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35B0u;
        // 0x2e35b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e35b0) {
            ctx->pc = 0x2E35CCu;
            goto label_2e35cc;
        }
    }
    ctx->pc = 0x2E35B8u;
label_2e35b8:
    // 0x2e35b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e35b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e35bc:
    // 0x2e35bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e35bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e35c0:
    // 0x2e35c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e35c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e35c4:
    // 0x2e35c4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e35c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e35c8:
    // 0x2e35c8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e35c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e35cc:
    // 0x2e35cc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e35ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e35d0:
    // 0x2e35d0: 0xc0c9d22  jal         func_327488
label_2e35d4:
    if (ctx->pc == 0x2E35D4u) {
        ctx->pc = 0x2E35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35D0u;
        // 0x2e35d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35D8u;
        goto label_2e35d8;
    }
    ctx->pc = 0x2E35D0u;
    SET_GPR_U32(ctx, 31, 0x2E35D8u);
    ctx->pc = 0x2E35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E35D0u;
    // 0x2e35d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E35D0u, 0x2E35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E35D8u;
label_2e35d8:
    // 0x2e35d8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2e35dc:
    if (ctx->pc == 0x2E35DCu) {
        ctx->pc = 0x2E35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35D8u;
        // 0x2e35dc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35E0u;
        goto label_2e35e0;
    }
    ctx->pc = 0x2E35D8u;
    {
        const bool branch_taken_0x2e35d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35D8u;
        // 0x2e35dc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e35d8) {
            ctx->pc = 0x2E3614u;
            goto label_2e3614;
        }
    }
    ctx->pc = 0x2E35E0u;
label_2e35e0:
    // 0x2e35e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e35e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e35e4:
    // 0x2e35e4: 0xc0c7c90  jal         func_31F240
label_2e35e8:
    if (ctx->pc == 0x2E35E8u) {
        ctx->pc = 0x2E35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35E4u;
        // 0x2e35e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35ECu;
        goto label_2e35ec;
    }
    ctx->pc = 0x2E35E4u;
    SET_GPR_U32(ctx, 31, 0x2E35ECu);
    ctx->pc = 0x2E35E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E35E4u;
    // 0x2e35e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E35E4u, 0x2E35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E35ECu;
label_2e35ec:
    // 0x2e35ec: 0x10000009  b           . + 4 + (0x9 << 2)
label_2e35f0:
    if (ctx->pc == 0x2E35F0u) {
        ctx->pc = 0x2E35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35ECu;
        // 0x2e35f0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E35F4u;
        goto label_2e35f4;
    }
    ctx->pc = 0x2E35ECu;
    {
        const bool branch_taken_0x2e35ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35ECu;
        // 0x2e35f0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e35ec) {
            ctx->pc = 0x2E3614u;
            goto label_2e3614;
        }
    }
    ctx->pc = 0x2E35F4u;
label_2e35f4:
    // 0x2e35f4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e35f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e35f8:
    // 0x2e35f8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e35f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e35fc:
    // 0x2e35fc: 0x40f809  jalr        $v0
label_2e3600:
    if (ctx->pc == 0x2E3600u) {
        ctx->pc = 0x2E3600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35FCu;
        // 0x2e3600: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3604u;
        goto label_2e3604;
    }
    ctx->pc = 0x2E35FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E3604u);
        ctx->pc = 0x2E3600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35FCu;
        // 0x2e3600: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E35FCu, 0x2E3604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3604u;
label_2e3604:
    // 0x2e3604: 0xc0c4dba  jal         func_3136E8
label_2e3608:
    if (ctx->pc == 0x2E3608u) {
        ctx->pc = 0x2E3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3604u;
        // 0x2e3608: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E360Cu;
        goto label_2e360c;
    }
    ctx->pc = 0x2E3604u;
    SET_GPR_U32(ctx, 31, 0x2E360Cu);
    ctx->pc = 0x2E3608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3604u;
    // 0x2e3608: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E3604u, 0x2E360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E360Cu;
label_2e360c:
    // 0x2e360c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e360cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3610:
    // 0x2e3610: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2e3610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3614:
    // 0x2e3614: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e3614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e3618:
    // 0x2e3618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e3618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e361c:
    // 0x2e361c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e361cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e3620:
    // 0x2e3620: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e3620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e3624:
    // 0x2e3624: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e3624u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3628:
    // 0x2e3628: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e362c:
    // 0x2e362c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e362cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e3630:
    // 0x2e3630: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e3634:
    if (ctx->pc == 0x2E3634u) {
        ctx->pc = 0x2E3634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3630u;
        // 0x2e3634: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3638u;
        goto label_2e3638;
    }
    ctx->pc = 0x2E3630u;
    {
        const bool branch_taken_0x2e3630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3630u;
        // 0x2e3634: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3630) {
            ctx->pc = 0x2E364Cu;
            goto label_2e364c;
        }
    }
    ctx->pc = 0x2E3638u;
label_2e3638:
    // 0x2e3638: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e363c:
    // 0x2e363c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e363cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e3640:
    // 0x2e3640: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e3640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e3644:
    // 0x2e3644: 0xa0f809  jalr        $a1
label_2e3648:
    if (ctx->pc == 0x2E3648u) {
        ctx->pc = 0x2E364Cu;
        goto label_2e364c;
    }
    ctx->pc = 0x2E3644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E364Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3644u, 0x2E364Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E364Cu;
label_2e364c:
    // 0x2e364c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e364cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3650:
    // 0x2e3650: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2e3650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2e3654:
    // 0x2e3654: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3658:
    // 0x2e3658: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e365c:
    if (ctx->pc == 0x2E365Cu) {
        ctx->pc = 0x2E365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3658u;
        // 0x2e365c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3660u;
        goto label_2e3660;
    }
    ctx->pc = 0x2E3658u;
    {
        const bool branch_taken_0x2e3658 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3658u;
        // 0x2e365c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3658) {
            ctx->pc = 0x2E368Cu;
            goto label_2e368c;
        }
    }
    ctx->pc = 0x2E3660u;
label_2e3660:
    // 0x2e3660: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e3660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3664:
    // 0x2e3664: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e3668:
    // 0x2e3668: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e3668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e366c:
    // 0x2e366c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e366cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3670:
    // 0x2e3670: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e3670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e3674:
    // 0x2e3674: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e3674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e3678:
    // 0x2e3678: 0xa0f809  jalr        $a1
label_2e367c:
    if (ctx->pc == 0x2E367Cu) {
        ctx->pc = 0x2E367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3678u;
        // 0x2e367c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3680u;
        goto label_2e3680;
    }
    ctx->pc = 0x2E3678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3680u);
        ctx->pc = 0x2E367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3678u;
        // 0x2e367c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3678u, 0x2E3680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3680u;
label_2e3680:
    // 0x2e3680: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3684:
    // 0x2e3684: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3688:
    // 0x2e3688: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e3688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e368c:
    // 0x2e368c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e368cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3690:
    // 0x2e3690: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e3690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3694:
    // 0x2e3694: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e3694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e3698:
    // 0x2e3698: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e3698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e369c:
    // 0x2e369c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e369cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e36a0:
    // 0x2e36a0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e36a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e36a4:
    // 0x2e36a4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e36a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e36a8:
    // 0x2e36a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e36a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e36ac:
    // 0x2e36ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e36acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e36b0:
    // 0x2e36b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e36b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e36b4:
    // 0x2e36b4: 0x60f809  jalr        $v1
label_2e36b8:
    if (ctx->pc == 0x2E36B8u) {
        ctx->pc = 0x2E36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36B4u;
        // 0x2e36b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E36BCu;
        goto label_2e36bc;
    }
    ctx->pc = 0x2E36B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E36BCu);
        ctx->pc = 0x2E36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36B4u;
        // 0x2e36b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E36B4u, 0x2E36BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E36BCu;
label_2e36bc:
    // 0x2e36bc: 0x1000001d  b           . + 4 + (0x1D << 2)
label_2e36c0:
    if (ctx->pc == 0x2E36C0u) {
        ctx->pc = 0x2E36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36BCu;
        // 0x2e36c0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E36C4u;
        goto label_2e36c4;
    }
    ctx->pc = 0x2E36BCu;
    {
        const bool branch_taken_0x2e36bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36BCu;
        // 0x2e36c0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e36bc) {
            ctx->pc = 0x2E3734u;
            goto label_2e3734;
        }
    }
    ctx->pc = 0x2E36C4u;
label_2e36c4:
    // 0x2e36c4: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e36c8:
    if (ctx->pc == 0x2E36C8u) {
        ctx->pc = 0x2E36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36C4u;
        // 0x2e36c8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E36CCu;
        goto label_2e36cc;
    }
    ctx->pc = 0x2E36C4u;
    {
        const bool branch_taken_0x2e36c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36C4u;
        // 0x2e36c8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e36c4) {
            ctx->pc = 0x2E36F8u;
            goto label_2e36f8;
        }
    }
    ctx->pc = 0x2E36CCu;
label_2e36cc:
    // 0x2e36cc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e36ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e36d0:
    // 0x2e36d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e36d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e36d4:
    // 0x2e36d4: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e36d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e36d8:
    // 0x2e36d8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e36d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e36dc:
    // 0x2e36dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e36dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e36e0:
    // 0x2e36e0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e36e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e36e4:
    // 0x2e36e4: 0xa0f809  jalr        $a1
label_2e36e8:
    if (ctx->pc == 0x2E36E8u) {
        ctx->pc = 0x2E36E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36E4u;
        // 0x2e36e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E36ECu;
        goto label_2e36ec;
    }
    ctx->pc = 0x2E36E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E36ECu);
        ctx->pc = 0x2E36E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36E4u;
        // 0x2e36e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E36E4u, 0x2E36ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E36ECu;
label_2e36ec:
    // 0x2e36ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e36ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e36f0:
    // 0x2e36f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e36f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e36f4:
    // 0x2e36f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e36f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e36f8:
    // 0x2e36f8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e36f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e36fc:
    // 0x2e36fc: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2e36fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2e3700:
    // 0x2e3700: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e3700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3704:
    // 0x2e3704: 0x8c8543dc  lw          $a1, 0x43DC($a0)
    ctx->pc = 0x2e3704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17372)));
label_2e3708:
    // 0x2e3708: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e3708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e370c:
    // 0x2e370c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2e370cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2e3710:
    // 0x2e3710: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e3714:
    // 0x2e3714: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e3714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e3718:
    // 0x2e3718: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e3718u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e371c:
    // 0x2e371c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e3720:
    // 0x2e3720: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e3720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e3724:
    // 0x2e3724: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e3724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e3728:
    // 0x2e3728: 0x60f809  jalr        $v1
label_2e372c:
    if (ctx->pc == 0x2E372Cu) {
        ctx->pc = 0x2E372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3728u;
        // 0x2e372c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3730u;
        goto label_2e3730;
    }
    ctx->pc = 0x2E3728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E3730u);
        ctx->pc = 0x2E372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3728u;
        // 0x2e372c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3728u, 0x2E3730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3730u;
label_2e3730:
    // 0x2e3730: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e3730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3734:
    // 0x2e3734: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e3734u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3738:
    // 0x2e3738: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e373c:
    // 0x2e373c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e373cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e3740:
    // 0x2e3740: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e3744:
    if (ctx->pc == 0x2E3744u) {
        ctx->pc = 0x2E3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3740u;
        // 0x2e3744: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3748u;
        goto label_2e3748;
    }
    ctx->pc = 0x2E3740u;
    {
        const bool branch_taken_0x2e3740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3740u;
        // 0x2e3744: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3740) {
            ctx->pc = 0x2E375Cu;
            goto label_2e375c;
        }
    }
    ctx->pc = 0x2E3748u;
label_2e3748:
    // 0x2e3748: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e374c:
    // 0x2e374c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e374cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e3750:
    // 0x2e3750: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e3750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e3754:
    // 0x2e3754: 0xa0f809  jalr        $a1
label_2e3758:
    if (ctx->pc == 0x2E3758u) {
        ctx->pc = 0x2E375Cu;
        goto label_2e375c;
    }
    ctx->pc = 0x2E3754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E375Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3754u, 0x2E375Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E375Cu;
label_2e375c:
    // 0x2e375c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e375cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3760:
    // 0x2e3760: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e3760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3764:
    // 0x2e3764: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e3764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e3768:
    // 0x2e3768: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e3768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2e376c:
    // 0x2e376c: 0x3e00008  jr          $ra
label_2e3770:
    if (ctx->pc == 0x2E3770u) {
        ctx->pc = 0x2E3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E376Cu;
        // 0x2e3770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3774u;
        goto label_fallthrough_0x2e376c;
    }
    ctx->pc = 0x2E376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E376Cu;
        // 0x2e3770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e376c:
    ctx->pc = 0x2E3774u;
}
