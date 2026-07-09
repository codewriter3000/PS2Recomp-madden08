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

// Function: FUN_003d4558
// Address: 0x3d4558 - 0x3d4748
void FUN_003d4558_0x3d4558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4558_0x3d4558");
#endif

    switch (ctx->pc) {
        case 0x3d4558u: goto label_3d4558;
        case 0x3d455cu: goto label_3d455c;
        case 0x3d4560u: goto label_3d4560;
        case 0x3d4564u: goto label_3d4564;
        case 0x3d4568u: goto label_3d4568;
        case 0x3d456cu: goto label_3d456c;
        case 0x3d4570u: goto label_3d4570;
        case 0x3d4574u: goto label_3d4574;
        case 0x3d4578u: goto label_3d4578;
        case 0x3d457cu: goto label_3d457c;
        case 0x3d4580u: goto label_3d4580;
        case 0x3d4584u: goto label_3d4584;
        case 0x3d4588u: goto label_3d4588;
        case 0x3d458cu: goto label_3d458c;
        case 0x3d4590u: goto label_3d4590;
        case 0x3d4594u: goto label_3d4594;
        case 0x3d4598u: goto label_3d4598;
        case 0x3d459cu: goto label_3d459c;
        case 0x3d45a0u: goto label_3d45a0;
        case 0x3d45a4u: goto label_3d45a4;
        case 0x3d45a8u: goto label_3d45a8;
        case 0x3d45acu: goto label_3d45ac;
        case 0x3d45b0u: goto label_3d45b0;
        case 0x3d45b4u: goto label_3d45b4;
        case 0x3d45b8u: goto label_3d45b8;
        case 0x3d45bcu: goto label_3d45bc;
        case 0x3d45c0u: goto label_3d45c0;
        case 0x3d45c4u: goto label_3d45c4;
        case 0x3d45c8u: goto label_3d45c8;
        case 0x3d45ccu: goto label_3d45cc;
        case 0x3d45d0u: goto label_3d45d0;
        case 0x3d45d4u: goto label_3d45d4;
        case 0x3d45d8u: goto label_3d45d8;
        case 0x3d45dcu: goto label_3d45dc;
        case 0x3d45e0u: goto label_3d45e0;
        case 0x3d45e4u: goto label_3d45e4;
        case 0x3d45e8u: goto label_3d45e8;
        case 0x3d45ecu: goto label_3d45ec;
        case 0x3d45f0u: goto label_3d45f0;
        case 0x3d45f4u: goto label_3d45f4;
        case 0x3d45f8u: goto label_3d45f8;
        case 0x3d45fcu: goto label_3d45fc;
        case 0x3d4600u: goto label_3d4600;
        case 0x3d4604u: goto label_3d4604;
        case 0x3d4608u: goto label_3d4608;
        case 0x3d460cu: goto label_3d460c;
        case 0x3d4610u: goto label_3d4610;
        case 0x3d4614u: goto label_3d4614;
        case 0x3d4618u: goto label_3d4618;
        case 0x3d461cu: goto label_3d461c;
        case 0x3d4620u: goto label_3d4620;
        case 0x3d4624u: goto label_3d4624;
        case 0x3d4628u: goto label_3d4628;
        case 0x3d462cu: goto label_3d462c;
        case 0x3d4630u: goto label_3d4630;
        case 0x3d4634u: goto label_3d4634;
        case 0x3d4638u: goto label_3d4638;
        case 0x3d463cu: goto label_3d463c;
        case 0x3d4640u: goto label_3d4640;
        case 0x3d4644u: goto label_3d4644;
        case 0x3d4648u: goto label_3d4648;
        case 0x3d464cu: goto label_3d464c;
        case 0x3d4650u: goto label_3d4650;
        case 0x3d4654u: goto label_3d4654;
        case 0x3d4658u: goto label_3d4658;
        case 0x3d465cu: goto label_3d465c;
        case 0x3d4660u: goto label_3d4660;
        case 0x3d4664u: goto label_3d4664;
        case 0x3d4668u: goto label_3d4668;
        case 0x3d466cu: goto label_3d466c;
        case 0x3d4670u: goto label_3d4670;
        case 0x3d4674u: goto label_3d4674;
        case 0x3d4678u: goto label_3d4678;
        case 0x3d467cu: goto label_3d467c;
        case 0x3d4680u: goto label_3d4680;
        case 0x3d4684u: goto label_3d4684;
        case 0x3d4688u: goto label_3d4688;
        case 0x3d468cu: goto label_3d468c;
        case 0x3d4690u: goto label_3d4690;
        case 0x3d4694u: goto label_3d4694;
        case 0x3d4698u: goto label_3d4698;
        case 0x3d469cu: goto label_3d469c;
        case 0x3d46a0u: goto label_3d46a0;
        case 0x3d46a4u: goto label_3d46a4;
        case 0x3d46a8u: goto label_3d46a8;
        case 0x3d46acu: goto label_3d46ac;
        case 0x3d46b0u: goto label_3d46b0;
        case 0x3d46b4u: goto label_3d46b4;
        case 0x3d46b8u: goto label_3d46b8;
        case 0x3d46bcu: goto label_3d46bc;
        case 0x3d46c0u: goto label_3d46c0;
        case 0x3d46c4u: goto label_3d46c4;
        case 0x3d46c8u: goto label_3d46c8;
        case 0x3d46ccu: goto label_3d46cc;
        case 0x3d46d0u: goto label_3d46d0;
        case 0x3d46d4u: goto label_3d46d4;
        case 0x3d46d8u: goto label_3d46d8;
        case 0x3d46dcu: goto label_3d46dc;
        case 0x3d46e0u: goto label_3d46e0;
        case 0x3d46e4u: goto label_3d46e4;
        case 0x3d46e8u: goto label_3d46e8;
        case 0x3d46ecu: goto label_3d46ec;
        case 0x3d46f0u: goto label_3d46f0;
        case 0x3d46f4u: goto label_3d46f4;
        case 0x3d46f8u: goto label_3d46f8;
        case 0x3d46fcu: goto label_3d46fc;
        case 0x3d4700u: goto label_3d4700;
        case 0x3d4704u: goto label_3d4704;
        case 0x3d4708u: goto label_3d4708;
        case 0x3d470cu: goto label_3d470c;
        case 0x3d4710u: goto label_3d4710;
        case 0x3d4714u: goto label_3d4714;
        case 0x3d4718u: goto label_3d4718;
        case 0x3d471cu: goto label_3d471c;
        case 0x3d4720u: goto label_3d4720;
        case 0x3d4724u: goto label_3d4724;
        case 0x3d4728u: goto label_3d4728;
        case 0x3d472cu: goto label_3d472c;
        case 0x3d4730u: goto label_3d4730;
        case 0x3d4734u: goto label_3d4734;
        case 0x3d4738u: goto label_3d4738;
        case 0x3d473cu: goto label_3d473c;
        case 0x3d4740u: goto label_3d4740;
        case 0x3d4744u: goto label_3d4744;
        default: break;
    }

    ctx->pc = 0x3d4558u;

