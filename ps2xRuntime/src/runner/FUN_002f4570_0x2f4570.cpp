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

// Function: FUN_002f4570
// Address: 0x2f4570 - 0x2f487c
void FUN_002f4570_0x2f4570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4570_0x2f4570");
#endif

    switch (ctx->pc) {
        case 0x2f4570u: goto label_2f4570;
        case 0x2f4574u: goto label_2f4574;
        case 0x2f4578u: goto label_2f4578;
        case 0x2f457cu: goto label_2f457c;
        case 0x2f4580u: goto label_2f4580;
        case 0x2f4584u: goto label_2f4584;
        case 0x2f4588u: goto label_2f4588;
        case 0x2f458cu: goto label_2f458c;
        case 0x2f4590u: goto label_2f4590;
        case 0x2f4594u: goto label_2f4594;
        case 0x2f4598u: goto label_2f4598;
        case 0x2f459cu: goto label_2f459c;
        case 0x2f45a0u: goto label_2f45a0;
        case 0x2f45a4u: goto label_2f45a4;
        case 0x2f45a8u: goto label_2f45a8;
        case 0x2f45acu: goto label_2f45ac;
        case 0x2f45b0u: goto label_2f45b0;
        case 0x2f45b4u: goto label_2f45b4;
        case 0x2f45b8u: goto label_2f45b8;
        case 0x2f45bcu: goto label_2f45bc;
        case 0x2f45c0u: goto label_2f45c0;
        case 0x2f45c4u: goto label_2f45c4;
        case 0x2f45c8u: goto label_2f45c8;
        case 0x2f45ccu: goto label_2f45cc;
        case 0x2f45d0u: goto label_2f45d0;
        case 0x2f45d4u: goto label_2f45d4;
        case 0x2f45d8u: goto label_2f45d8;
        case 0x2f45dcu: goto label_2f45dc;
        case 0x2f45e0u: goto label_2f45e0;
        case 0x2f45e4u: goto label_2f45e4;
        case 0x2f45e8u: goto label_2f45e8;
        case 0x2f45ecu: goto label_2f45ec;
        case 0x2f45f0u: goto label_2f45f0;
        case 0x2f45f4u: goto label_2f45f4;
        case 0x2f45f8u: goto label_2f45f8;
        case 0x2f45fcu: goto label_2f45fc;
        case 0x2f4600u: goto label_2f4600;
        case 0x2f4604u: goto label_2f4604;
        case 0x2f4608u: goto label_2f4608;
        case 0x2f460cu: goto label_2f460c;
        case 0x2f4610u: goto label_2f4610;
        case 0x2f4614u: goto label_2f4614;
        case 0x2f4618u: goto label_2f4618;
        case 0x2f461cu: goto label_2f461c;
        case 0x2f4620u: goto label_2f4620;
        case 0x2f4624u: goto label_2f4624;
        case 0x2f4628u: goto label_2f4628;
        case 0x2f462cu: goto label_2f462c;
        case 0x2f4630u: goto label_2f4630;
        case 0x2f4634u: goto label_2f4634;
        case 0x2f4638u: goto label_2f4638;
        case 0x2f463cu: goto label_2f463c;
        case 0x2f4640u: goto label_2f4640;
        case 0x2f4644u: goto label_2f4644;
        case 0x2f4648u: goto label_2f4648;
        case 0x2f464cu: goto label_2f464c;
        case 0x2f4650u: goto label_2f4650;
        case 0x2f4654u: goto label_2f4654;
        case 0x2f4658u: goto label_2f4658;
        case 0x2f465cu: goto label_2f465c;
        case 0x2f4660u: goto label_2f4660;
        case 0x2f4664u: goto label_2f4664;
        case 0x2f4668u: goto label_2f4668;
        case 0x2f466cu: goto label_2f466c;
        case 0x2f4670u: goto label_2f4670;
        case 0x2f4674u: goto label_2f4674;
        case 0x2f4678u: goto label_2f4678;
        case 0x2f467cu: goto label_2f467c;
        case 0x2f4680u: goto label_2f4680;
        case 0x2f4684u: goto label_2f4684;
        case 0x2f4688u: goto label_2f4688;
        case 0x2f468cu: goto label_2f468c;
        case 0x2f4690u: goto label_2f4690;
        case 0x2f4694u: goto label_2f4694;
        case 0x2f4698u: goto label_2f4698;
        case 0x2f469cu: goto label_2f469c;
        case 0x2f46a0u: goto label_2f46a0;
        case 0x2f46a4u: goto label_2f46a4;
        case 0x2f46a8u: goto label_2f46a8;
        case 0x2f46acu: goto label_2f46ac;
        case 0x2f46b0u: goto label_2f46b0;
        case 0x2f46b4u: goto label_2f46b4;
        case 0x2f46b8u: goto label_2f46b8;
        case 0x2f46bcu: goto label_2f46bc;
        case 0x2f46c0u: goto label_2f46c0;
        case 0x2f46c4u: goto label_2f46c4;
        case 0x2f46c8u: goto label_2f46c8;
        case 0x2f46ccu: goto label_2f46cc;
        case 0x2f46d0u: goto label_2f46d0;
        case 0x2f46d4u: goto label_2f46d4;
        case 0x2f46d8u: goto label_2f46d8;
        case 0x2f46dcu: goto label_2f46dc;
        case 0x2f46e0u: goto label_2f46e0;
        case 0x2f46e4u: goto label_2f46e4;
        case 0x2f46e8u: goto label_2f46e8;
        case 0x2f46ecu: goto label_2f46ec;
        case 0x2f46f0u: goto label_2f46f0;
        case 0x2f46f4u: goto label_2f46f4;
        case 0x2f46f8u: goto label_2f46f8;
        case 0x2f46fcu: goto label_2f46fc;
        case 0x2f4700u: goto label_2f4700;
        case 0x2f4704u: goto label_2f4704;
        case 0x2f4708u: goto label_2f4708;
        case 0x2f470cu: goto label_2f470c;
        case 0x2f4710u: goto label_2f4710;
        case 0x2f4714u: goto label_2f4714;
        case 0x2f4718u: goto label_2f4718;
        case 0x2f471cu: goto label_2f471c;
        case 0x2f4720u: goto label_2f4720;
        case 0x2f4724u: goto label_2f4724;
        case 0x2f4728u: goto label_2f4728;
        case 0x2f472cu: goto label_2f472c;
        case 0x2f4730u: goto label_2f4730;
        case 0x2f4734u: goto label_2f4734;
        case 0x2f4738u: goto label_2f4738;
        case 0x2f473cu: goto label_2f473c;
        case 0x2f4740u: goto label_2f4740;
        case 0x2f4744u: goto label_2f4744;
        case 0x2f4748u: goto label_2f4748;
        case 0x2f474cu: goto label_2f474c;
        case 0x2f4750u: goto label_2f4750;
        case 0x2f4754u: goto label_2f4754;
        case 0x2f4758u: goto label_2f4758;
        case 0x2f475cu: goto label_2f475c;
        case 0x2f4760u: goto label_2f4760;
        case 0x2f4764u: goto label_2f4764;
        case 0x2f4768u: goto label_2f4768;
        case 0x2f476cu: goto label_2f476c;
        case 0x2f4770u: goto label_2f4770;
        case 0x2f4774u: goto label_2f4774;
        case 0x2f4778u: goto label_2f4778;
        case 0x2f477cu: goto label_2f477c;
        case 0x2f4780u: goto label_2f4780;
        case 0x2f4784u: goto label_2f4784;
        case 0x2f4788u: goto label_2f4788;
        case 0x2f478cu: goto label_2f478c;
        case 0x2f4790u: goto label_2f4790;
        case 0x2f4794u: goto label_2f4794;
        case 0x2f4798u: goto label_2f4798;
        case 0x2f479cu: goto label_2f479c;
        case 0x2f47a0u: goto label_2f47a0;
        case 0x2f47a4u: goto label_2f47a4;
        case 0x2f47a8u: goto label_2f47a8;
        case 0x2f47acu: goto label_2f47ac;
        case 0x2f47b0u: goto label_2f47b0;
        case 0x2f47b4u: goto label_2f47b4;
        case 0x2f47b8u: goto label_2f47b8;
        case 0x2f47bcu: goto label_2f47bc;
        case 0x2f47c0u: goto label_2f47c0;
        case 0x2f47c4u: goto label_2f47c4;
        case 0x2f47c8u: goto label_2f47c8;
        case 0x2f47ccu: goto label_2f47cc;
        case 0x2f47d0u: goto label_2f47d0;
        case 0x2f47d4u: goto label_2f47d4;
        case 0x2f47d8u: goto label_2f47d8;
        case 0x2f47dcu: goto label_2f47dc;
        case 0x2f47e0u: goto label_2f47e0;
        case 0x2f47e4u: goto label_2f47e4;
        case 0x2f47e8u: goto label_2f47e8;
        case 0x2f47ecu: goto label_2f47ec;
        case 0x2f47f0u: goto label_2f47f0;
        case 0x2f47f4u: goto label_2f47f4;
        case 0x2f47f8u: goto label_2f47f8;
        case 0x2f47fcu: goto label_2f47fc;
        case 0x2f4800u: goto label_2f4800;
        case 0x2f4804u: goto label_2f4804;
        case 0x2f4808u: goto label_2f4808;
        case 0x2f480cu: goto label_2f480c;
        case 0x2f4810u: goto label_2f4810;
        case 0x2f4814u: goto label_2f4814;
        case 0x2f4818u: goto label_2f4818;
        case 0x2f481cu: goto label_2f481c;
        case 0x2f4820u: goto label_2f4820;
        case 0x2f4824u: goto label_2f4824;
        case 0x2f4828u: goto label_2f4828;
        case 0x2f482cu: goto label_2f482c;
        case 0x2f4830u: goto label_2f4830;
        case 0x2f4834u: goto label_2f4834;
        case 0x2f4838u: goto label_2f4838;
        case 0x2f483cu: goto label_2f483c;
        case 0x2f4840u: goto label_2f4840;
        case 0x2f4844u: goto label_2f4844;
        case 0x2f4848u: goto label_2f4848;
        case 0x2f484cu: goto label_2f484c;
        case 0x2f4850u: goto label_2f4850;
        case 0x2f4854u: goto label_2f4854;
        case 0x2f4858u: goto label_2f4858;
        case 0x2f485cu: goto label_2f485c;
        case 0x2f4860u: goto label_2f4860;
        case 0x2f4864u: goto label_2f4864;
        case 0x2f4868u: goto label_2f4868;
        case 0x2f486cu: goto label_2f486c;
        case 0x2f4870u: goto label_2f4870;
        case 0x2f4874u: goto label_2f4874;
        case 0x2f4878u: goto label_2f4878;
        default: break;
    }

    ctx->pc = 0x2f4570u;

