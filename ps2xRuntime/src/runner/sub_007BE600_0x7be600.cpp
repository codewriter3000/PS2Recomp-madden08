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

// Function: sub_007BE600
// Address: 0x7be600 - 0x7be968
void sub_007BE600_0x7be600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BE600_0x7be600");
#endif

    switch (ctx->pc) {
        case 0x7be600u: goto label_7be600;
        case 0x7be604u: goto label_7be604;
        case 0x7be608u: goto label_7be608;
        case 0x7be60cu: goto label_7be60c;
        case 0x7be610u: goto label_7be610;
        case 0x7be614u: goto label_7be614;
        case 0x7be618u: goto label_7be618;
        case 0x7be61cu: goto label_7be61c;
        case 0x7be620u: goto label_7be620;
        case 0x7be624u: goto label_7be624;
        case 0x7be628u: goto label_7be628;
        case 0x7be62cu: goto label_7be62c;
        case 0x7be630u: goto label_7be630;
        case 0x7be634u: goto label_7be634;
        case 0x7be638u: goto label_7be638;
        case 0x7be63cu: goto label_7be63c;
        case 0x7be640u: goto label_7be640;
        case 0x7be644u: goto label_7be644;
        case 0x7be648u: goto label_7be648;
        case 0x7be64cu: goto label_7be64c;
        case 0x7be650u: goto label_7be650;
        case 0x7be654u: goto label_7be654;
        case 0x7be658u: goto label_7be658;
        case 0x7be65cu: goto label_7be65c;
        case 0x7be660u: goto label_7be660;
        case 0x7be664u: goto label_7be664;
        case 0x7be668u: goto label_7be668;
        case 0x7be66cu: goto label_7be66c;
        case 0x7be670u: goto label_7be670;
        case 0x7be674u: goto label_7be674;
        case 0x7be678u: goto label_7be678;
        case 0x7be67cu: goto label_7be67c;
        case 0x7be680u: goto label_7be680;
        case 0x7be684u: goto label_7be684;
        case 0x7be688u: goto label_7be688;
        case 0x7be68cu: goto label_7be68c;
        case 0x7be690u: goto label_7be690;
        case 0x7be694u: goto label_7be694;
        case 0x7be698u: goto label_7be698;
        case 0x7be69cu: goto label_7be69c;
        case 0x7be6a0u: goto label_7be6a0;
        case 0x7be6a4u: goto label_7be6a4;
        case 0x7be6a8u: goto label_7be6a8;
        case 0x7be6acu: goto label_7be6ac;
        case 0x7be6b0u: goto label_7be6b0;
        case 0x7be6b4u: goto label_7be6b4;
        case 0x7be6b8u: goto label_7be6b8;
        case 0x7be6bcu: goto label_7be6bc;
        case 0x7be6c0u: goto label_7be6c0;
        case 0x7be6c4u: goto label_7be6c4;
        case 0x7be6c8u: goto label_7be6c8;
        case 0x7be6ccu: goto label_7be6cc;
        case 0x7be6d0u: goto label_7be6d0;
        case 0x7be6d4u: goto label_7be6d4;
        case 0x7be6d8u: goto label_7be6d8;
        case 0x7be6dcu: goto label_7be6dc;
        case 0x7be6e0u: goto label_7be6e0;
        case 0x7be6e4u: goto label_7be6e4;
        case 0x7be6e8u: goto label_7be6e8;
        case 0x7be6ecu: goto label_7be6ec;
        case 0x7be6f0u: goto label_7be6f0;
        case 0x7be6f4u: goto label_7be6f4;
        case 0x7be6f8u: goto label_7be6f8;
        case 0x7be6fcu: goto label_7be6fc;
        case 0x7be700u: goto label_7be700;
        case 0x7be704u: goto label_7be704;
        case 0x7be708u: goto label_7be708;
        case 0x7be70cu: goto label_7be70c;
        case 0x7be710u: goto label_7be710;
        case 0x7be714u: goto label_7be714;
        case 0x7be718u: goto label_7be718;
        case 0x7be71cu: goto label_7be71c;
        case 0x7be720u: goto label_7be720;
        case 0x7be724u: goto label_7be724;
        case 0x7be728u: goto label_7be728;
        case 0x7be72cu: goto label_7be72c;
        case 0x7be730u: goto label_7be730;
        case 0x7be734u: goto label_7be734;
        case 0x7be738u: goto label_7be738;
        case 0x7be73cu: goto label_7be73c;
        case 0x7be740u: goto label_7be740;
        case 0x7be744u: goto label_7be744;
        case 0x7be748u: goto label_7be748;
        case 0x7be74cu: goto label_7be74c;
        case 0x7be750u: goto label_7be750;
        case 0x7be754u: goto label_7be754;
        case 0x7be758u: goto label_7be758;
        case 0x7be75cu: goto label_7be75c;
        case 0x7be760u: goto label_7be760;
        case 0x7be764u: goto label_7be764;
        case 0x7be768u: goto label_7be768;
        case 0x7be76cu: goto label_7be76c;
        case 0x7be770u: goto label_7be770;
        case 0x7be774u: goto label_7be774;
        case 0x7be778u: goto label_7be778;
        case 0x7be77cu: goto label_7be77c;
        case 0x7be780u: goto label_7be780;
        case 0x7be784u: goto label_7be784;
        case 0x7be788u: goto label_7be788;
        case 0x7be78cu: goto label_7be78c;
        case 0x7be790u: goto label_7be790;
        case 0x7be794u: goto label_7be794;
        case 0x7be798u: goto label_7be798;
        case 0x7be79cu: goto label_7be79c;
        case 0x7be7a0u: goto label_7be7a0;
        case 0x7be7a4u: goto label_7be7a4;
        case 0x7be7a8u: goto label_7be7a8;
        case 0x7be7acu: goto label_7be7ac;
        case 0x7be7b0u: goto label_7be7b0;
        case 0x7be7b4u: goto label_7be7b4;
        case 0x7be7b8u: goto label_7be7b8;
        case 0x7be7bcu: goto label_7be7bc;
        case 0x7be7c0u: goto label_7be7c0;
        case 0x7be7c4u: goto label_7be7c4;
        case 0x7be7c8u: goto label_7be7c8;
        case 0x7be7ccu: goto label_7be7cc;
        case 0x7be7d0u: goto label_7be7d0;
        case 0x7be7d4u: goto label_7be7d4;
        case 0x7be7d8u: goto label_7be7d8;
        case 0x7be7dcu: goto label_7be7dc;
        case 0x7be7e0u: goto label_7be7e0;
        case 0x7be7e4u: goto label_7be7e4;
        case 0x7be7e8u: goto label_7be7e8;
        case 0x7be7ecu: goto label_7be7ec;
        case 0x7be7f0u: goto label_7be7f0;
        case 0x7be7f4u: goto label_7be7f4;
        case 0x7be7f8u: goto label_7be7f8;
        case 0x7be7fcu: goto label_7be7fc;
        case 0x7be800u: goto label_7be800;
        case 0x7be804u: goto label_7be804;
        case 0x7be808u: goto label_7be808;
        case 0x7be80cu: goto label_7be80c;
        case 0x7be810u: goto label_7be810;
        case 0x7be814u: goto label_7be814;
        case 0x7be818u: goto label_7be818;
        case 0x7be81cu: goto label_7be81c;
        case 0x7be820u: goto label_7be820;
        case 0x7be824u: goto label_7be824;
        case 0x7be828u: goto label_7be828;
        case 0x7be82cu: goto label_7be82c;
        case 0x7be830u: goto label_7be830;
        case 0x7be834u: goto label_7be834;
        case 0x7be838u: goto label_7be838;
        case 0x7be83cu: goto label_7be83c;
        case 0x7be840u: goto label_7be840;
        case 0x7be844u: goto label_7be844;
        case 0x7be848u: goto label_7be848;
        case 0x7be84cu: goto label_7be84c;
        case 0x7be850u: goto label_7be850;
        case 0x7be854u: goto label_7be854;
        case 0x7be858u: goto label_7be858;
        case 0x7be85cu: goto label_7be85c;
        case 0x7be860u: goto label_7be860;
        case 0x7be864u: goto label_7be864;
        case 0x7be868u: goto label_7be868;
        case 0x7be86cu: goto label_7be86c;
        case 0x7be870u: goto label_7be870;
        case 0x7be874u: goto label_7be874;
        case 0x7be878u: goto label_7be878;
        case 0x7be87cu: goto label_7be87c;
        case 0x7be880u: goto label_7be880;
        case 0x7be884u: goto label_7be884;
        case 0x7be888u: goto label_7be888;
        case 0x7be88cu: goto label_7be88c;
        case 0x7be890u: goto label_7be890;
        case 0x7be894u: goto label_7be894;
        case 0x7be898u: goto label_7be898;
        case 0x7be89cu: goto label_7be89c;
        case 0x7be8a0u: goto label_7be8a0;
        case 0x7be8a4u: goto label_7be8a4;
        case 0x7be8a8u: goto label_7be8a8;
        case 0x7be8acu: goto label_7be8ac;
        case 0x7be8b0u: goto label_7be8b0;
        case 0x7be8b4u: goto label_7be8b4;
        case 0x7be8b8u: goto label_7be8b8;
        case 0x7be8bcu: goto label_7be8bc;
        case 0x7be8c0u: goto label_7be8c0;
        case 0x7be8c4u: goto label_7be8c4;
        case 0x7be8c8u: goto label_7be8c8;
        case 0x7be8ccu: goto label_7be8cc;
        case 0x7be8d0u: goto label_7be8d0;
        case 0x7be8d4u: goto label_7be8d4;
        case 0x7be8d8u: goto label_7be8d8;
        case 0x7be8dcu: goto label_7be8dc;
        case 0x7be8e0u: goto label_7be8e0;
        case 0x7be8e4u: goto label_7be8e4;
        case 0x7be8e8u: goto label_7be8e8;
        case 0x7be8ecu: goto label_7be8ec;
        case 0x7be8f0u: goto label_7be8f0;
        case 0x7be8f4u: goto label_7be8f4;
        case 0x7be8f8u: goto label_7be8f8;
        case 0x7be8fcu: goto label_7be8fc;
        case 0x7be900u: goto label_7be900;
        case 0x7be904u: goto label_7be904;
        case 0x7be908u: goto label_7be908;
        case 0x7be90cu: goto label_7be90c;
        case 0x7be910u: goto label_7be910;
        case 0x7be914u: goto label_7be914;
        case 0x7be918u: goto label_7be918;
        case 0x7be91cu: goto label_7be91c;
        case 0x7be920u: goto label_7be920;
        case 0x7be924u: goto label_7be924;
        case 0x7be928u: goto label_7be928;
        case 0x7be92cu: goto label_7be92c;
        case 0x7be930u: goto label_7be930;
        case 0x7be934u: goto label_7be934;
        case 0x7be938u: goto label_7be938;
        case 0x7be93cu: goto label_7be93c;
        case 0x7be940u: goto label_7be940;
        case 0x7be944u: goto label_7be944;
        case 0x7be948u: goto label_7be948;
        case 0x7be94cu: goto label_7be94c;
        case 0x7be950u: goto label_7be950;
        case 0x7be954u: goto label_7be954;
        case 0x7be958u: goto label_7be958;
        case 0x7be95cu: goto label_7be95c;
        case 0x7be960u: goto label_7be960;
        case 0x7be964u: goto label_7be964;
        default: break;
    }

    ctx->pc = 0x7be600u;

