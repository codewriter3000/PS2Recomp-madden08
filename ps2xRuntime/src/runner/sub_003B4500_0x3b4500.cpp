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

// Function: sub_003B4500
// Address: 0x3b4500 - 0x3b4760
void sub_003B4500_0x3b4500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B4500_0x3b4500");
#endif

    switch (ctx->pc) {
        case 0x3b4500u: goto label_3b4500;
        case 0x3b4504u: goto label_3b4504;
        case 0x3b4508u: goto label_3b4508;
        case 0x3b450cu: goto label_3b450c;
        case 0x3b4510u: goto label_3b4510;
        case 0x3b4514u: goto label_3b4514;
        case 0x3b4518u: goto label_3b4518;
        case 0x3b451cu: goto label_3b451c;
        case 0x3b4520u: goto label_3b4520;
        case 0x3b4524u: goto label_3b4524;
        case 0x3b4528u: goto label_3b4528;
        case 0x3b452cu: goto label_3b452c;
        case 0x3b4530u: goto label_3b4530;
        case 0x3b4534u: goto label_3b4534;
        case 0x3b4538u: goto label_3b4538;
        case 0x3b453cu: goto label_3b453c;
        case 0x3b4540u: goto label_3b4540;
        case 0x3b4544u: goto label_3b4544;
        case 0x3b4548u: goto label_3b4548;
        case 0x3b454cu: goto label_3b454c;
        case 0x3b4550u: goto label_3b4550;
        case 0x3b4554u: goto label_3b4554;
        case 0x3b4558u: goto label_3b4558;
        case 0x3b455cu: goto label_3b455c;
        case 0x3b4560u: goto label_3b4560;
        case 0x3b4564u: goto label_3b4564;
        case 0x3b4568u: goto label_3b4568;
        case 0x3b456cu: goto label_3b456c;
        case 0x3b4570u: goto label_3b4570;
        case 0x3b4574u: goto label_3b4574;
        case 0x3b4578u: goto label_3b4578;
        case 0x3b457cu: goto label_3b457c;
        case 0x3b4580u: goto label_3b4580;
        case 0x3b4584u: goto label_3b4584;
        case 0x3b4588u: goto label_3b4588;
        case 0x3b458cu: goto label_3b458c;
        case 0x3b4590u: goto label_3b4590;
        case 0x3b4594u: goto label_3b4594;
        case 0x3b4598u: goto label_3b4598;
        case 0x3b459cu: goto label_3b459c;
        case 0x3b45a0u: goto label_3b45a0;
        case 0x3b45a4u: goto label_3b45a4;
        case 0x3b45a8u: goto label_3b45a8;
        case 0x3b45acu: goto label_3b45ac;
        case 0x3b45b0u: goto label_3b45b0;
        case 0x3b45b4u: goto label_3b45b4;
        case 0x3b45b8u: goto label_3b45b8;
        case 0x3b45bcu: goto label_3b45bc;
        case 0x3b45c0u: goto label_3b45c0;
        case 0x3b45c4u: goto label_3b45c4;
        case 0x3b45c8u: goto label_3b45c8;
        case 0x3b45ccu: goto label_3b45cc;
        case 0x3b45d0u: goto label_3b45d0;
        case 0x3b45d4u: goto label_3b45d4;
        case 0x3b45d8u: goto label_3b45d8;
        case 0x3b45dcu: goto label_3b45dc;
        case 0x3b45e0u: goto label_3b45e0;
        case 0x3b45e4u: goto label_3b45e4;
        case 0x3b45e8u: goto label_3b45e8;
        case 0x3b45ecu: goto label_3b45ec;
        case 0x3b45f0u: goto label_3b45f0;
        case 0x3b45f4u: goto label_3b45f4;
        case 0x3b45f8u: goto label_3b45f8;
        case 0x3b45fcu: goto label_3b45fc;
        case 0x3b4600u: goto label_3b4600;
        case 0x3b4604u: goto label_3b4604;
        case 0x3b4608u: goto label_3b4608;
        case 0x3b460cu: goto label_3b460c;
        case 0x3b4610u: goto label_3b4610;
        case 0x3b4614u: goto label_3b4614;
        case 0x3b4618u: goto label_3b4618;
        case 0x3b461cu: goto label_3b461c;
        case 0x3b4620u: goto label_3b4620;
        case 0x3b4624u: goto label_3b4624;
        case 0x3b4628u: goto label_3b4628;
        case 0x3b462cu: goto label_3b462c;
        case 0x3b4630u: goto label_3b4630;
        case 0x3b4634u: goto label_3b4634;
        case 0x3b4638u: goto label_3b4638;
        case 0x3b463cu: goto label_3b463c;
        case 0x3b4640u: goto label_3b4640;
        case 0x3b4644u: goto label_3b4644;
        case 0x3b4648u: goto label_3b4648;
        case 0x3b464cu: goto label_3b464c;
        case 0x3b4650u: goto label_3b4650;
        case 0x3b4654u: goto label_3b4654;
        case 0x3b4658u: goto label_3b4658;
        case 0x3b465cu: goto label_3b465c;
        case 0x3b4660u: goto label_3b4660;
        case 0x3b4664u: goto label_3b4664;
        case 0x3b4668u: goto label_3b4668;
        case 0x3b466cu: goto label_3b466c;
        case 0x3b4670u: goto label_3b4670;
        case 0x3b4674u: goto label_3b4674;
        case 0x3b4678u: goto label_3b4678;
        case 0x3b467cu: goto label_3b467c;
        case 0x3b4680u: goto label_3b4680;
        case 0x3b4684u: goto label_3b4684;
        case 0x3b4688u: goto label_3b4688;
        case 0x3b468cu: goto label_3b468c;
        case 0x3b4690u: goto label_3b4690;
        case 0x3b4694u: goto label_3b4694;
        case 0x3b4698u: goto label_3b4698;
        case 0x3b469cu: goto label_3b469c;
        case 0x3b46a0u: goto label_3b46a0;
        case 0x3b46a4u: goto label_3b46a4;
        case 0x3b46a8u: goto label_3b46a8;
        case 0x3b46acu: goto label_3b46ac;
        case 0x3b46b0u: goto label_3b46b0;
        case 0x3b46b4u: goto label_3b46b4;
        case 0x3b46b8u: goto label_3b46b8;
        case 0x3b46bcu: goto label_3b46bc;
        case 0x3b46c0u: goto label_3b46c0;
        case 0x3b46c4u: goto label_3b46c4;
        case 0x3b46c8u: goto label_3b46c8;
        case 0x3b46ccu: goto label_3b46cc;
        case 0x3b46d0u: goto label_3b46d0;
        case 0x3b46d4u: goto label_3b46d4;
        case 0x3b46d8u: goto label_3b46d8;
        case 0x3b46dcu: goto label_3b46dc;
        case 0x3b46e0u: goto label_3b46e0;
        case 0x3b46e4u: goto label_3b46e4;
        case 0x3b46e8u: goto label_3b46e8;
        case 0x3b46ecu: goto label_3b46ec;
        case 0x3b46f0u: goto label_3b46f0;
        case 0x3b46f4u: goto label_3b46f4;
        case 0x3b46f8u: goto label_3b46f8;
        case 0x3b46fcu: goto label_3b46fc;
        case 0x3b4700u: goto label_3b4700;
        case 0x3b4704u: goto label_3b4704;
        case 0x3b4708u: goto label_3b4708;
        case 0x3b470cu: goto label_3b470c;
        case 0x3b4710u: goto label_3b4710;
        case 0x3b4714u: goto label_3b4714;
        case 0x3b4718u: goto label_3b4718;
        case 0x3b471cu: goto label_3b471c;
        case 0x3b4720u: goto label_3b4720;
        case 0x3b4724u: goto label_3b4724;
        case 0x3b4728u: goto label_3b4728;
        case 0x3b472cu: goto label_3b472c;
        case 0x3b4730u: goto label_3b4730;
        case 0x3b4734u: goto label_3b4734;
        case 0x3b4738u: goto label_3b4738;
        case 0x3b473cu: goto label_3b473c;
        case 0x3b4740u: goto label_3b4740;
        case 0x3b4744u: goto label_3b4744;
        case 0x3b4748u: goto label_3b4748;
        case 0x3b474cu: goto label_3b474c;
        case 0x3b4750u: goto label_3b4750;
        case 0x3b4754u: goto label_3b4754;
        case 0x3b4758u: goto label_3b4758;
        case 0x3b475cu: goto label_3b475c;
        default: break;
    }

    ctx->pc = 0x3b4500u;