label_2f4570:
    // 0x2f4570: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2f4570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_2f4574:
    // 0x2f4574: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4578:
    // 0x2f4578: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2f4578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_2f457c:
    // 0x2f457c: 0x28a50004  slti        $a1, $a1, 0x4
    ctx->pc = 0x2f457cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f4580:
    // 0x2f4580: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2f4580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_2f4584:
    // 0x2f4584: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f4584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4588:
    // 0x2f4588: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2f4588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_2f458c:
    // 0x2f458c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2f458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_2f4590:
    // 0x2f4590: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2f4590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_2f4594:
    // 0x2f4594: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2f4594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_2f4598:
    // 0x2f4598: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2f4598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_2f459c:
    // 0x2f459c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f459cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2f45a0:
    // 0x2f45a0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x2f45a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_2f45a4:
    // 0x2f45a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2f45a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_2f45a8:
    // 0x2f45a8: 0x8c463148  lw          $a2, 0x3148($v0)
    ctx->pc = 0x2f45a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f45ac:
    // 0x2f45ac: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f45acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f45b0:
    // 0x2f45b0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x2f45b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f45b4:
    // 0x2f45b4: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x2f45b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_2f45b8:
    // 0x2f45b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f45b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f45bc:
    // 0x2f45bc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f45bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2f45c0:
    // 0x2f45c0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2f45c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2f45c4:
    // 0x2f45c4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2f45c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2f45c8:
    // 0x2f45c8: 0x8c63fffc  lw          $v1, -0x4($v1)
    ctx->pc = 0x2f45c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f45cc:
    // 0x2f45cc: 0x24c4fffe  addiu       $a0, $a2, -0x2
    ctx->pc = 0x2f45ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