label_3d4558:
    // 0x3d4558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d4558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3d455c:
    // 0x3d455c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3d4560:
    // 0x3d4560: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d4560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3d4564:
    // 0x3d4564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d4568:
    // 0x3d4568: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d4568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3d456c:
    // 0x3d456c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d456cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d4570:
    // 0x3d4570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d4574:
    // 0x3d4574: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d4574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3d4578:
    // 0x3d4578: 0x8e024040  lw          $v0, 0x4040($s0)
    ctx->pc = 0x3d4578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16448)));
label_3d457c:
    // 0x3d457c: 0x40f809  jalr        $v0
label_3d4580:
    if (ctx->pc == 0x3D4580u) {
        ctx->pc = 0x3D4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D457Cu;
        // 0x3d4580: 0x8e04403c  lw          $a0, 0x403C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4584u;
        goto label_3d4584;
    }
    ctx->pc = 0x3D457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D4584u);
        ctx->pc = 0x3D4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D457Cu;
        // 0x3d4580: 0x8e04403c  lw          $a0, 0x403C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16444)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D457Cu, 0x3D4584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D4584u;
label_3d4584:
    // 0x3d4584: 0xc0f48aa  jal         func_3D22A8
label_3d4588:
    if (ctx->pc == 0x3D4588u) {
        ctx->pc = 0x3D4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4584u;
        // 0x3d4588: 0xae024020  sw          $v0, 0x4020($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D458Cu;
        goto label_3d458c;
    }
    ctx->pc = 0x3D4584u;
    SET_GPR_U32(ctx, 31, 0x3D458Cu);
    ctx->pc = 0x3D4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4584u;
    // 0x3d4588: 0xae024020  sw          $v0, 0x4020($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D4584u, 0x3D458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D458Cu;