label_3b4500:
    // 0x3b4500: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3b4500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3b4504:
    // 0x3b4504: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3b4504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3b4508:
    // 0x3b4508: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3b4508u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b450c:
    // 0x3b450c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3b450cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3b4510:
    // 0x3b4510: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3b4510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3b4514:
    // 0x3b4514: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x3b4514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3b4518:
    // 0x3b4518: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3b4518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3b451c:
    // 0x3b451c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b451cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b4520:
    // 0x3b4520: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3b4520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3b4524:
    // 0x3b4524: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3b4524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b4528:
    // 0x3b4528: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3b4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3b452c:
    // 0x3b452c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3b452cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b4530:
    // 0x3b4530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4534:
    // 0x3b4534: 0xc115cd0  jal         func_457340
label_3b4538:
    if (ctx->pc == 0x3B4538u) {
        ctx->pc = 0x3B4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4534u;
        // 0x3b4538: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B453Cu;
        goto label_3b453c;
    }
    ctx->pc = 0x3B4534u;
    SET_GPR_U32(ctx, 31, 0x3B453Cu);
    ctx->pc = 0x3B4538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4534u;
    // 0x3b4538: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B4534u, 0x3B453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B453Cu;
label_3b453c:
    // 0x3b453c: 0xc1197a4  jal         func_465E90