label_2f45d0:
    // 0x2f45d0: 0x8c48fffc  lw          $t0, -0x4($v0)
    ctx->pc = 0x2f45d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f45d4:
    // 0x2f45d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f45d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f45d8:
    // 0x2f45d8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2f45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2f45dc:
    // 0x2f45dc: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2f45dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_2f45e0:
    // 0x2f45e0: 0x8c84fffc  lw          $a0, -0x4($a0)
    ctx->pc = 0x2f45e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_2f45e4:
    // 0x2f45e4: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_2f45e8:
    if (ctx->pc == 0x2F45E8u) {
        ctx->pc = 0x2F45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45E4u;
        // 0x2f45e8: 0xafa40044  sw          $a0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F45ECu;
        goto label_2f45ec;
    }
    ctx->pc = 0x2F45E4u;
    {
        const bool branch_taken_0x2f45e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45E4u;
        // 0x2f45e8: 0xafa40044  sw          $a0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45e4) {
            ctx->pc = 0x2F4600u;
            goto label_2f4600;
        }
    }
    ctx->pc = 0x2F45ECu;
label_2f45ec:
    // 0x2f45ec: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x2f45ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
label_2f45f0:
    // 0x2f45f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f45f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f45f4:
    // 0x2f45f4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2f45f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2f45f8:
    // 0x2f45f8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f45fc:
    if (ctx->pc == 0x2F45FCu) {
        ctx->pc = 0x2F45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45F8u;
        // 0x2f45fc: 0x8c5efffc  lw          $fp, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4600u;
        goto label_2f4600;
    }
    ctx->pc = 0x2F45F8u;
    {
        const bool branch_taken_0x2f45f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45F8u;
        // 0x2f45fc: 0x8c5efffc  lw          $fp, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45f8) {
            ctx->pc = 0x2F4604u;
            goto label_2f4604;
        }
    }
    ctx->pc = 0x2F4600u;