label_3d458c:
    // 0x3d458c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3d458cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d4590:
    // 0x3d4590: 0x8e024038  lw          $v0, 0x4038($s0)
    ctx->pc = 0x3d4590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16440)));
label_3d4594:
    // 0x3d4594: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3d4598:
    if (ctx->pc == 0x3D4598u) {
        ctx->pc = 0x3D4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4594u;
        // 0x3d4598: 0xae094038  sw          $t1, 0x4038($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D459Cu;
        goto label_3d459c;
    }
    ctx->pc = 0x3D4594u;
    {
        const bool branch_taken_0x3d4594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d4594) {
            ctx->pc = 0x3D4598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4594u;
            // 0x3d4598: 0xae094038  sw          $t1, 0x4038($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D459Cu;
            goto label_3d459c;
        }
    }
    ctx->pc = 0x3D459Cu;
label_3d459c:
    // 0x3d459c: 0x8e024034  lw          $v0, 0x4034($s0)
    ctx->pc = 0x3d459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16436)));
label_3d45a0:
    // 0x3d45a0: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x3d45a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_3d45a4:
    // 0x3d45a4: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_3d45a8:
    if (ctx->pc == 0x3D45A8u) {
        ctx->pc = 0x3D45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D45A4u;
        // 0x3d45a8: 0x8e034038  lw          $v1, 0x4038($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D45ACu;
        goto label_3d45ac;
    }
    ctx->pc = 0x3D45A4u;
    {
        const bool branch_taken_0x3d45a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d45a4) {
            ctx->pc = 0x3D45A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D45A4u;
            // 0x3d45a8: 0x8e034038  lw          $v1, 0x4038($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4638u;
            goto label_3d4638;
        }
    }
    ctx->pc = 0x3D45ACu;
label_3d45ac:
    // 0x3d45ac: 0x8e044020  lw          $a0, 0x4020($s0)
    ctx->pc = 0x3d45acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16416)));
label_3d45b0:
    // 0x3d45b0: 0x8e034024  lw          $v1, 0x4024($s0)
    ctx->pc = 0x3d45b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d45b4:
    // 0x3d45b4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3d45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3d45b8:
    // 0x3d45b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3d45bc:
    if (ctx->pc == 0x3D45BCu) {
        ctx->pc = 0x3D45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D45B8u;
        // 0x3d45bc: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D45C0u;
        goto label_3d45c0;
    }
    ctx->pc = 0x3D45B8u;
    {
        const bool branch_taken_0x3d45b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d45b8) {
            ctx->pc = 0x3D45BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D45B8u;
            // 0x3d45bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D45C0u;
            goto label_3d45c0;
        }
    }
    ctx->pc = 0x3D45C0u;
label_3d45c0:
    // 0x3d45c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d45c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d45c4:
    // 0x3d45c4: 0x8e05402c  lw          $a1, 0x402C($s0)
    ctx->pc = 0x3d45c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16428)));
label_3d45c8:
    // 0x3d45c8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3d45c8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_3d45cc:
    // 0x3d45cc: 0x1012  mflo        $v0
    ctx->pc = 0x3d45ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_3d45d0:
    // 0x3d45d0: 0x45202a  slt         $a0, $v0, $a1
    ctx->pc = 0x3d45d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_3d45d4:
    // 0x3d45d4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_3d45d8:
    if (ctx->pc == 0x3D45D8u) {
        ctx->pc = 0x3D45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D45D4u;
        // 0x3d45d8: 0xae024028  sw          $v0, 0x4028($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16424), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D45DCu;
        goto label_3d45dc;
    }
    ctx->pc = 0x3D45D4u;
    {
        const bool branch_taken_0x3d45d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D45D4u;
        // 0x3d45d8: 0xae024028  sw          $v0, 0x4028($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16424), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d45d4) {
            ctx->pc = 0x3D45E0u;
            goto label_3d45e0;
        }
    }
    ctx->pc = 0x3D45DCu;