label_3b4540:
    if (ctx->pc == 0x3B4540u) {
        ctx->pc = 0x3B4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B453Cu;
        // 0x3b4540: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4544u;
        goto label_3b4544;
    }
    ctx->pc = 0x3B453Cu;
    SET_GPR_U32(ctx, 31, 0x3B4544u);
    ctx->pc = 0x3B4540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B453Cu;
    // 0x3b4540: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3B453Cu, 0x3B4544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4544u;
label_3b4544:
    // 0x3b4544: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b4544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b4548:
    // 0x3b4548: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b4548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b454c:
    // 0x3b454c: 0x24631d48  addiu       $v1, $v1, 0x1D48
    ctx->pc = 0x3b454cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7496));
label_3b4550:
    // 0x3b4550: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b4550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4554:
    // 0x3b4554: 0x24421d78  addiu       $v0, $v0, 0x1D78
    ctx->pc = 0x3b4554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7544));
label_3b4558:
    // 0x3b4558: 0xaeb0000c  sw          $s0, 0xC($s5)
    ctx->pc = 0x3b4558u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 16));
label_3b455c:
    // 0x3b455c: 0xaea30008  sw          $v1, 0x8($s5)
    ctx->pc = 0x3b455cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 3));
label_3b4560:
    // 0x3b4560: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3b4560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b4564:
    // 0x3b4564: 0xaea50010  sw          $a1, 0x10($s5)
    ctx->pc = 0x3b4564u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 5));
label_3b4568:
    // 0x3b4568: 0xc115d28  jal         func_4574A0
label_3b456c:
    if (ctx->pc == 0x3B456Cu) {
        ctx->pc = 0x3B456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4568u;
        // 0x3b456c: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4570u;
        goto label_3b4570;
    }
    ctx->pc = 0x3B4568u;
    SET_GPR_U32(ctx, 31, 0x3B4570u);
    ctx->pc = 0x3B456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4568u;
    // 0x3b456c: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3B4568u, 0x3B4570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4570u;
label_3b4570:
    // 0x3b4570: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b4570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b4574:
    // 0x3b4574: 0xc0ec210  jal         func_3B0840
label_3b4578:
    if (ctx->pc == 0x3B4578u) {
        ctx->pc = 0x3B4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4574u;
        // 0x3b4578: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B457Cu;
        goto label_3b457c;
    }
    ctx->pc = 0x3B4574u;
    SET_GPR_U32(ctx, 31, 0x3B457Cu);
    ctx->pc = 0x3B4578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4574u;
    // 0x3b4578: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B4574u, 0x3B457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B457Cu;
label_3b457c:
    // 0x3b457c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b457cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b4580:
    // 0x3b4580: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b4580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4584:
    // 0x3b4584: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3b4584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b4588:
    // 0x3b4588: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3b4588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b458c:
    // 0x3b458c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3b458cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b4590:
    // 0x3b4590: 0xc0fdb5a  jal         func_3F6D68
label_3b4594:
    if (ctx->pc == 0x3B4594u) {
        ctx->pc = 0x3B4594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4590u;
        // 0x3b4594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4598u;
        goto label_3b4598;
    }
    ctx->pc = 0x3B4590u;
    SET_GPR_U32(ctx, 31, 0x3B4598u);
    ctx->pc = 0x3B4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4590u;
    // 0x3b4594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6D68u, 0x3B4590u, 0x3B4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4598u;