label_7be600:
    // 0x7be600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7be600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7be604:
    // 0x7be604: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7be604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_7be608:
    // 0x7be608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7be608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7be60c:
    // 0x7be60c: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x7be60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_7be610:
    // 0x7be610: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x7be610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_7be614:
    // 0x7be614: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7be614u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_7be618:
    // 0x7be618: 0x34840100  ori         $a0, $a0, 0x100
    ctx->pc = 0x7be618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
label_7be61c:
    // 0x7be61c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7be61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_7be620:
    // 0x7be620: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
label_7be624:
    if (ctx->pc == 0x7BE624u) {
        ctx->pc = 0x7BE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE620u;
        // 0x7be624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE628u;
        goto label_7be628;
    }
    ctx->pc = 0x7BE620u;
    {
        const bool branch_taken_0x7be620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE620u;
        // 0x7be624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be620) {
            ctx->pc = 0x7BE6F4u;
            goto label_7be6f4;
        }
    }
    ctx->pc = 0x7BE628u;
label_7be628:
    // 0x7be628: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7be628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_7be62c:
    // 0x7be62c: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x7be62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_7be630:
    // 0x7be630: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7be630u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_7be634:
    // 0x7be634: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x7be634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_7be638:
    // 0x7be638: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
label_7be63c:
    if (ctx->pc == 0x7BE63Cu) {
        ctx->pc = 0x7BE63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE638u;
        // 0x7be63c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE640u;
        goto label_7be640;
    }
    ctx->pc = 0x7BE638u;
    {
        const bool branch_taken_0x7be638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE638u;
        // 0x7be63c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be638) {
            ctx->pc = 0x7BE6F4u;
            goto label_7be6f4;
        }
    }
    ctx->pc = 0x7BE640u;