label_3d45dc:
    // 0x3d45dc: 0xae054028  sw          $a1, 0x4028($s0)
    ctx->pc = 0x3d45dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16424), GPR_U32(ctx, 5));
label_3d45e0:
    // 0x3d45e0: 0x8e024028  lw          $v0, 0x4028($s0)
    ctx->pc = 0x3d45e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16424)));
label_3d45e4:
    // 0x3d45e4: 0x8e034030  lw          $v1, 0x4030($s0)
    ctx->pc = 0x3d45e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16432)));
label_3d45e8:
    // 0x3d45e8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3d45e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3d45ec:
    // 0x3d45ec: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3d45f0:
    if (ctx->pc == 0x3D45F0u) {
        ctx->pc = 0x3D45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D45ECu;
        // 0x3d45f0: 0xae034028  sw          $v1, 0x4028($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16424), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D45F4u;
        goto label_3d45f4;
    }
    ctx->pc = 0x3D45ECu;
    {
        const bool branch_taken_0x3d45ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d45ec) {
            ctx->pc = 0x3D45F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D45ECu;
            // 0x3d45f0: 0xae034028  sw          $v1, 0x4028($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16424), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D45F4u;
            goto label_3d45f4;
        }
    }
    ctx->pc = 0x3D45F4u;
label_3d45f4:
    // 0x3d45f4: 0x8e034024  lw          $v1, 0x4024($s0)
    ctx->pc = 0x3d45f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d45f8:
    // 0x3d45f8: 0x240201f4  addiu       $v0, $zero, 0x1F4
    ctx->pc = 0x3d45f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
label_3d45fc:
    // 0x3d45fc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x3d45fcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3d4600:
    // 0x3d4600: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3d4604:
    if (ctx->pc == 0x3D4604u) {
        ctx->pc = 0x3D4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4600u;
        // 0x3d4604: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4608u;
        goto label_3d4608;
    }
    ctx->pc = 0x3D4600u;
    {
        const bool branch_taken_0x3d4600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d4600) {
            ctx->pc = 0x3D4604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4600u;
            // 0x3d4604: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4608u;
            goto label_3d4608;
        }
    }
    ctx->pc = 0x3D4608u;
label_3d4608:
    // 0x3d4608: 0x8e024028  lw          $v0, 0x4028($s0)
    ctx->pc = 0x3d4608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16424)));
label_3d460c:
    // 0x3d460c: 0x2012  mflo        $a0
    ctx->pc = 0x3d460cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_3d4610:
    // 0x3d4610: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3d4610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3d4614:
    // 0x3d4614: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3d4618:
    if (ctx->pc == 0x3D4618u) {
        ctx->pc = 0x3D4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4614u;
        // 0x3d4618: 0x8e024024  lw          $v0, 0x4024($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D461Cu;
        goto label_3d461c;
    }
    ctx->pc = 0x3D4614u;
    {
        const bool branch_taken_0x3d4614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d4614) {
            ctx->pc = 0x3D4618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4614u;
            // 0x3d4618: 0x8e024024  lw          $v0, 0x4024($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D462Cu;
            goto label_3d462c;
        }
    }
    ctx->pc = 0x3D461Cu;
label_3d461c:
    // 0x3d461c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3d4620:
    if (ctx->pc == 0x3D4620u) {
        ctx->pc = 0x3D4620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D461Cu;
        // 0x3d4620: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4624u;
        goto label_3d4624;
    }
    ctx->pc = 0x3D461Cu;
    {
        const bool branch_taken_0x3d461c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d461c) {
            ctx->pc = 0x3D4620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D461Cu;
            // 0x3d4620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4624u;
            goto label_3d4624;
        }
    }
    ctx->pc = 0x3D4624u;