label_3b4598:
    // 0x3b4598: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b459c:
    if (ctx->pc == 0x3B459Cu) {
        ctx->pc = 0x3B459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4598u;
        // 0x3b459c: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B45A0u;
        goto label_3b45a0;
    }
    ctx->pc = 0x3B4598u;
    {
        const bool branch_taken_0x3b4598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4598u;
        // 0x3b459c: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4598) {
            ctx->pc = 0x3B45C8u;
            goto label_3b45c8;
        }
    }
    ctx->pc = 0x3B45A0u;
label_3b45a0:
    // 0x3b45a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3b45a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3b45a4:
    // 0x3b45a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b45a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b45a8:
    // 0x3b45a8: 0x24a546a0  addiu       $a1, $a1, 0x46A0
    ctx->pc = 0x3b45a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18080));
label_3b45ac:
    // 0x3b45ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3b45acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b45b0:
    // 0x3b45b0: 0xc0fdcee  jal         func_3F73B8
label_3b45b4:
    if (ctx->pc == 0x3B45B4u) {
        ctx->pc = 0x3B45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B45B0u;
        // 0x3b45b4: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B45B8u;
        goto label_3b45b8;
    }
    ctx->pc = 0x3B45B0u;
    SET_GPR_U32(ctx, 31, 0x3B45B8u);
    ctx->pc = 0x3B45B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B45B0u;
    // 0x3b45b4: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3B45B0u, 0x3B45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B45B8u;
label_3b45b8:
    // 0x3b45b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b45bc:
    if (ctx->pc == 0x3B45BCu) {
        ctx->pc = 0x3B45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B45B8u;
        // 0x3b45bc: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B45C0u;
        goto label_3b45c0;
    }
    ctx->pc = 0x3B45B8u;
    {
        const bool branch_taken_0x3b45b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B45B8u;
        // 0x3b45bc: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b45b8) {
            ctx->pc = 0x3B45C8u;
            goto label_3b45c8;
        }
    }
    ctx->pc = 0x3B45C0u;
label_3b45c0:
    // 0x3b45c0: 0xc0fdd78  jal         func_3F75E0
label_3b45c4:
    if (ctx->pc == 0x3B45C4u) {
        ctx->pc = 0x3B45C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B45C0u;
        // 0x3b45c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B45C8u;
        goto label_3b45c8;
    }
    ctx->pc = 0x3B45C0u;
    SET_GPR_U32(ctx, 31, 0x3B45C8u);
    ctx->pc = 0x3B45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B45C0u;
    // 0x3b45c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B45C0u, 0x3B45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B45C8u;
label_3b45c8:
    // 0x3b45c8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3b45c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b45cc:
    // 0x3b45cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3b45ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b45d0:
    // 0x3b45d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3b45d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b45d4:
    // 0x3b45d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3b45d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b45d8:
    // 0x3b45d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3b45d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b45dc:
    // 0x3b45dc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3b45dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b45e0:
    // 0x3b45e0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3b45e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b45e4:
    // 0x3b45e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b45e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b45e8:
    // 0x3b45e8: 0x3e00008  jr          $ra
label_3b45ec:
    if (ctx->pc == 0x3B45ECu) {
        ctx->pc = 0x3B45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B45E8u;
        // 0x3b45ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B45F0u;
        goto label_3b45f0;
    }
    ctx->pc = 0x3B45E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B45E8u;
        // 0x3b45ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B45E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B45F0u;
label_3b45f0:
    // 0x3b45f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b45f4:
    // 0x3b45f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b45f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b45f8:
    // 0x3b45f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b45fc:
    // 0x3b45fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b45fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4600:
    // 0x3b4600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4604:
    // 0x3b4604: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3b4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b4608:
    // 0x3b4608: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b460c:
    if (ctx->pc == 0x3B460Cu) {
        ctx->pc = 0x3B460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4608u;
        // 0x3b460c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4610u;
        goto label_3b4610;
    }
    ctx->pc = 0x3B4608u;
    {
        const bool branch_taken_0x3b4608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4608u;
        // 0x3b460c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4608) {
            ctx->pc = 0x3B4630u;
            goto label_3b4630;
        }
    }
    ctx->pc = 0x3B4610u;