label_2f4600:
    // 0x2f4600: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2f4600u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4604:
    // 0x2f4604: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4608:
    // 0x2f4608: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2f4608u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f460c:
    // 0x2f460c: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2f460cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2f4610:
    // 0x2f4610: 0x24452cc8  addiu       $a1, $v0, 0x2CC8
    ctx->pc = 0x2f4610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f4614:
    // 0x2f4614: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x2f4614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
label_2f4618:
    // 0x2f4618: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2f4618u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f461c:
    // 0x2f461c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f4620:
    // 0x2f4620: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2f4620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2f4624:
    // 0x2f4624: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2f4624u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f4628:
    // 0x2f4628: 0xc0c5c68  jal         func_3171A0
label_2f462c:
    if (ctx->pc == 0x2F462Cu) {
        ctx->pc = 0x2F462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4628u;
        // 0x2f462c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4630u;
        goto label_2f4630;
    }
    ctx->pc = 0x2F4628u;
    SET_GPR_U32(ctx, 31, 0x2F4630u);
    ctx->pc = 0x2F462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4628u;
    // 0x2f462c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F4628u, 0x2F4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4630u;
label_2f4630:
    // 0x2f4630: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x2f4630u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f4634:
    // 0x2f4634: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2f4634u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4638:
    // 0x2f4638: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x2f4638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_2f463c:
    // 0x2f463c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2f463cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2f4640:
    // 0x2f4640: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2f4640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f4644:
    // 0x2f4644: 0x24710008  addiu       $s1, $v1, 0x8
    ctx->pc = 0x2f4644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2f4648:
    // 0x2f4648: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2f4648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2f464c:
    // 0x2f464c: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2f4650:
    if (ctx->pc == 0x2F4650u) {
        ctx->pc = 0x2F4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F464Cu;
        // 0x2f4650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4654u;
        goto label_2f4654;
    }
    ctx->pc = 0x2F464Cu;
    {
        const bool branch_taken_0x2f464c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F464Cu;
        // 0x2f4650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f464c) {
            ctx->pc = 0x2F4688u;
            goto label_2f4688;
        }
    }
    ctx->pc = 0x2F4654u;
label_2f4654:
    // 0x2f4654: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2f4654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2f4658:
    // 0x2f4658: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x2f4658u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2f465c:
    // 0x2f465c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f465cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f4660:
    // 0x2f4660: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f4664:
    // 0x2f4664: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f4664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f4668:
    // 0x2f4668: 0xc1eba04  jal         func_7AE810
label_2f466c:
    if (ctx->pc == 0x2F466Cu) {
        ctx->pc = 0x2F466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4668u;
        // 0x2f466c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4670u;
        goto label_2f4670;
    }
    ctx->pc = 0x2F4668u;
    SET_GPR_U32(ctx, 31, 0x2F4670u);
    ctx->pc = 0x2F466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4668u;
    // 0x2f466c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2F4668u, 0x2F4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4670u;
label_2f4670:
    // 0x2f4670: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_2f4674:
    if (ctx->pc == 0x2F4674u) {
        ctx->pc = 0x2F4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4670u;
        // 0x2f4674: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4678u;
        goto label_2f4678;
    }
    ctx->pc = 0x2F4670u;
    {
        const bool branch_taken_0x2f4670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4670u;
        // 0x2f4674: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4670) {
            ctx->pc = 0x2F46E4u;
            goto label_2f46e4;
        }
    }
    ctx->pc = 0x2F4678u;