label_3d4624:
    // 0x3d4624: 0xae044028  sw          $a0, 0x4028($s0)
    ctx->pc = 0x3d4624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16424), GPR_U32(ctx, 4));
label_3d4628:
    // 0x3d4628: 0x8e024024  lw          $v0, 0x4024($s0)
    ctx->pc = 0x3d4628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d462c:
    // 0x3d462c: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x3d462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_3d4630:
    // 0x3d4630: 0xae024034  sw          $v0, 0x4034($s0)
    ctx->pc = 0x3d4630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16436), GPR_U32(ctx, 2));
label_3d4634:
    // 0x3d4634: 0x8e034038  lw          $v1, 0x4038($s0)
    ctx->pc = 0x3d4634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16440)));
label_3d4638:
    // 0x3d4638: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d4638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d463c:
    // 0x3d463c: 0x8e084024  lw          $t0, 0x4024($s0)
    ctx->pc = 0x3d463cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d4640:
    // 0x3d4640: 0x693823  subu        $a3, $v1, $t1
    ctx->pc = 0x3d4640u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_3d4644:
    // 0x3d4644: 0x8e064010  lw          $a2, 0x4010($s0)
    ctx->pc = 0x3d4644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16400)));
label_3d4648:
    // 0x3d4648: 0x8e044004  lw          $a0, 0x4004($s0)
    ctx->pc = 0x3d4648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
label_3d464c:
    // 0x3d464c: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x3d464cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_3d4650:
    // 0x3d4650: 0x2380a  movz        $a3, $zero, $v0
    ctx->pc = 0x3d4650u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_3d4654:
    // 0x3d4654: 0x82840  sll         $a1, $t0, 1
    ctx->pc = 0x3d4654u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_3d4658:
    // 0x3d4658: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x3d4658u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3d465c:
    // 0x3d465c: 0x8e034028  lw          $v1, 0x4028($s0)
    ctx->pc = 0x3d465cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16424)));
label_3d4660:
    // 0x3d4660: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x3d4660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
label_3d4664:
    // 0x3d4664: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x3d4664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_3d4668:
    // 0x3d4668: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x3d4668u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_3d466c:
    // 0x3d466c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_3d4670:
    if (ctx->pc == 0x3D4670u) {
        ctx->pc = 0x3D4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D466Cu;
        // 0x3d4670: 0xa2380b  movn        $a3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4674u;
        goto label_3d4674;
    }
    ctx->pc = 0x3D466Cu;
    {
        const bool branch_taken_0x3d466c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D466Cu;
        // 0x3d4670: 0xa2380b  movn        $a3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d466c) {
            ctx->pc = 0x3D4690u;
            goto label_3d4690;
        }
    }
    ctx->pc = 0x3D4674u;
label_3d4674:
    // 0x3d4674: 0x817c2  srl         $v0, $t0, 31
    ctx->pc = 0x3d4674u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
label_3d4678:
    // 0x3d4678: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x3d4678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_3d467c:
    // 0x3d467c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x3d467cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_3d4680:
    // 0x3d4680: 0xe2182a  slt         $v1, $a3, $v0
    ctx->pc = 0x3d4680u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3d4684:
    // 0x3d4684: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_3d4688:
    if (ctx->pc == 0x3D4688u) {
        ctx->pc = 0x3D4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4684u;
        // 0x3d4688: 0x1221021  addu        $v0, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D468Cu;
        goto label_3d468c;
    }
    ctx->pc = 0x3D4684u;
    {
        const bool branch_taken_0x3d4684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4684u;
        // 0x3d4688: 0x1221021  addu        $v0, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4684) {
            ctx->pc = 0x3D4690u;
            goto label_3d4690;
        }
    }
    ctx->pc = 0x3D468Cu;
label_3d468c:
    // 0x3d468c: 0xae024038  sw          $v0, 0x4038($s0)
    ctx->pc = 0x3d468cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 2));
label_3d4690:
    // 0x3d4690: 0x8e034038  lw          $v1, 0x4038($s0)
    ctx->pc = 0x3d4690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16440)));