label_3b4610:
    // 0x3b4610: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4614:
    // 0x3b4614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4618:
    // 0x3b4618: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b461c:
    // 0x3b461c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4620:
    // 0x3b4620: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4624:
    // 0x3b4624: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4628:
    // 0x3b4628: 0x60f809  jalr        $v1
label_3b462c:
    if (ctx->pc == 0x3B462Cu) {
        ctx->pc = 0x3B462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4628u;
        // 0x3b462c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4630u;
        goto label_3b4630;
    }
    ctx->pc = 0x3B4628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4630u);
        ctx->pc = 0x3B462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4628u;
        // 0x3b462c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4628u, 0x3B4630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4630u;
label_3b4630:
    // 0x3b4630: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b4634:
    if (ctx->pc == 0x3B4634u) {
        ctx->pc = 0x3B4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4630u;
        // 0x3b4634: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4638u;
        goto label_3b4638;
    }
    ctx->pc = 0x3B4630u;
    {
        const bool branch_taken_0x3b4630 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4630u;
        // 0x3b4634: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4630) {
            ctx->pc = 0x3B4644u;
            goto label_3b4644;
        }
    }
    ctx->pc = 0x3B4638u;
label_3b4638:
    // 0x3b4638: 0xc115d3c  jal         func_4574F0
label_3b463c:
    if (ctx->pc == 0x3B463Cu) {
        ctx->pc = 0x3B463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4638u;
        // 0x3b463c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4640u;
        goto label_3b4640;
    }
    ctx->pc = 0x3B4638u;
    SET_GPR_U32(ctx, 31, 0x3B4640u);
    ctx->pc = 0x3B463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4638u;
    // 0x3b463c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4638u, 0x3B4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4640u;
label_3b4640:
    // 0x3b4640: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4644:
    // 0x3b4644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4648:
    // 0x3b4648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b464c:
    // 0x3b464c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b464cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4650:
    // 0x3b4650: 0x3e00008  jr          $ra
label_3b4654:
    if (ctx->pc == 0x3B4654u) {
        ctx->pc = 0x3B4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4650u;
        // 0x3b4654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4658u;
        goto label_3b4658;
    }
    ctx->pc = 0x3B4650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4650u;
        // 0x3b4654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4658u;
label_3b4658:
    // 0x3b4658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b465c:
    // 0x3b465c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b465cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b4660:
    // 0x3b4660: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4664:
    // 0x3b4664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4668:
    // 0x3b4668: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b466c:
    // 0x3b466c: 0xc0ec210  jal         func_3B0840
label_3b4670:
    if (ctx->pc == 0x3B4670u) {
        ctx->pc = 0x3B4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B466Cu;
        // 0x3b4670: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4674u;
        goto label_3b4674;
    }
    ctx->pc = 0x3B466Cu;
    SET_GPR_U32(ctx, 31, 0x3B4674u);
    ctx->pc = 0x3B4670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B466Cu;
    // 0x3b4670: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B466Cu, 0x3B4674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4674u;
label_3b4674:
    // 0x3b4674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b4678:
    if (ctx->pc == 0x3B4678u) {
        ctx->pc = 0x3B467Cu;
        goto label_3b467c;
    }
    ctx->pc = 0x3B4674u;
    {
        const bool branch_taken_0x3b4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4674) {
            ctx->pc = 0x3B4684u;
            goto label_3b4684;
        }
    }
    ctx->pc = 0x3B467Cu;
label_3b467c:
    // 0x3b467c: 0xc0fdd78  jal         func_3F75E0
label_3b4680:
    if (ctx->pc == 0x3B4680u) {
        ctx->pc = 0x3B4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B467Cu;
        // 0x3b4680: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4684u;
        goto label_3b4684;
    }
    ctx->pc = 0x3B467Cu;
    SET_GPR_U32(ctx, 31, 0x3B4684u);
    ctx->pc = 0x3B4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B467Cu;
    // 0x3b4680: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B467Cu, 0x3B4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4684u;
label_3b4684:
    // 0x3b4684: 0xc115d3c  jal         func_4574F0
label_3b4688:
    if (ctx->pc == 0x3B4688u) {
        ctx->pc = 0x3B4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4684u;
        // 0x3b4688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B468Cu;
        goto label_3b468c;
    }
    ctx->pc = 0x3B4684u;
    SET_GPR_U32(ctx, 31, 0x3B468Cu);
    ctx->pc = 0x3B4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4684u;
    // 0x3b4688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4684u, 0x3B468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B468Cu;