label_7be640:
    // 0x7be640: 0x8f821bd8  lw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
label_7be644:
    // 0x7be644: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
label_7be648:
    if (ctx->pc == 0x7BE648u) {
        ctx->pc = 0x7BE64Cu;
        goto label_7be64c;
    }
    ctx->pc = 0x7BE644u;
    {
        const bool branch_taken_0x7be644 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7be644) {
            ctx->pc = 0x7BE6C0u;
            goto label_7be6c0;
        }
    }
    ctx->pc = 0x7BE64Cu;
label_7be64c:
    // 0x7be64c: 0x8f855948  lw          $a1, 0x5948($gp)
    ctx->pc = 0x7be64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22856)));
label_7be650:
    // 0x7be650: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7be650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be654:
    // 0x7be654: 0x9384592d  lbu         $a0, 0x592D($gp)
    ctx->pc = 0x7be654u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
label_7be658:
    // 0x7be658: 0xc1ef8b2  jal         func_7BE2C8
label_7be65c:
    if (ctx->pc == 0x7BE65Cu) {
        ctx->pc = 0x7BE65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE658u;
        // 0x7be65c: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE660u;
        goto label_7be660;
    }
    ctx->pc = 0x7BE658u;
    SET_GPR_U32(ctx, 31, 0x7BE660u);
    ctx->pc = 0x7BE65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE658u;
    // 0x7be65c: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BE658u, 0x7BE660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE660u;
label_7be660:
    // 0x7be660: 0x8f821bd4  lw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7be660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
label_7be664:
    // 0x7be664: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7be664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7be668:
    // 0x7be668: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
label_7be66c:
    if (ctx->pc == 0x7BE66Cu) {
        ctx->pc = 0x7BE670u;
        goto label_7be670;
    }
    ctx->pc = 0x7BE668u;
    {
        const bool branch_taken_0x7be668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x7be668) {
            ctx->pc = 0x7BE684u;
            goto label_7be684;
        }
    }
    ctx->pc = 0x7BE670u;
label_7be670:
    // 0x7be670: 0x8f821bdc  lw          $v0, 0x1BDC($gp)
    ctx->pc = 0x7be670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7132)));
label_7be674:
    // 0x7be674: 0xaf821bd8  sw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be674u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 2));
label_7be678:
    // 0x7be678: 0x8f831bd4  lw          $v1, 0x1BD4($gp)
    ctx->pc = 0x7be678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
label_7be67c:
    // 0x7be67c: 0xaf831bd0  sw          $v1, 0x1BD0($gp)
    ctx->pc = 0x7be67cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7120), GPR_U32(ctx, 3));
label_7be680:
    // 0x7be680: 0xaf841bd4  sw          $a0, 0x1BD4($gp)
    ctx->pc = 0x7be680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7124), GPR_U32(ctx, 4));
label_7be684:
    // 0x7be684: 0xc1efbe4  jal         func_7BEF90
label_7be688:
    if (ctx->pc == 0x7BE688u) {
        ctx->pc = 0x7BE68Cu;
        goto label_7be68c;
    }
    ctx->pc = 0x7BE684u;
    SET_GPR_U32(ctx, 31, 0x7BE68Cu);
    ctx->pc = 0x7BEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BEF90u, 0x7BE684u, 0x7BE68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE68Cu;
label_7be68c:
    // 0x7be68c: 0x8f821bf4  lw          $v0, 0x1BF4($gp)
    ctx->pc = 0x7be68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7156)));
label_7be690:
    // 0x7be690: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7be694:
    if (ctx->pc == 0x7BE694u) {
        ctx->pc = 0x7BE698u;
        goto label_7be698;
    }
    ctx->pc = 0x7BE690u;
    {
        const bool branch_taken_0x7be690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be690) {
            ctx->pc = 0x7BE6A0u;
            goto label_7be6a0;
        }
    }
    ctx->pc = 0x7BE698u;
label_7be698:
    // 0x7be698: 0x40f809  jalr        $v0
label_7be69c:
    if (ctx->pc == 0x7BE69Cu) {
        ctx->pc = 0x7BE6A0u;
        goto label_7be6a0;
    }
    ctx->pc = 0x7BE698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BE6A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE698u, 0x7BE6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BE6A0u;
label_7be6a0:
    // 0x7be6a0: 0x8f841bd0  lw          $a0, 0x1BD0($gp)
    ctx->pc = 0x7be6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
label_7be6a4:
    // 0x7be6a4: 0xc1f0412  jal         func_7C1048
label_7be6a8:
    if (ctx->pc == 0x7BE6A8u) {
        ctx->pc = 0x7BE6ACu;
        goto label_7be6ac;
    }
    ctx->pc = 0x7BE6A4u;
    SET_GPR_U32(ctx, 31, 0x7BE6ACu);
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x7BE6A4u, 0x7BE6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE6ACu;
label_7be6ac:
    // 0x7be6ac: 0x8f821bd8  lw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