label_2f4678:
    // 0x2f4678: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2f4678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2f467c:
    // 0x2f467c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f467cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f4680:
    // 0x2f4680: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_2f4684:
    if (ctx->pc == 0x2F4684u) {
        ctx->pc = 0x2F4684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4680u;
        // 0x2f4684: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4688u;
        goto label_2f4688;
    }
    ctx->pc = 0x2F4680u;
    {
        const bool branch_taken_0x2f4680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f4680) {
            ctx->pc = 0x2F4684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4680u;
            // 0x2f4684: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f4658;
        }
    }
    ctx->pc = 0x2F4688u;
label_2f4688:
    // 0x2f4688: 0x52c00012  beql        $s6, $zero, . + 4 + (0x12 << 2)
label_2f468c:
    if (ctx->pc == 0x2F468Cu) {
        ctx->pc = 0x2F468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4688u;
        // 0x2f468c: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4690u;
        goto label_2f4690;
    }
    ctx->pc = 0x2F4688u;
    {
        const bool branch_taken_0x2f4688 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4688) {
            ctx->pc = 0x2F468Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4688u;
            // 0x2f468c: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46D4u;
            goto label_2f46d4;
        }
    }
    ctx->pc = 0x2F4690u;
label_2f4690:
    // 0x2f4690: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2f4690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2f4694:
    // 0x2f4694: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2f4698:
    if (ctx->pc == 0x2F4698u) {
        ctx->pc = 0x2F4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4694u;
        // 0x2f4698: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F469Cu;
        goto label_2f469c;
    }
    ctx->pc = 0x2F4694u;
    {
        const bool branch_taken_0x2f4694 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4694u;
        // 0x2f4698: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4694) {
            ctx->pc = 0x2F46D0u;
            goto label_2f46d0;
        }
    }
    ctx->pc = 0x2F469Cu;
label_2f469c:
    // 0x2f469c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f469cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f46a0:
    // 0x2f46a0: 0x109100  sll         $s2, $s0, 4
    ctx->pc = 0x2f46a0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_2f46a4:
    // 0x2f46a4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f46a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f46a8:
    // 0x2f46a8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f46ac:
    // 0x2f46ac: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2f46acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f46b0:
    // 0x2f46b0: 0xc1eba04  jal         func_7AE810
label_2f46b4:
    if (ctx->pc == 0x2F46B4u) {
        ctx->pc = 0x2F46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46B0u;
        // 0x2f46b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46B8u;
        goto label_2f46b8;
    }
    ctx->pc = 0x2F46B0u;
    SET_GPR_U32(ctx, 31, 0x2F46B8u);
    ctx->pc = 0x2F46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F46B0u;
    // 0x2f46b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2F46B0u, 0x2F46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F46B8u;
label_2f46b8:
    // 0x2f46b8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_2f46bc:
    if (ctx->pc == 0x2F46BCu) {
        ctx->pc = 0x2F46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46B8u;
        // 0x2f46bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46C0u;
        goto label_2f46c0;
    }
    ctx->pc = 0x2F46B8u;
    {
        const bool branch_taken_0x2f46b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46B8u;
        // 0x2f46bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46b8) {
            ctx->pc = 0x2F46F8u;
            goto label_2f46f8;
        }
    }
    ctx->pc = 0x2F46C0u;
label_2f46c0:
    // 0x2f46c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2f46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2f46c4:
    // 0x2f46c4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f46c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f46c8:
    // 0x2f46c8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_2f46cc:
    if (ctx->pc == 0x2F46CCu) {
        ctx->pc = 0x2F46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46C8u;
        // 0x2f46cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46D0u;
        goto label_2f46d0;
    }
    ctx->pc = 0x2F46C8u;
    {
        const bool branch_taken_0x2f46c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f46c8) {
            ctx->pc = 0x2F46CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F46C8u;
            // 0x2f46cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f46a0;
        }
    }
    ctx->pc = 0x2F46D0u;
label_2f46d0:
    // 0x2f46d0: 0x8e820044  lw          $v0, 0x44($s4)
    ctx->pc = 0x2f46d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_2f46d4:
    // 0x2f46d4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_2f46d8:
    if (ctx->pc == 0x2F46D8u) {
        ctx->pc = 0x2F46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46D4u;
        // 0x2f46d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46DCu;
        goto label_2f46dc;
    }
    ctx->pc = 0x2F46D4u;
    {
        const bool branch_taken_0x2f46d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46D4u;
        // 0x2f46d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46d4) {
            ctx->pc = 0x2F4718u;
            goto label_2f4718;
        }
    }
    ctx->pc = 0x2F46DCu;