label_3b468c:
    // 0x3b468c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b468cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4690:
    // 0x3b4690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4694:
    // 0x3b4694: 0x3e00008  jr          $ra
label_3b4698:
    if (ctx->pc == 0x3B4698u) {
        ctx->pc = 0x3B4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4694u;
        // 0x3b4698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B469Cu;
        goto label_3b469c;
    }
    ctx->pc = 0x3B4694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4694u;
        // 0x3b4698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B469Cu;
label_3b469c:
    // 0x3b469c: 0x0  nop
    ctx->pc = 0x3b469cu;
    // NOP
label_3b46a0:
    // 0x3b46a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b46a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b46a4:
    // 0x3b46a4: 0x3c026669  lui         $v0, 0x6669
    ctx->pc = 0x3b46a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
label_3b46a8:
    // 0x3b46a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b46a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b46ac:
    // 0x3b46ac: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x3b46acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
label_3b46b0:
    // 0x3b46b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b46b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b46b4:
    // 0x3b46b4: 0x10c20016  beq         $a2, $v0, . + 4 + (0x16 << 2)
label_3b46b8:
    if (ctx->pc == 0x3B46B8u) {
        ctx->pc = 0x3B46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46B4u;
        // 0x3b46b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46BCu;
        goto label_3b46bc;
    }
    ctx->pc = 0x3B46B4u;
    {
        const bool branch_taken_0x3b46b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46B4u;
        // 0x3b46b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46b4) {
            ctx->pc = 0x3B4710u;
            goto label_3b4710;
        }
    }
    ctx->pc = 0x3B46BCu;
label_3b46bc:
    // 0x3b46bc: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3b46bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b46c0:
    // 0x3b46c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3b46c4:
    if (ctx->pc == 0x3B46C4u) {
        ctx->pc = 0x3B46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46C0u;
        // 0x3b46c4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46C8u;
        goto label_3b46c8;
    }
    ctx->pc = 0x3B46C0u;
    {
        const bool branch_taken_0x3b46c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46C0u;
        // 0x3b46c4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46c0) {
            ctx->pc = 0x3B46D8u;
            goto label_3b46d8;
        }
    }
    ctx->pc = 0x3B46C8u;
label_3b46c8:
    // 0x3b46c8: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_3b46cc:
    if (ctx->pc == 0x3B46CCu) {
        ctx->pc = 0x3B46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46C8u;
        // 0x3b46cc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46D0u;
        goto label_3b46d0;
    }
    ctx->pc = 0x3B46C8u;
    {
        const bool branch_taken_0x3b46c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b46c8) {
            ctx->pc = 0x3B46CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B46C8u;
            // 0x3b46cc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B46ECu;
            goto label_3b46ec;
        }
    }
    ctx->pc = 0x3B46D0u;
label_3b46d0:
    // 0x3b46d0: 0x10000018  b           . + 4 + (0x18 << 2)
label_3b46d4:
    if (ctx->pc == 0x3B46D4u) {
        ctx->pc = 0x3B46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46D0u;
        // 0x3b46d4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46D8u;
        goto label_3b46d8;
    }
    ctx->pc = 0x3B46D0u;
    {
        const bool branch_taken_0x3b46d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46D0u;
        // 0x3b46d4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46d0) {
            ctx->pc = 0x3B4734u;
            goto label_3b4734;
        }
    }
    ctx->pc = 0x3B46D8u;
label_3b46d8:
    // 0x3b46d8: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b46d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b46dc:
    // 0x3b46dc: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_3b46e0:
    if (ctx->pc == 0x3B46E0u) {
        ctx->pc = 0x3B46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46DCu;
        // 0x3b46e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46E4u;
        goto label_3b46e4;
    }
    ctx->pc = 0x3B46DCu;
    {
        const bool branch_taken_0x3b46dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46DCu;
        // 0x3b46e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46dc) {
            ctx->pc = 0x3B4708u;
            goto label_3b4708;
        }
    }
    ctx->pc = 0x3B46E4u;
label_3b46e4:
    // 0x3b46e4: 0x10000014  b           . + 4 + (0x14 << 2)
label_3b46e8:
    if (ctx->pc == 0x3B46E8u) {
        ctx->pc = 0x3B46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46E4u;
        // 0x3b46e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46ECu;
        goto label_3b46ec;
    }
    ctx->pc = 0x3B46E4u;
    {
        const bool branch_taken_0x3b46e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46E4u;
        // 0x3b46e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46e4) {
            ctx->pc = 0x3B4738u;
            goto label_3b4738;
        }
    }
    ctx->pc = 0x3B46ECu;