label_3d4694:
    // 0x3d4694: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d4694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d4698:
    // 0x3d4698: 0x693823  subu        $a3, $v1, $t1
    ctx->pc = 0x3d4698u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_3d469c:
    // 0x3d469c: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x3d469cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_3d46a0:
    // 0x3d46a0: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
label_3d46a4:
    if (ctx->pc == 0x3D46A4u) {
        ctx->pc = 0x3D46A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46A0u;
        // 0x3d46a4: 0x2380a  movz        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46A8u;
        goto label_3d46a8;
    }
    ctx->pc = 0x3D46A0u;
    {
        const bool branch_taken_0x3d46a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D46A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46A0u;
        // 0x3d46a4: 0x2380a  movz        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d46a0) {
            ctx->pc = 0x3D46D8u;
            goto label_3d46d8;
        }
    }
    ctx->pc = 0x3D46A8u;
label_3d46a8:
    // 0x3d46a8: 0x8e024024  lw          $v0, 0x4024($s0)
    ctx->pc = 0x3d46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d46ac:
    // 0x3d46ac: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3d46b0:
    if (ctx->pc == 0x3D46B0u) {
        ctx->pc = 0x3D46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46ACu;
        // 0x3d46b0: 0x8e034008  lw          $v1, 0x4008($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46B4u;
        goto label_3d46b4;
    }
    ctx->pc = 0x3D46ACu;
    {
        const bool branch_taken_0x3d46ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d46ac) {
            ctx->pc = 0x3D46B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D46ACu;
            // 0x3d46b0: 0x8e034008  lw          $v1, 0x4008($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D46C0u;
            goto label_3d46c0;
        }
    }
    ctx->pc = 0x3D46B4u;
label_3d46b4:
    // 0x3d46b4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x3d46b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_3d46b8:
    // 0x3d46b8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3d46bc:
    if (ctx->pc == 0x3D46BCu) {
        ctx->pc = 0x3D46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46B8u;
        // 0x3d46bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46C0u;
        goto label_3d46c0;
    }
    ctx->pc = 0x3D46B8u;
    {
        const bool branch_taken_0x3d46b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46B8u;
        // 0x3d46bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d46b8) {
            ctx->pc = 0x3D46D8u;
            goto label_3d46d8;
        }
    }
    ctx->pc = 0x3D46C0u;
label_3d46c0:
    // 0x3d46c0: 0x8e024004  lw          $v0, 0x4004($s0)
    ctx->pc = 0x3d46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
label_3d46c4:
    // 0x3d46c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_3d46c8:
    if (ctx->pc == 0x3D46C8u) {
        ctx->pc = 0x3D46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46C4u;
        // 0x3d46c8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46CCu;
        goto label_3d46cc;
    }
    ctx->pc = 0x3D46C4u;
    {
        const bool branch_taken_0x3d46c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46C4u;
        // 0x3d46c8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d46c4) {
            ctx->pc = 0x3D46D4u;
            goto label_3d46d4;
        }
    }
    ctx->pc = 0x3D46CCu;
label_3d46cc:
    // 0x3d46cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_3d46d0:
    if (ctx->pc == 0x3D46D0u) {
        ctx->pc = 0x3D46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46CCu;
        // 0x3d46d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46D4u;
        goto label_3d46d4;
    }
    ctx->pc = 0x3D46CCu;
    {
        const bool branch_taken_0x3d46cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46CCu;
        // 0x3d46d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d46cc) {
            ctx->pc = 0x3D46D8u;
            goto label_3d46d8;
        }
    }
    ctx->pc = 0x3D46D4u;
label_3d46d4:
    // 0x3d46d4: 0xae270000  sw          $a3, 0x0($s1)
    ctx->pc = 0x3d46d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
label_3d46d8:
    // 0x3d46d8: 0x52400016  beql        $s2, $zero, . + 4 + (0x16 << 2)
label_3d46dc:
    if (ctx->pc == 0x3D46DCu) {
        ctx->pc = 0x3D46DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46D8u;
        // 0x3d46dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46E0u;
        goto label_3d46e0;
    }
    ctx->pc = 0x3D46D8u;
    {
        const bool branch_taken_0x3d46d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d46d8) {
            ctx->pc = 0x3D46DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D46D8u;
            // 0x3d46dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4734u;
            goto label_3d4734;
        }
    }
    ctx->pc = 0x3D46E0u;