label_7be6b0:
    // 0x7be6b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7be6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7be6b4:
    // 0x7be6b4: 0xaf821bd8  sw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 2));
label_7be6b8:
    // 0x7be6b8: 0x10000007  b           . + 4 + (0x7 << 2)
label_7be6bc:
    if (ctx->pc == 0x7BE6BCu) {
        ctx->pc = 0x7BE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6B8u;
        // 0x7be6bc: 0x9382592d  lbu         $v0, 0x592D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE6C0u;
        goto label_7be6c0;
    }
    ctx->pc = 0x7BE6B8u;
    {
        const bool branch_taken_0x7be6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6B8u;
        // 0x7be6bc: 0x9382592d  lbu         $v0, 0x592D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be6b8) {
            ctx->pc = 0x7BE6D8u;
            goto label_7be6d8;
        }
    }
    ctx->pc = 0x7BE6C0u;
label_7be6c0:
    // 0x7be6c0: 0x8f855948  lw          $a1, 0x5948($gp)
    ctx->pc = 0x7be6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22856)));
label_7be6c4:
    // 0x7be6c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7be6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7be6c8:
    // 0x7be6c8: 0x9384592d  lbu         $a0, 0x592D($gp)
    ctx->pc = 0x7be6c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
label_7be6cc:
    // 0x7be6cc: 0xc1ef8b2  jal         func_7BE2C8
label_7be6d0:
    if (ctx->pc == 0x7BE6D0u) {
        ctx->pc = 0x7BE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6CCu;
        // 0x7be6d0: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE6D4u;
        goto label_7be6d4;
    }
    ctx->pc = 0x7BE6CCu;
    SET_GPR_U32(ctx, 31, 0x7BE6D4u);
    ctx->pc = 0x7BE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE6CCu;
    // 0x7be6d0: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BE6CCu, 0x7BE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE6D4u;
label_7be6d4:
    // 0x7be6d4: 0x9382592d  lbu         $v0, 0x592D($gp)
    ctx->pc = 0x7be6d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
label_7be6d8:
    // 0x7be6d8: 0x8f831bf0  lw          $v1, 0x1BF0($gp)
    ctx->pc = 0x7be6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7152)));
label_7be6dc:
    // 0x7be6dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7be6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7be6e0:
    // 0x7be6e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7be6e4:
    if (ctx->pc == 0x7BE6E4u) {
        ctx->pc = 0x7BE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6E0u;
        // 0x7be6e4: 0xa382592d  sb          $v0, 0x592D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22829), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE6E8u;
        goto label_7be6e8;
    }
    ctx->pc = 0x7BE6E0u;
    {
        const bool branch_taken_0x7be6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6E0u;
        // 0x7be6e4: 0xa382592d  sb          $v0, 0x592D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22829), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be6e0) {
            ctx->pc = 0x7BE6F0u;
            goto label_7be6f0;
        }
    }
    ctx->pc = 0x7BE6E8u;
label_7be6e8:
    // 0x7be6e8: 0x60f809  jalr        $v1
label_7be6ec:
    if (ctx->pc == 0x7BE6ECu) {
        ctx->pc = 0x7BE6F0u;
        goto label_7be6f0;
    }
    ctx->pc = 0x7BE6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BE6F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE6E8u, 0x7BE6F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BE6F0u;
label_7be6f0:
    // 0x7be6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7be6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be6f4:
    // 0x7be6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7be6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7be6f8:
    // 0x7be6f8: 0x3e00008  jr          $ra
label_7be6fc:
    if (ctx->pc == 0x7BE6FCu) {
        ctx->pc = 0x7BE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6F8u;
        // 0x7be6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE700u;
        goto label_7be700;
    }
    ctx->pc = 0x7BE6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE6F8u;
        // 0x7be6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE700u;
label_7be700:
    // 0x7be700: 0x8f831be0  lw          $v1, 0x1BE0($gp)
    ctx->pc = 0x7be700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7136)));
label_7be704:
    // 0x7be704: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7be704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7be708:
    // 0x7be708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7be708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7be70c:
    // 0x7be70c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7be70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be710:
    // 0x7be710: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7be710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7be714:
    // 0x7be714: 0x90457a40  lbu         $a1, 0x7A40($v0)
    ctx->pc = 0x7be714u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31296)));
label_7be718:
    // 0x7be718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7be718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7be71c:
    // 0x7be71c: 0xa3841bfc  sb          $a0, 0x1BFC($gp)
    ctx->pc = 0x7be71cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 4));
label_7be720:
    // 0x7be720: 0xaf831be0  sw          $v1, 0x1BE0($gp)
    ctx->pc = 0x7be720u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7136), GPR_U32(ctx, 3));
label_7be724:
    // 0x7be724: 0x10a00064  beqz        $a1, . + 4 + (0x64 << 2)
label_7be728:
    if (ctx->pc == 0x7BE728u) {
        ctx->pc = 0x7BE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE724u;
        // 0x7be728: 0x8f821c00  lw          $v0, 0x1C00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE72Cu;
        goto label_7be72c;
    }
    ctx->pc = 0x7BE724u;
    {
        const bool branch_taken_0x7be724 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE724u;
        // 0x7be728: 0x8f821c00  lw          $v0, 0x1C00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be724) {
            ctx->pc = 0x7BE8B8u;
            goto label_7be8b8;
        }
    }
    ctx->pc = 0x7BE72Cu;
label_7be72c:
    // 0x7be72c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7be72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7be730:
    // 0x7be730: 0xc1f8028  jal         func_7E00A0
label_7be734:
    if (ctx->pc == 0x7BE734u) {
        ctx->pc = 0x7BE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE730u;
        // 0x7be734: 0xaf821c00  sw          $v0, 0x1C00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE738u;
        goto label_7be738;
    }
    ctx->pc = 0x7BE730u;
    SET_GPR_U32(ctx, 31, 0x7BE738u);
    ctx->pc = 0x7BE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE730u;
    // 0x7be734: 0xaf821c00  sw          $v0, 0x1C00($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E00A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00A0u, 0x7BE730u, 0x7BE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE738u;