label_2f46dc:
    // 0x2f46dc: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_2f46e0:
    if (ctx->pc == 0x2F46E0u) {
        ctx->pc = 0x2F46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46DCu;
        // 0x2f46e0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46E4u;
        goto label_2f46e4;
    }
    ctx->pc = 0x2F46DCu;
    {
        const bool branch_taken_0x2f46dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46DCu;
        // 0x2f46e0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46dc) {
            ctx->pc = 0x2F4638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f4638;
        }
    }
    ctx->pc = 0x2F46E4u;
label_2f46e4:
    // 0x2f46e4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2f46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2f46e8:
    // 0x2f46e8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2f46e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2f46ec:
    // 0x2f46ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f46ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f46f0:
    // 0x2f46f0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2f46f4:
    if (ctx->pc == 0x2F46F4u) {
        ctx->pc = 0x2F46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46F0u;
        // 0x2f46f4: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46F8u;
        goto label_2f46f8;
    }
    ctx->pc = 0x2F46F0u;
    {
        const bool branch_taken_0x2f46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46F0u;
        // 0x2f46f4: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46f0) {
            ctx->pc = 0x2F4708u;
            goto label_2f4708;
        }
    }
    ctx->pc = 0x2F46F8u;
label_2f46f8:
    // 0x2f46f8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f46fc:
    // 0x2f46fc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2f46fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2f4700:
    // 0x2f4700: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f4700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f4704:
    // 0x2f4704: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f4704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4708:
    // 0x2f4708: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f470c:
    // 0x2f470c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f470cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f4710:
    // 0x2f4710: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f4714:
    if (ctx->pc == 0x2F4714u) {
        ctx->pc = 0x2F4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4710u;
        // 0x2f4714: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4718u;
        goto label_2f4718;
    }
    ctx->pc = 0x2F4710u;
    {
        const bool branch_taken_0x2f4710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4710u;
        // 0x2f4714: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4710) {
            ctx->pc = 0x2F471Cu;
            goto label_2f471c;
        }
    }
    ctx->pc = 0x2F4718u;
label_2f4718:
    // 0x2f4718: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f4718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f471c:
    // 0x2f471c: 0x1240003d  beqz        $s2, . + 4 + (0x3D << 2)
label_2f4720:
    if (ctx->pc == 0x2F4720u) {
        ctx->pc = 0x2F4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F471Cu;
        // 0x2f4720: 0x96e22cc8  lhu         $v0, 0x2CC8($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4724u;
        goto label_2f4724;
    }
    ctx->pc = 0x2F471Cu;
    {
        const bool branch_taken_0x2f471c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F471Cu;
        // 0x2f4720: 0x96e22cc8  lhu         $v0, 0x2CC8($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f471c) {
            ctx->pc = 0x2F4814u;
            goto label_2f4814;
        }
    }
    ctx->pc = 0x2F4724u;
label_2f4724:
    // 0x2f4724: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2f4724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2f4728:
    // 0x2f4728: 0x26e32cc8  addiu       $v1, $s7, 0x2CC8
    ctx->pc = 0x2f4728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 11464));
label_2f472c:
    // 0x2f472c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2f472cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4730:
    // 0x2f4730: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f4730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f4734:
    // 0x2f4734: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2f4734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2f4738:
    // 0x2f4738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f4738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f473c:
    // 0x2f473c: 0xc0c5c68  jal         func_3171A0
label_2f4740:
    if (ctx->pc == 0x2F4740u) {
        ctx->pc = 0x2F4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F473Cu;
        // 0x2f4740: 0xa6e22cc8  sh          $v0, 0x2CC8($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4744u;
        goto label_2f4744;
    }
    ctx->pc = 0x2F473Cu;
    SET_GPR_U32(ctx, 31, 0x2F4744u);
    ctx->pc = 0x2F4740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F473Cu;
    // 0x2f4740: 0xa6e22cc8  sh          $v0, 0x2CC8($s7) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 23), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F473Cu, 0x2F4744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4744u;
label_2f4744:
    // 0x2f4744: 0x8eb00048  lw          $s0, 0x48($s5)
    ctx->pc = 0x2f4744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2f4748:
    // 0x2f4748: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2f4748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2f474c:
    // 0x2f474c: 0xc0c5b7a  jal         func_316DE8