label_3d46e0:
    // 0x3d46e0: 0x8e034010  lw          $v1, 0x4010($s0)
    ctx->pc = 0x3d46e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16400)));
label_3d46e4:
    // 0x3d46e4: 0x8e02400c  lw          $v0, 0x400C($s0)
    ctx->pc = 0x3d46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16396)));
label_3d46e8:
    // 0x3d46e8: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_3d46ec:
    if (ctx->pc == 0x3D46ECu) {
        ctx->pc = 0x3D46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46E8u;
        // 0x3d46ec: 0x8e044004  lw          $a0, 0x4004($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46F0u;
        goto label_3d46f0;
    }
    ctx->pc = 0x3D46E8u;
    {
        const bool branch_taken_0x3d46e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d46e8) {
            ctx->pc = 0x3D46ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D46E8u;
            // 0x3d46ec: 0x8e044004  lw          $a0, 0x4004($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4710u;
            goto label_3d4710;
        }
    }
    ctx->pc = 0x3D46F0u;
label_3d46f0:
    // 0x3d46f0: 0x8e024004  lw          $v0, 0x4004($s0)
    ctx->pc = 0x3d46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
label_3d46f4:
    // 0x3d46f4: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_3d46f8:
    if (ctx->pc == 0x3D46F8u) {
        ctx->pc = 0x3D46F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46F4u;
        // 0x3d46f8: 0x8e044004  lw          $a0, 0x4004($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D46FCu;
        goto label_3d46fc;
    }
    ctx->pc = 0x3D46F4u;
    {
        const bool branch_taken_0x3d46f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d46f4) {
            ctx->pc = 0x3D46F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D46F4u;
            // 0x3d46f8: 0x8e044004  lw          $a0, 0x4004($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D470Cu;
            goto label_3d470c;
        }
    }
    ctx->pc = 0x3D46FCu;
label_3d46fc:
    // 0x3d46fc: 0xc0f51e0  jal         func_3D4780
label_3d4700:
    if (ctx->pc == 0x3D4700u) {
        ctx->pc = 0x3D4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D46FCu;
        // 0x3d4700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4704u;
        goto label_3d4704;
    }
    ctx->pc = 0x3D46FCu;
    SET_GPR_U32(ctx, 31, 0x3D4704u);
    ctx->pc = 0x3D4700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D46FCu;
    // 0x3d4700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4780u, 0x3D46FCu, 0x3D4704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4704u;
label_3d4704:
    // 0x3d4704: 0x8e034010  lw          $v1, 0x4010($s0)
    ctx->pc = 0x3d4704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16400)));
label_3d4708:
    // 0x3d4708: 0x8e044004  lw          $a0, 0x4004($s0)
    ctx->pc = 0x3d4708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
label_3d470c:
    // 0x3d470c: 0x8e02400c  lw          $v0, 0x400C($s0)
    ctx->pc = 0x3d470cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16396)));
label_3d4710:
    // 0x3d4710: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x3d4710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_3d4714:
    // 0x3d4714: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x3d4714u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3d4718:
    // 0x3d4718: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3d4718u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d471c:
    // 0x3d471c: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x3d471cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
label_3d4720:
    // 0x3d4720: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x3d4720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_3d4724:
    // 0x3d4724: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x3d4724u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_3d4728:
    // 0x3d4728: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x3d4728u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_3d472c:
    // 0x3d472c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x3d472cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_3d4730:
    // 0x3d4730: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d4730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d4734:
    // 0x3d4734: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d4734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d4738:
    // 0x3d4738: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d4738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d473c:
    // 0x3d473c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d473cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d4740:
    // 0x3d4740: 0x3e00008  jr          $ra
label_3d4744:
    if (ctx->pc == 0x3D4744u) {
        ctx->pc = 0x3D4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4740u;
        // 0x3d4744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4748u;
        goto label_fallthrough_0x3d4740;
    }
    ctx->pc = 0x3D4740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4740u;
        // 0x3d4744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d4740:
    ctx->pc = 0x3D4748u;
}