label_7be738:
    // 0x7be738: 0x3c031200  lui         $v1, 0x1200
    ctx->pc = 0x7be738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4608 << 16));
label_7be73c:
    // 0x7be73c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7be73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be740:
    // 0x7be740: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x7be740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_7be744:
    // 0x7be744: 0x8f851bec  lw          $a1, 0x1BEC($gp)
    ctx->pc = 0x7be744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7148)));
label_7be748:
    // 0x7be748: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x7be748u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_7be74c:
    // 0x7be74c: 0x2137a  dsrl        $v0, $v0, 13
    ctx->pc = 0x7be74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 13);
label_7be750:
    // 0x7be750: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7be750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7be754:
    // 0x7be754: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7be754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_7be758:
    // 0x7be758: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7be758u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_7be75c:
    // 0x7be75c: 0xaf825948  sw          $v0, 0x5948($gp)
    ctx->pc = 0x7be75cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22856), GPR_U32(ctx, 2));
label_7be760:
    // 0x7be760: 0xaf841bc4  sw          $a0, 0x1BC4($gp)
    ctx->pc = 0x7be760u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7108), GPR_U32(ctx, 4));
label_7be764:
    // 0x7be764: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_7be768:
    if (ctx->pc == 0x7BE768u) {
        ctx->pc = 0x7BE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE764u;
        // 0x7be768: 0x9382593a  lbu         $v0, 0x593A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE76Cu;
        goto label_7be76c;
    }
    ctx->pc = 0x7BE764u;
    {
        const bool branch_taken_0x7be764 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE764u;
        // 0x7be768: 0x9382593a  lbu         $v0, 0x593A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be764) {
            ctx->pc = 0x7BE778u;
            goto label_7be778;
        }
    }
    ctx->pc = 0x7BE76Cu;
label_7be76c:
    // 0x7be76c: 0xa0f809  jalr        $a1
label_7be770:
    if (ctx->pc == 0x7BE770u) {
        ctx->pc = 0x7BE774u;
        goto label_7be774;
    }
    ctx->pc = 0x7BE76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7BE774u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE76Cu, 0x7BE774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BE774u;
label_7be774:
    // 0x7be774: 0x9382593a  lbu         $v0, 0x593A($gp)
    ctx->pc = 0x7be774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
label_7be778:
    // 0x7be778: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7be77c:
    if (ctx->pc == 0x7BE77Cu) {
        ctx->pc = 0x7BE780u;
        goto label_7be780;
    }
    ctx->pc = 0x7BE778u;
    {
        const bool branch_taken_0x7be778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be778) {
            ctx->pc = 0x7BE7A4u;
            goto label_7be7a4;
        }
    }
    ctx->pc = 0x7BE780u;
label_7be780:
    // 0x7be780: 0x93821bc0  lbu         $v0, 0x1BC0($gp)
    ctx->pc = 0x7be780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7104)));
label_7be784:
    // 0x7be784: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7be788:
    if (ctx->pc == 0x7BE788u) {
        ctx->pc = 0x7BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE784u;
        // 0x7be788: 0x9382594d  lbu         $v0, 0x594D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22861)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE78Cu;
        goto label_7be78c;
    }
    ctx->pc = 0x7BE784u;
    {
        const bool branch_taken_0x7be784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE784u;
        // 0x7be788: 0x9382594d  lbu         $v0, 0x594D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22861)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be784) {
            ctx->pc = 0x7BE7A4u;
            goto label_7be7a4;
        }
    }
    ctx->pc = 0x7BE78Cu;
label_7be78c:
    // 0x7be78c: 0x24030170  addiu       $v1, $zero, 0x170
    ctx->pc = 0x7be78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
label_7be790:
    // 0x7be790: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7be790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7be794:
    // 0x7be794: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7be794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7be798:
    // 0x7be798: 0x24848130  addiu       $a0, $a0, -0x7ED0
    ctx->pc = 0x7be798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934832));
label_7be79c:
    // 0x7be79c: 0xc1f02d6  jal         func_7C0B58
label_7be7a0:
    if (ctx->pc == 0x7BE7A0u) {
        ctx->pc = 0x7BE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE79Cu;
        // 0x7be7a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE7A4u;
        goto label_7be7a4;
    }
    ctx->pc = 0x7BE79Cu;
    SET_GPR_U32(ctx, 31, 0x7BE7A4u);
    ctx->pc = 0x7BE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE79Cu;
    // 0x7be7a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0B58u, 0x7BE79Cu, 0x7BE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE7A4u;
label_7be7a4:
    // 0x7be7a4: 0x8f821bc8  lw          $v0, 0x1BC8($gp)
    ctx->pc = 0x7be7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7112)));
label_7be7a8:
    // 0x7be7a8: 0x50400068  beql        $v0, $zero, . + 4 + (0x68 << 2)
label_7be7ac:
    if (ctx->pc == 0x7BE7ACu) {
        ctx->pc = 0x7BE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE7A8u;
        // 0x7be7ac: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE7B0u;
        goto label_7be7b0;
    }
    ctx->pc = 0x7BE7A8u;
    {
        const bool branch_taken_0x7be7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be7a8) {
            ctx->pc = 0x7BE7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE7A8u;
            // 0x7be7ac: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE7B0u;
label_7be7b0:
    // 0x7be7b0: 0x8f821bcc  lw          $v0, 0x1BCC($gp)
    ctx->pc = 0x7be7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7116)));
label_7be7b4:
    // 0x7be7b4: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