label_2f4750:
    if (ctx->pc == 0x2F4750u) {
        ctx->pc = 0x2F4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F474Cu;
        // 0x2f4750: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4754u;
        goto label_2f4754;
    }
    ctx->pc = 0x2F474Cu;
    SET_GPR_U32(ctx, 31, 0x2F4754u);
    ctx->pc = 0x2F4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F474Cu;
    // 0x2f4750: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F474Cu, 0x2F4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4754u;
label_2f4754:
    // 0x2f4754: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2f4754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2f4758:
    // 0x2f4758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f475c:
    // 0x2f475c: 0x24464000  addiu       $a2, $v0, 0x4000
    ctx->pc = 0x2f475cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
label_2f4760:
    // 0x2f4760: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2f4760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f4764:
    // 0x2f4764: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2f4764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4768:
    // 0x2f4768: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x2f4768u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f476c:
    // 0x2f476c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f476cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4770:
    // 0x2f4770: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2f4770u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f4774:
    // 0x2f4774: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x2f4774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_2f4778:
    // 0x2f4778: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f477c:
    // 0x2f477c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f477cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f4780:
    // 0x2f4780: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f4780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f4784:
    // 0x2f4784: 0xc0c0fb4  jal         func_303ED0
label_2f4788:
    if (ctx->pc == 0x2F4788u) {
        ctx->pc = 0x2F4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4784u;
        // 0x2f4788: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F478Cu;
        goto label_2f478c;
    }
    ctx->pc = 0x2F4784u;
    SET_GPR_U32(ctx, 31, 0x2F478Cu);
    ctx->pc = 0x2F4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4784u;
    // 0x2f4788: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2F4784u, 0x2F478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F478Cu;
label_2f478c:
    // 0x2f478c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f478cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4790:
    // 0x2f4790: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4794:
    // 0x2f4794: 0xc0bbcca  jal         func_2EF328
label_2f4798:
    if (ctx->pc == 0x2F4798u) {
        ctx->pc = 0x2F4798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4794u;
        // 0x2f4798: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F479Cu;
        goto label_2f479c;
    }
    ctx->pc = 0x2F4794u;
    SET_GPR_U32(ctx, 31, 0x2F479Cu);
    ctx->pc = 0x2F4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4794u;
    // 0x2f4798: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF328u, 0x2F4794u, 0x2F479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F479Cu;
label_2f479c:
    // 0x2f479c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_2f47a0:
    if (ctx->pc == 0x2F47A0u) {
        ctx->pc = 0x2F47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F479Cu;
        // 0x2f47a0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47A4u;
        goto label_2f47a4;
    }
    ctx->pc = 0x2F479Cu;
    {
        const bool branch_taken_0x2f479c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F479Cu;
        // 0x2f47a0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f479c) {
            ctx->pc = 0x2F47ECu;
            goto label_2f47ec;
        }
    }
    ctx->pc = 0x2F47A4u;
label_2f47a4:
    // 0x2f47a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f47a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f47a8:
    // 0x2f47a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f47a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f47ac:
    // 0x2f47ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f47acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f47b0:
    // 0x2f47b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f47b4:
    if (ctx->pc == 0x2F47B4u) {
        ctx->pc = 0x2F47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47B0u;
        // 0x2f47b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47B8u;
        goto label_2f47b8;
    }
    ctx->pc = 0x2F47B0u;
    {
        const bool branch_taken_0x2f47b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47B0u;
        // 0x2f47b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47b0) {
            ctx->pc = 0x2F47CCu;
            goto label_2f47cc;
        }
    }
    ctx->pc = 0x2F47B8u;
label_2f47b8:
    // 0x2f47b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f47b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f47bc:
    // 0x2f47bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f47bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f47c0:
    // 0x2f47c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f47c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f47c4:
    // 0x2f47c4: 0xa0f809  jalr        $a1
label_2f47c8:
    if (ctx->pc == 0x2F47C8u) {
        ctx->pc = 0x2F47CCu;
        goto label_2f47cc;
    }
    ctx->pc = 0x2F47C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F47CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F47C4u, 0x2F47CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F47CCu;
label_2f47cc:
    // 0x2f47cc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f47ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f47d0:
    // 0x2f47d0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f47d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f47d4:
    // 0x2f47d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f47d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f47d8:
    // 0x2f47d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f47d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f47dc:
    // 0x2f47dc: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