label_3b46ec:
    // 0x3b46ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b46ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b46f0:
    // 0x3b46f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b46f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b46f4:
    // 0x3b46f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b46f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b46f8:
    // 0x3b46f8: 0x60f809  jalr        $v1
label_3b46fc:
    if (ctx->pc == 0x3B46FCu) {
        ctx->pc = 0x3B46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46F8u;
        // 0x3b46fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4700u;
        goto label_3b4700;
    }
    ctx->pc = 0x3B46F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4700u);
        ctx->pc = 0x3B46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46F8u;
        // 0x3b46fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B46F8u, 0x3B4700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4700u;
label_3b4700:
    // 0x3b4700: 0x10000013  b           . + 4 + (0x13 << 2)
label_3b4704:
    if (ctx->pc == 0x3B4704u) {
        ctx->pc = 0x3B4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4700u;
        // 0x3b4704: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4708u;
        goto label_3b4708;
    }
    ctx->pc = 0x3B4700u;
    {
        const bool branch_taken_0x3b4700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4700u;
        // 0x3b4704: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4700) {
            ctx->pc = 0x3B4750u;
            goto label_3b4750;
        }
    }
    ctx->pc = 0x3B4708u;
label_3b4708:
    // 0x3b4708: 0x10000003  b           . + 4 + (0x3 << 2)
label_3b470c:
    if (ctx->pc == 0x3B470Cu) {
        ctx->pc = 0x3B470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4708u;
        // 0x3b470c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4710u;
        goto label_3b4710;
    }
    ctx->pc = 0x3B4708u;
    {
        const bool branch_taken_0x3b4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4708u;
        // 0x3b470c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4708) {
            ctx->pc = 0x3B4718u;
            goto label_3b4718;
        }
    }
    ctx->pc = 0x3B4710u;
label_3b4710:
    // 0x3b4710: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4714:
    // 0x3b4714: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3b4714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4718:
    // 0x3b4718: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b471c:
    // 0x3b471c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b471cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4720:
    // 0x3b4720: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4724:
    // 0x3b4724: 0x60f809  jalr        $v1
label_3b4728:
    if (ctx->pc == 0x3B4728u) {
        ctx->pc = 0x3B4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4724u;
        // 0x3b4728: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B472Cu;
        goto label_3b472c;
    }
    ctx->pc = 0x3B4724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B472Cu);
        ctx->pc = 0x3B4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4724u;
        // 0x3b4728: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4724u, 0x3B472Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B472Cu;
label_3b472c:
    // 0x3b472c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b4730:
    if (ctx->pc == 0x3B4730u) {
        ctx->pc = 0x3B4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B472Cu;
        // 0x3b4730: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4734u;
        goto label_3b4734;
    }
    ctx->pc = 0x3B472Cu;
    {
        const bool branch_taken_0x3b472c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B472Cu;
        // 0x3b4730: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b472c) {
            ctx->pc = 0x3B4750u;
            goto label_3b4750;
        }
    }
    ctx->pc = 0x3B4734u;
label_3b4734:
    // 0x3b4734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4738:
    // 0x3b4738: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b473c:
    // 0x3b473c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b473cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4740:
    // 0x3b4740: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4744:
    // 0x3b4744: 0x60f809  jalr        $v1
label_3b4748:
    if (ctx->pc == 0x3B4748u) {
        ctx->pc = 0x3B4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4744u;
        // 0x3b4748: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B474Cu;
        goto label_3b474c;
    }
    ctx->pc = 0x3B4744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B474Cu);
        ctx->pc = 0x3B4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4744u;
        // 0x3b4748: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4744u, 0x3B474Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B474Cu;
label_3b474c:
    // 0x3b474c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b474cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b4750:
    // 0x3b4750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4754:
    // 0x3b4754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4758:
    // 0x3b4758: 0x3e00008  jr          $ra
label_3b475c:
    if (ctx->pc == 0x3B475Cu) {
        ctx->pc = 0x3B475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4758u;
        // 0x3b475c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4760u;
        goto label_fallthrough_0x3b4758;
    }
    ctx->pc = 0x3B4758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4758u;
        // 0x3b475c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4758:
    ctx->pc = 0x3B4760u;
}