label_7be7b8:
    if (ctx->pc == 0x7BE7B8u) {
        ctx->pc = 0x7BE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE7B4u;
        // 0x7be7b8: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE7BCu;
        goto label_7be7bc;
    }
    ctx->pc = 0x7BE7B4u;
    {
        const bool branch_taken_0x7be7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be7b4) {
            ctx->pc = 0x7BE7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE7B4u;
            // 0x7be7b8: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE7BCu;
label_7be7bc:
    // 0x7be7bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7be7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_7be7c0:
    // 0x7be7c0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x7be7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_7be7c4:
    // 0x7be7c4: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x7be7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_7be7c8:
    // 0x7be7c8: 0x34840100  ori         $a0, $a0, 0x100
    ctx->pc = 0x7be7c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
label_7be7cc:
    // 0x7be7cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7be7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_7be7d0:
    // 0x7be7d0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7be7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_7be7d4:
    // 0x7be7d4: 0x5460005d  bnel        $v1, $zero, . + 4 + (0x5D << 2)
label_7be7d8:
    if (ctx->pc == 0x7BE7D8u) {
        ctx->pc = 0x7BE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE7D4u;
        // 0x7be7d8: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE7DCu;
        goto label_7be7dc;
    }
    ctx->pc = 0x7BE7D4u;
    {
        const bool branch_taken_0x7be7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be7d4) {
            ctx->pc = 0x7BE7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE7D4u;
            // 0x7be7d8: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE7DCu;
label_7be7dc:
    // 0x7be7dc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7be7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_7be7e0:
    // 0x7be7e0: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x7be7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_7be7e4:
    // 0x7be7e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7be7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_7be7e8:
    // 0x7be7e8: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x7be7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_7be7ec:
    // 0x7be7ec: 0x54600057  bnel        $v1, $zero, . + 4 + (0x57 << 2)
label_7be7f0:
    if (ctx->pc == 0x7BE7F0u) {
        ctx->pc = 0x7BE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE7ECu;
        // 0x7be7f0: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE7F4u;
        goto label_7be7f4;
    }
    ctx->pc = 0x7BE7ECu;
    {
        const bool branch_taken_0x7be7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be7ec) {
            ctx->pc = 0x7BE7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE7ECu;
            // 0x7be7f0: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE7F4u;
label_7be7f4:
    // 0x7be7f4: 0x8f821bd8  lw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
label_7be7f8:
    // 0x7be7f8: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
label_7be7fc:
    if (ctx->pc == 0x7BE7FCu) {
        ctx->pc = 0x7BE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE7F8u;
        // 0x7be7fc: 0x9382593a  lbu         $v0, 0x593A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE800u;
        goto label_7be800;
    }
    ctx->pc = 0x7BE7F8u;
    {
        const bool branch_taken_0x7be7f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7BE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE7F8u;
        // 0x7be7fc: 0x9382593a  lbu         $v0, 0x593A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be7f8) {
            ctx->pc = 0x7BE874u;
            goto label_7be874;
        }
    }
    ctx->pc = 0x7BE800u;
label_7be800:
    // 0x7be800: 0x8f845948  lw          $a0, 0x5948($gp)
    ctx->pc = 0x7be800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22856)));
label_7be804:
    // 0x7be804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7be804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7be808:
    // 0x7be808: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7be808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be80c:
    // 0x7be80c: 0xc1ef8b2  jal         func_7BE2C8
label_7be810:
    if (ctx->pc == 0x7BE810u) {
        ctx->pc = 0x7BE810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE80Cu;
        // 0x7be810: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE814u;
        goto label_7be814;
    }
    ctx->pc = 0x7BE80Cu;
    SET_GPR_U32(ctx, 31, 0x7BE814u);
    ctx->pc = 0x7BE810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE80Cu;
    // 0x7be810: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BE80Cu, 0x7BE814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE814u;
label_7be814:
    // 0x7be814: 0x8f821bd4  lw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7be814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
label_7be818:
    // 0x7be818: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7be818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7be81c:
    // 0x7be81c: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
label_7be820:
    if (ctx->pc == 0x7BE820u) {
        ctx->pc = 0x7BE824u;
        goto label_7be824;
    }
    ctx->pc = 0x7BE81Cu;
    {
        const bool branch_taken_0x7be81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x7be81c) {
            ctx->pc = 0x7BE838u;
            goto label_7be838;
        }
    }
    ctx->pc = 0x7BE824u;
label_7be824:
    // 0x7be824: 0x8f821bdc  lw          $v0, 0x1BDC($gp)
    ctx->pc = 0x7be824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7132)));
label_7be828:
    // 0x7be828: 0xaf821bd8  sw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be828u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 2));
label_7be82c:
    // 0x7be82c: 0x8f831bd4  lw          $v1, 0x1BD4($gp)
    ctx->pc = 0x7be82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
label_7be830:
    // 0x7be830: 0xaf831bd0  sw          $v1, 0x1BD0($gp)
    ctx->pc = 0x7be830u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7120), GPR_U32(ctx, 3));
label_7be834:
    // 0x7be834: 0xaf841bd4  sw          $a0, 0x1BD4($gp)
    ctx->pc = 0x7be834u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7124), GPR_U32(ctx, 4));
label_7be838:
    // 0x7be838: 0xc1efbe4  jal         func_7BEF90
label_7be83c:
    if (ctx->pc == 0x7BE83Cu) {
        ctx->pc = 0x7BE840u;
        goto label_7be840;
    }
    ctx->pc = 0x7BE838u;
    SET_GPR_U32(ctx, 31, 0x7BE840u);
    ctx->pc = 0x7BEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BEF90u, 0x7BE838u, 0x7BE840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE840u;
label_7be840:
    // 0x7be840: 0x8f821bf4  lw          $v0, 0x1BF4($gp)
    ctx->pc = 0x7be840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7156)));
label_7be844:
    // 0x7be844: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7be848:
    if (ctx->pc == 0x7BE848u) {
        ctx->pc = 0x7BE84Cu;
        goto label_7be84c;
    }
    ctx->pc = 0x7BE844u;
    {
        const bool branch_taken_0x7be844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be844) {
            ctx->pc = 0x7BE854u;
            goto label_7be854;
        }
    }
    ctx->pc = 0x7BE84Cu;
label_7be84c:
    // 0x7be84c: 0x40f809  jalr        $v0
label_7be850:
    if (ctx->pc == 0x7BE850u) {
        ctx->pc = 0x7BE854u;
        goto label_7be854;
    }
    ctx->pc = 0x7BE84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BE854u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE84Cu, 0x7BE854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BE854u;
label_7be854:
    // 0x7be854: 0x8f841bd0  lw          $a0, 0x1BD0($gp)
    ctx->pc = 0x7be854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
label_7be858:
    // 0x7be858: 0xc1f0412  jal         func_7C1048