label_2f47e0:
    if (ctx->pc == 0x2F47E0u) {
        ctx->pc = 0x2F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47DCu;
        // 0x2f47e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47E4u;
        goto label_2f47e4;
    }
    ctx->pc = 0x2F47DCu;
    {
        const bool branch_taken_0x2f47dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47DCu;
        // 0x2f47e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47dc) {
            ctx->pc = 0x2F4848u;
            goto label_2f4848;
        }
    }
    ctx->pc = 0x2F47E4u;
label_2f47e4:
    // 0x2f47e4: 0x10000014  b           . + 4 + (0x14 << 2)
label_2f47e8:
    if (ctx->pc == 0x2F47E8u) {
        ctx->pc = 0x2F47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47E4u;
        // 0x2f47e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47ECu;
        goto label_2f47ec;
    }
    ctx->pc = 0x2F47E4u;
    {
        const bool branch_taken_0x2f47e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47E4u;
        // 0x2f47e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47e4) {
            ctx->pc = 0x2F4838u;
            goto label_2f4838;
        }
    }
    ctx->pc = 0x2F47ECu;
label_2f47ec:
    // 0x2f47ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f47ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f47f0:
    // 0x2f47f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f47f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f47f4:
    // 0x2f47f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f47f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f47f8:
    // 0x2f47f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f47fc:
    if (ctx->pc == 0x2F47FCu) {
        ctx->pc = 0x2F47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47F8u;
        // 0x2f47fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4800u;
        goto label_2f4800;
    }
    ctx->pc = 0x2F47F8u;
    {
        const bool branch_taken_0x2f47f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47F8u;
        // 0x2f47fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47f8) {
            ctx->pc = 0x2F4814u;
            goto label_2f4814;
        }
    }
    ctx->pc = 0x2F4800u;
label_2f4800:
    // 0x2f4800: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4804:
    // 0x2f4804: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4808:
    // 0x2f4808: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f480c:
    // 0x2f480c: 0xa0f809  jalr        $a1
label_2f4810:
    if (ctx->pc == 0x2F4810u) {
        ctx->pc = 0x2F4814u;
        goto label_2f4814;
    }
    ctx->pc = 0x2F480Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4814u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F480Cu, 0x2F4814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4814u;
label_2f4814:
    // 0x2f4814: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f4814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f4818:
    // 0x2f4818: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f481c:
    // 0x2f481c: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f481cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f4820:
    // 0x2f4820: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f4820u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4824:
    // 0x2f4824: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f4824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4828:
    // 0x2f4828: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f4828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f482c:
    // 0x2f482c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f4830:
    if (ctx->pc == 0x2F4830u) {
        ctx->pc = 0x2F4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F482Cu;
        // 0x2f4830: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4834u;
        goto label_2f4834;
    }
    ctx->pc = 0x2F482Cu;
    {
        const bool branch_taken_0x2f482c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F482Cu;
        // 0x2f4830: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f482c) {
            ctx->pc = 0x2F4848u;
            goto label_2f4848;
        }
    }
    ctx->pc = 0x2F4834u;
label_2f4834:
    // 0x2f4834: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4838:
    // 0x2f4838: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f483c:
    // 0x2f483c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f483cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4840:
    // 0x2f4840: 0xa0f809  jalr        $a1
label_2f4844:
    if (ctx->pc == 0x2F4844u) {
        ctx->pc = 0x2F4848u;
        goto label_2f4848;
    }
    ctx->pc = 0x2F4840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4848u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4840u, 0x2F4848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4848u;
label_2f4848:
    // 0x2f4848: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f4848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f484c:
    // 0x2f484c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2f484cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2f4850:
    // 0x2f4850: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2f4850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2f4854:
    // 0x2f4854: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2f4854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2f4858:
    // 0x2f4858: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2f4858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2f485c:
    // 0x2f485c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2f485cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f4860:
    // 0x2f4860: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2f4860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f4864:
    // 0x2f4864: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2f4864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f4868:
    // 0x2f4868: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f4868u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f486c:
    // 0x2f486c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x2f486cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f4870:
    // 0x2f4870: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2f4870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2f4874:
    // 0x2f4874: 0x3e00008  jr          $ra
label_2f4878:
    if (ctx->pc == 0x2F4878u) {
        ctx->pc = 0x2F4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4874u;
        // 0x2f4878: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F487Cu;
        goto label_fallthrough_0x2f4874;
    }
    ctx->pc = 0x2F4874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4874u;
        // 0x2f4878: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f4874:
    ctx->pc = 0x2F487Cu;
}