label_7be85c:
    if (ctx->pc == 0x7BE85Cu) {
        ctx->pc = 0x7BE860u;
        goto label_7be860;
    }
    ctx->pc = 0x7BE858u;
    SET_GPR_U32(ctx, 31, 0x7BE860u);
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x7BE858u, 0x7BE860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE860u;
label_7be860:
    // 0x7be860: 0x8f821bd8  lw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
label_7be864:
    // 0x7be864: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7be864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7be868:
    // 0x7be868: 0xaf821bd8  sw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7be868u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 2));
label_7be86c:
    // 0x7be86c: 0x1000000c  b           . + 4 + (0xC << 2)
label_7be870:
    if (ctx->pc == 0x7BE870u) {
        ctx->pc = 0x7BE870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE86Cu;
        // 0x7be870: 0x8f821bf0  lw          $v0, 0x1BF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE874u;
        goto label_7be874;
    }
    ctx->pc = 0x7BE86Cu;
    {
        const bool branch_taken_0x7be86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE86Cu;
        // 0x7be870: 0x8f821bf0  lw          $v0, 0x1BF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be86c) {
            ctx->pc = 0x7BE8A0u;
            goto label_7be8a0;
        }
    }
    ctx->pc = 0x7BE874u;
label_7be874:
    // 0x7be874: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7be878:
    if (ctx->pc == 0x7BE878u) {
        ctx->pc = 0x7BE87Cu;
        goto label_7be87c;
    }
    ctx->pc = 0x7BE874u;
    {
        const bool branch_taken_0x7be874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be874) {
            ctx->pc = 0x7BE888u;
            goto label_7be888;
        }
    }
    ctx->pc = 0x7BE87Cu;
label_7be87c:
    // 0x7be87c: 0x93821bc0  lbu         $v0, 0x1BC0($gp)
    ctx->pc = 0x7be87cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7104)));
label_7be880:
    // 0x7be880: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7be884:
    if (ctx->pc == 0x7BE884u) {
        ctx->pc = 0x7BE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE880u;
        // 0x7be884: 0x8f821bf0  lw          $v0, 0x1BF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE888u;
        goto label_7be888;
    }
    ctx->pc = 0x7BE880u;
    {
        const bool branch_taken_0x7be880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE880u;
        // 0x7be884: 0x8f821bf0  lw          $v0, 0x1BF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be880) {
            ctx->pc = 0x7BE8A0u;
            goto label_7be8a0;
        }
    }
    ctx->pc = 0x7BE888u;
label_7be888:
    // 0x7be888: 0x8f845948  lw          $a0, 0x5948($gp)
    ctx->pc = 0x7be888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22856)));
label_7be88c:
    // 0x7be88c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7be88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7be890:
    // 0x7be890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7be890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7be894:
    // 0x7be894: 0xc1ef8b2  jal         func_7BE2C8
label_7be898:
    if (ctx->pc == 0x7BE898u) {
        ctx->pc = 0x7BE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE894u;
        // 0x7be898: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE89Cu;
        goto label_7be89c;
    }
    ctx->pc = 0x7BE894u;
    SET_GPR_U32(ctx, 31, 0x7BE89Cu);
    ctx->pc = 0x7BE898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE894u;
    // 0x7be898: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BE894u, 0x7BE89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE89Cu;
label_7be89c:
    // 0x7be89c: 0x8f821bf0  lw          $v0, 0x1BF0($gp)
    ctx->pc = 0x7be89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7152)));
label_7be8a0:
    // 0x7be8a0: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
label_7be8a4:
    if (ctx->pc == 0x7BE8A4u) {
        ctx->pc = 0x7BE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE8A0u;
        // 0x7be8a4: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE8A8u;
        goto label_7be8a8;
    }
    ctx->pc = 0x7BE8A0u;
    {
        const bool branch_taken_0x7be8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be8a0) {
            ctx->pc = 0x7BE8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE8A0u;
            // 0x7be8a4: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE8A8u;
label_7be8a8:
    // 0x7be8a8: 0x40f809  jalr        $v0
label_7be8ac:
    if (ctx->pc == 0x7BE8ACu) {
        ctx->pc = 0x7BE8B0u;
        goto label_7be8b0;
    }
    ctx->pc = 0x7BE8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BE8B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE8A8u, 0x7BE8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BE8B0u;
label_7be8b0:
    // 0x7be8b0: 0x10000026  b           . + 4 + (0x26 << 2)
label_7be8b4:
    if (ctx->pc == 0x7BE8B4u) {
        ctx->pc = 0x7BE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE8B0u;
        // 0x7be8b4: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE8B8u;
        goto label_7be8b8;
    }
    ctx->pc = 0x7BE8B0u;
    {
        const bool branch_taken_0x7be8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE8B0u;
        // 0x7be8b4: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be8b0) {
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE8B8u;
label_7be8b8:
    // 0x7be8b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7be8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7be8bc:
    // 0x7be8bc: 0xc1f8028  jal         func_7E00A0
label_7be8c0:
    if (ctx->pc == 0x7BE8C0u) {
        ctx->pc = 0x7BE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE8BCu;
        // 0x7be8c0: 0xaf821c00  sw          $v0, 0x1C00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE8C4u;
        goto label_7be8c4;
    }
    ctx->pc = 0x7BE8BCu;
    SET_GPR_U32(ctx, 31, 0x7BE8C4u);
    ctx->pc = 0x7BE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE8BCu;
    // 0x7be8c0: 0xaf821c00  sw          $v0, 0x1C00($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E00A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00A0u, 0x7BE8BCu, 0x7BE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE8C4u;
label_7be8c4:
    // 0x7be8c4: 0x3c031200  lui         $v1, 0x1200
    ctx->pc = 0x7be8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4608 << 16));
label_7be8c8:
    // 0x7be8c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7be8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be8cc:
    // 0x7be8cc: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x7be8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_7be8d0:
    // 0x7be8d0: 0x8f851bec  lw          $a1, 0x1BEC($gp)
    ctx->pc = 0x7be8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7148)));
label_7be8d4:
    // 0x7be8d4: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x7be8d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_7be8d8:
    // 0x7be8d8: 0x2137a  dsrl        $v0, $v0, 13
    ctx->pc = 0x7be8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 13);
label_7be8dc:
    // 0x7be8dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7be8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7be8e0:
    // 0x7be8e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7be8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_7be8e4:
    // 0x7be8e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7be8e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_7be8e8:
    // 0x7be8e8: 0xaf825948  sw          $v0, 0x5948($gp)
    ctx->pc = 0x7be8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22856), GPR_U32(ctx, 2));
label_7be8ec:
    // 0x7be8ec: 0xaf841bc4  sw          $a0, 0x1BC4($gp)
    ctx->pc = 0x7be8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7108), GPR_U32(ctx, 4));
label_7be8f0:
    // 0x7be8f0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7be8f4:
    if (ctx->pc == 0x7BE8F4u) {
        ctx->pc = 0x7BE8F8u;
        goto label_7be8f8;
    }
    ctx->pc = 0x7BE8F0u;
    {
        const bool branch_taken_0x7be8f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be8f0) {
            ctx->pc = 0x7BE900u;
            goto label_7be900;
        }
    }
    ctx->pc = 0x7BE8F8u;
label_7be8f8:
    // 0x7be8f8: 0xa0f809  jalr        $a1
label_7be8fc:
    if (ctx->pc == 0x7BE8FCu) {
        ctx->pc = 0x7BE900u;
        goto label_7be900;
    }
    ctx->pc = 0x7BE8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7BE900u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE8F8u, 0x7BE900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BE900u;
label_7be900:
    // 0x7be900: 0x8f821bc8  lw          $v0, 0x1BC8($gp)
    ctx->pc = 0x7be900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7112)));
label_7be904:
    // 0x7be904: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7be908:
    if (ctx->pc == 0x7BE908u) {
        ctx->pc = 0x7BE90Cu;
        goto label_7be90c;
    }
    ctx->pc = 0x7BE904u;
    {
        const bool branch_taken_0x7be904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7be904) {
            ctx->pc = 0x7BE93Cu;
            goto label_7be93c;
        }
    }
    ctx->pc = 0x7BE90Cu;
label_7be90c:
    // 0x7be90c: 0x8f821bcc  lw          $v0, 0x1BCC($gp)
    ctx->pc = 0x7be90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7116)));
label_7be910:
    // 0x7be910: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_7be914:
    if (ctx->pc == 0x7BE914u) {
        ctx->pc = 0x7BE918u;
        goto label_7be918;
    }
    ctx->pc = 0x7BE910u;
    {
        const bool branch_taken_0x7be910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be910) {
            ctx->pc = 0x7BE93Cu;
            goto label_7be93c;
        }
    }
    ctx->pc = 0x7BE918u;
label_7be918:
    // 0x7be918: 0xc1ef980  jal         func_7BE600
label_7be91c:
    if (ctx->pc == 0x7BE91Cu) {
        ctx->pc = 0x7BE920u;
        goto label_7be920;
    }
    ctx->pc = 0x7BE918u;
    SET_GPR_U32(ctx, 31, 0x7BE920u);
    ctx->pc = 0x7BE600u;
    goto label_7be600;
    ctx->pc = 0x7BE920u;
label_7be920:
    // 0x7be920: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_7be924:
    if (ctx->pc == 0x7BE924u) {
        ctx->pc = 0x7BE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE920u;
        // 0x7be924: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE928u;
        goto label_7be928;
    }
    ctx->pc = 0x7BE920u;
    {
        const bool branch_taken_0x7be920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7be920) {
            ctx->pc = 0x7BE924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE920u;
            // 0x7be924: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE928u;
label_7be928:
    // 0x7be928: 0x8f821be8  lw          $v0, 0x1BE8($gp)
    ctx->pc = 0x7be928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7144)));
label_7be92c:
    // 0x7be92c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7be92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7be930:
    // 0x7be930: 0xaf821be8  sw          $v0, 0x1BE8($gp)
    ctx->pc = 0x7be930u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7144), GPR_U32(ctx, 2));
label_7be934:
    // 0x7be934: 0x10000005  b           . + 4 + (0x5 << 2)
label_7be938:
    if (ctx->pc == 0x7BE938u) {
        ctx->pc = 0x7BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE934u;
        // 0x7be938: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE93Cu;
        goto label_7be93c;
    }
    ctx->pc = 0x7BE934u;
    {
        const bool branch_taken_0x7be934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE934u;
        // 0x7be938: 0xa3801bfc  sb          $zero, 0x1BFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be934) {
            ctx->pc = 0x7BE94Cu;
            goto label_7be94c;
        }
    }
    ctx->pc = 0x7BE93Cu;
label_7be93c:
    // 0x7be93c: 0x8f821be4  lw          $v0, 0x1BE4($gp)
    ctx->pc = 0x7be93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7140)));
label_7be940:
    // 0x7be940: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7be940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7be944:
    // 0x7be944: 0xaf821be4  sw          $v0, 0x1BE4($gp)
    ctx->pc = 0x7be944u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7140), GPR_U32(ctx, 2));
label_7be948:
    // 0x7be948: 0xa3801bfc  sb          $zero, 0x1BFC($gp)
    ctx->pc = 0x7be948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7164), (uint8_t)GPR_U32(ctx, 0));
label_7be94c:
    // 0x7be94c: 0xf  sync
    ctx->pc = 0x7be94cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_7be950:
    // 0x7be950: 0x42000038  ei
    ctx->pc = 0x7be950u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_7be954:
    // 0x7be954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7be954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7be958:
    // 0x7be958: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7be958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7be95c:
    // 0x7be95c: 0x3e00008  jr          $ra
label_7be960:
    if (ctx->pc == 0x7BE960u) {
        ctx->pc = 0x7BE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE95Cu;
        // 0x7be960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BE964u;
        goto label_7be964;
    }
    ctx->pc = 0x7BE95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE95Cu;
        // 0x7be960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE964u;
label_7be964:
    // 0x7be964: 0x0  nop
    ctx->pc = 0x7be964u;
    // NOP
}
