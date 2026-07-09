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

// Function: sub_003653F0
// Address: 0x3653f0 - 0x365630
void sub_003653F0_0x3653f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003653F0_0x3653f0");
#endif

    switch (ctx->pc) {
        case 0x3653f0u: goto label_3653f0;
        case 0x3653f4u: goto label_3653f4;
        case 0x3653f8u: goto label_3653f8;
        case 0x3653fcu: goto label_3653fc;
        case 0x365400u: goto label_365400;
        case 0x365404u: goto label_365404;
        case 0x365408u: goto label_365408;
        case 0x36540cu: goto label_36540c;
        case 0x365410u: goto label_365410;
        case 0x365414u: goto label_365414;
        case 0x365418u: goto label_365418;
        case 0x36541cu: goto label_36541c;
        case 0x365420u: goto label_365420;
        case 0x365424u: goto label_365424;
        case 0x365428u: goto label_365428;
        case 0x36542cu: goto label_36542c;
        case 0x365430u: goto label_365430;
        case 0x365434u: goto label_365434;
        case 0x365438u: goto label_365438;
        case 0x36543cu: goto label_36543c;
        case 0x365440u: goto label_365440;
        case 0x365444u: goto label_365444;
        case 0x365448u: goto label_365448;
        case 0x36544cu: goto label_36544c;
        case 0x365450u: goto label_365450;
        case 0x365454u: goto label_365454;
        case 0x365458u: goto label_365458;
        case 0x36545cu: goto label_36545c;
        case 0x365460u: goto label_365460;
        case 0x365464u: goto label_365464;
        case 0x365468u: goto label_365468;
        case 0x36546cu: goto label_36546c;
        case 0x365470u: goto label_365470;
        case 0x365474u: goto label_365474;
        case 0x365478u: goto label_365478;
        case 0x36547cu: goto label_36547c;
        case 0x365480u: goto label_365480;
        case 0x365484u: goto label_365484;
        case 0x365488u: goto label_365488;
        case 0x36548cu: goto label_36548c;
        case 0x365490u: goto label_365490;
        case 0x365494u: goto label_365494;
        case 0x365498u: goto label_365498;
        case 0x36549cu: goto label_36549c;
        case 0x3654a0u: goto label_3654a0;
        case 0x3654a4u: goto label_3654a4;
        case 0x3654a8u: goto label_3654a8;
        case 0x3654acu: goto label_3654ac;
        case 0x3654b0u: goto label_3654b0;
        case 0x3654b4u: goto label_3654b4;
        case 0x3654b8u: goto label_3654b8;
        case 0x3654bcu: goto label_3654bc;
        case 0x3654c0u: goto label_3654c0;
        case 0x3654c4u: goto label_3654c4;
        case 0x3654c8u: goto label_3654c8;
        case 0x3654ccu: goto label_3654cc;
        case 0x3654d0u: goto label_3654d0;
        case 0x3654d4u: goto label_3654d4;
        case 0x3654d8u: goto label_3654d8;
        case 0x3654dcu: goto label_3654dc;
        case 0x3654e0u: goto label_3654e0;
        case 0x3654e4u: goto label_3654e4;
        case 0x3654e8u: goto label_3654e8;
        case 0x3654ecu: goto label_3654ec;
        case 0x3654f0u: goto label_3654f0;
        case 0x3654f4u: goto label_3654f4;
        case 0x3654f8u: goto label_3654f8;
        case 0x3654fcu: goto label_3654fc;
        case 0x365500u: goto label_365500;
        case 0x365504u: goto label_365504;
        case 0x365508u: goto label_365508;
        case 0x36550cu: goto label_36550c;
        case 0x365510u: goto label_365510;
        case 0x365514u: goto label_365514;
        case 0x365518u: goto label_365518;
        case 0x36551cu: goto label_36551c;
        case 0x365520u: goto label_365520;
        case 0x365524u: goto label_365524;
        case 0x365528u: goto label_365528;
        case 0x36552cu: goto label_36552c;
        case 0x365530u: goto label_365530;
        case 0x365534u: goto label_365534;
        case 0x365538u: goto label_365538;
        case 0x36553cu: goto label_36553c;
        case 0x365540u: goto label_365540;
        case 0x365544u: goto label_365544;
        case 0x365548u: goto label_365548;
        case 0x36554cu: goto label_36554c;
        case 0x365550u: goto label_365550;
        case 0x365554u: goto label_365554;
        case 0x365558u: goto label_365558;
        case 0x36555cu: goto label_36555c;
        case 0x365560u: goto label_365560;
        case 0x365564u: goto label_365564;
        case 0x365568u: goto label_365568;
        case 0x36556cu: goto label_36556c;
        case 0x365570u: goto label_365570;
        case 0x365574u: goto label_365574;
        case 0x365578u: goto label_365578;
        case 0x36557cu: goto label_36557c;
        case 0x365580u: goto label_365580;
        case 0x365584u: goto label_365584;
        case 0x365588u: goto label_365588;
        case 0x36558cu: goto label_36558c;
        case 0x365590u: goto label_365590;
        case 0x365594u: goto label_365594;
        case 0x365598u: goto label_365598;
        case 0x36559cu: goto label_36559c;
        case 0x3655a0u: goto label_3655a0;
        case 0x3655a4u: goto label_3655a4;
        case 0x3655a8u: goto label_3655a8;
        case 0x3655acu: goto label_3655ac;
        case 0x3655b0u: goto label_3655b0;
        case 0x3655b4u: goto label_3655b4;
        case 0x3655b8u: goto label_3655b8;
        case 0x3655bcu: goto label_3655bc;
        case 0x3655c0u: goto label_3655c0;
        case 0x3655c4u: goto label_3655c4;
        case 0x3655c8u: goto label_3655c8;
        case 0x3655ccu: goto label_3655cc;
        case 0x3655d0u: goto label_3655d0;
        case 0x3655d4u: goto label_3655d4;
        case 0x3655d8u: goto label_3655d8;
        case 0x3655dcu: goto label_3655dc;
        case 0x3655e0u: goto label_3655e0;
        case 0x3655e4u: goto label_3655e4;
        case 0x3655e8u: goto label_3655e8;
        case 0x3655ecu: goto label_3655ec;
        case 0x3655f0u: goto label_3655f0;
        case 0x3655f4u: goto label_3655f4;
        case 0x3655f8u: goto label_3655f8;
        case 0x3655fcu: goto label_3655fc;
        case 0x365600u: goto label_365600;
        case 0x365604u: goto label_365604;
        case 0x365608u: goto label_365608;
        case 0x36560cu: goto label_36560c;
        case 0x365610u: goto label_365610;
        case 0x365614u: goto label_365614;
        case 0x365618u: goto label_365618;
        case 0x36561cu: goto label_36561c;
        case 0x365620u: goto label_365620;
        case 0x365624u: goto label_365624;
        case 0x365628u: goto label_365628;
        case 0x36562cu: goto label_36562c;
        default: break;
    }

    ctx->pc = 0x3653f0u;

label_3653f0:
    // 0x3653f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3653f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3653f4:
    // 0x3653f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3653f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3653f8:
    // 0x3653f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3653f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3653fc:
    // 0x3653fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3653fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365400:
    // 0x365400: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x365400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_365404:
    // 0x365404: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x365404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365408:
    // 0x365408: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x365408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36540c:
    // 0x36540c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_365410:
    // 0x365410: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x365410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_365414:
    // 0x365414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x365414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_365418:
    // 0x365418: 0xc0fd8b2  jal         func_3F62C8
label_36541c:
    if (ctx->pc == 0x36541Cu) {
        ctx->pc = 0x36541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365418u;
        // 0x36541c: 0x26640174  addiu       $a0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365420u;
        goto label_365420;
    }
    ctx->pc = 0x365418u;
    SET_GPR_U32(ctx, 31, 0x365420u);
    ctx->pc = 0x36541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365418u;
    // 0x36541c: 0x26640174  addiu       $a0, $s3, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62C8u, 0x365418u, 0x365420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365420u;
label_365420:
    // 0x365420: 0xc115ad6  jal         func_456B58
label_365424:
    if (ctx->pc == 0x365424u) {
        ctx->pc = 0x365428u;
        goto label_365428;
    }
    ctx->pc = 0x365420u;
    SET_GPR_U32(ctx, 31, 0x365428u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x365420u, 0x365428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365428u;
label_365428:
    // 0x365428: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x365428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36542c:
    // 0x36542c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x36542cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_365430:
    // 0x365430: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x365430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_365434:
    // 0x365434: 0xa0f809  jalr        $a1
label_365438:
    if (ctx->pc == 0x365438u) {
        ctx->pc = 0x365438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365434u;
        // 0x365438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36543Cu;
        goto label_36543c;
    }
    ctx->pc = 0x365434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36543Cu);
        ctx->pc = 0x365438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365434u;
        // 0x365438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365434u, 0x36543Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36543Cu;
label_36543c:
    // 0x36543c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36543cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365440:
    // 0x365440: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x365440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_365444:
    // 0x365444: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x365444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_365448:
    // 0x365448: 0x8f8628c4  lw          $a2, 0x28C4($gp)
    ctx->pc = 0x365448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_36544c:
    // 0x36544c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36544cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_365450:
    // 0x365450: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x365450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_365454:
    // 0x365454: 0x40f809  jalr        $v0
label_365458:
    if (ctx->pc == 0x365458u) {
        ctx->pc = 0x365458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365454u;
        // 0x365458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36545Cu;
        goto label_36545c;
    }
    ctx->pc = 0x365454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36545Cu);
        ctx->pc = 0x365458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365454u;
        // 0x365458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365454u, 0x36545Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36545Cu;
label_36545c:
    // 0x36545c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36545cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_365460:
    // 0x365460: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x365460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_365464:
    // 0x365464: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x365464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_365468:
    // 0x365468: 0xa0f809  jalr        $a1
label_36546c:
    if (ctx->pc == 0x36546Cu) {
        ctx->pc = 0x36546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365468u;
        // 0x36546c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365470u;
        goto label_365470;
    }
    ctx->pc = 0x365468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365470u);
        ctx->pc = 0x36546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365468u;
        // 0x36546c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365468u, 0x365470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365470u;
label_365470:
    // 0x365470: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x365470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_365474:
    // 0x365474: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x365474u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365478:
    // 0x365478: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x365478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_36547c:
    // 0x36547c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36547cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_365480:
    // 0x365480: 0x8f8628c8  lw          $a2, 0x28C8($gp)
    ctx->pc = 0x365480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_365484:
    // 0x365484: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x365484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_365488:
    // 0x365488: 0x40f809  jalr        $v0
label_36548c:
    if (ctx->pc == 0x36548Cu) {
        ctx->pc = 0x36548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365488u;
        // 0x36548c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365490u;
        goto label_365490;
    }
    ctx->pc = 0x365488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x365490u);
        ctx->pc = 0x36548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365488u;
        // 0x36548c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365488u, 0x365490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365490u;
label_365490:
    // 0x365490: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x365490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_365494:
    // 0x365494: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x365494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_365498:
    // 0x365498: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x365498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36549c:
    // 0x36549c: 0xa0f809  jalr        $a1
label_3654a0:
    if (ctx->pc == 0x3654A0u) {
        ctx->pc = 0x3654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36549Cu;
        // 0x3654a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654A4u;
        goto label_3654a4;
    }
    ctx->pc = 0x36549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3654A4u);
        ctx->pc = 0x3654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36549Cu;
        // 0x3654a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36549Cu, 0x3654A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3654A4u;
label_3654a4:
    // 0x3654a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3654a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3654a8:
    // 0x3654a8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3654a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3654ac:
    // 0x3654ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3654acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3654b0:
    // 0x3654b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3654b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3654b4:
    // 0x3654b4: 0x40f809  jalr        $v0
label_3654b8:
    if (ctx->pc == 0x3654B8u) {
        ctx->pc = 0x3654B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654B4u;
        // 0x3654b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654BCu;
        goto label_3654bc;
    }
    ctx->pc = 0x3654B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3654BCu);
        ctx->pc = 0x3654B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654B4u;
        // 0x3654b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3654B4u, 0x3654BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3654BCu;
label_3654bc:
    // 0x3654bc: 0x8f8528c4  lw          $a1, 0x28C4($gp)
    ctx->pc = 0x3654bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_3654c0:
    // 0x3654c0: 0xc1eb932  jal         func_7AE4C8
label_3654c4:
    if (ctx->pc == 0x3654C4u) {
        ctx->pc = 0x3654C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654C0u;
        // 0x3654c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654C8u;
        goto label_3654c8;
    }
    ctx->pc = 0x3654C0u;
    SET_GPR_U32(ctx, 31, 0x3654C8u);
    ctx->pc = 0x3654C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3654C0u;
    // 0x3654c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3654C0u, 0x3654C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3654C8u;
label_3654c8:
    // 0x3654c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3654cc:
    if (ctx->pc == 0x3654CCu) {
        ctx->pc = 0x3654CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654C8u;
        // 0x3654cc: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654D0u;
        goto label_3654d0;
    }
    ctx->pc = 0x3654C8u;
    {
        const bool branch_taken_0x3654c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3654CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654C8u;
        // 0x3654cc: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3654c8) {
            ctx->pc = 0x3654F8u;
            goto label_3654f8;
        }
    }
    ctx->pc = 0x3654D0u;
label_3654d0:
    // 0x3654d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3654d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3654d4:
    // 0x3654d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3654d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3654d8:
    // 0x3654d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3654d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3654dc:
    // 0x3654dc: 0x40f809  jalr        $v0
label_3654e0:
    if (ctx->pc == 0x3654E0u) {
        ctx->pc = 0x3654E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654DCu;
        // 0x3654e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654E4u;
        goto label_3654e4;
    }
    ctx->pc = 0x3654DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3654E4u);
        ctx->pc = 0x3654E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654DCu;
        // 0x3654e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3654DCu, 0x3654E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3654E4u;
label_3654e4:
    // 0x3654e4: 0x8f8528c8  lw          $a1, 0x28C8($gp)
    ctx->pc = 0x3654e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_3654e8:
    // 0x3654e8: 0xc1eb932  jal         func_7AE4C8
label_3654ec:
    if (ctx->pc == 0x3654ECu) {
        ctx->pc = 0x3654ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654E8u;
        // 0x3654ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654F0u;
        goto label_3654f0;
    }
    ctx->pc = 0x3654E8u;
    SET_GPR_U32(ctx, 31, 0x3654F0u);
    ctx->pc = 0x3654ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3654E8u;
    // 0x3654ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3654E8u, 0x3654F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3654F0u;
label_3654f0:
    // 0x3654f0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_3654f4:
    if (ctx->pc == 0x3654F4u) {
        ctx->pc = 0x3654F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654F0u;
        // 0x3654f4: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3654F8u;
        goto label_3654f8;
    }
    ctx->pc = 0x3654F0u;
    {
        const bool branch_taken_0x3654f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3654F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654F0u;
        // 0x3654f4: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3654f0) {
            ctx->pc = 0x365594u;
            goto label_365594;
        }
    }
    ctx->pc = 0x3654F8u;
label_3654f8:
    // 0x3654f8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3654f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3654fc:
    // 0x3654fc: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_365500:
    if (ctx->pc == 0x365500u) {
        ctx->pc = 0x365500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654FCu;
        // 0x365500: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365504u;
        goto label_365504;
    }
    ctx->pc = 0x3654FCu;
    {
        const bool branch_taken_0x3654fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x365500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3654FCu;
        // 0x365500: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3654fc) {
            ctx->pc = 0x36553Cu;
            goto label_36553c;
        }
    }
    ctx->pc = 0x365504u;
label_365504:
    // 0x365504: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x365504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365508:
    // 0x365508: 0xc117016  jal         func_45C058
label_36550c:
    if (ctx->pc == 0x36550Cu) {
        ctx->pc = 0x36550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365508u;
        // 0x36550c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365510u;
        goto label_365510;
    }
    ctx->pc = 0x365508u;
    SET_GPR_U32(ctx, 31, 0x365510u);
    ctx->pc = 0x36550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365508u;
    // 0x36550c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x365508u, 0x365510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365510u;
label_365510:
    // 0x365510: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x365510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_365514:
    // 0x365514: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x365514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365518:
    // 0x365518: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x365518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36551c:
    // 0x36551c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_365520:
    // 0x365520: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x365520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_365524:
    // 0x365524: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x365524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_365528:
    // 0x365528: 0x60f809  jalr        $v1
label_36552c:
    if (ctx->pc == 0x36552Cu) {
        ctx->pc = 0x36552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365528u;
        // 0x36552c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365530u;
        goto label_365530;
    }
    ctx->pc = 0x365528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365530u);
        ctx->pc = 0x36552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365528u;
        // 0x36552c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365528u, 0x365530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365530u;
label_365530:
    // 0x365530: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x365530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_365534:
    // 0x365534: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_365538:
    if (ctx->pc == 0x365538u) {
        ctx->pc = 0x365538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365534u;
        // 0x365538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36553Cu;
        goto label_36553c;
    }
    ctx->pc = 0x365534u;
    {
        const bool branch_taken_0x365534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365534u;
        // 0x365538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365534) {
            ctx->pc = 0x365508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365508;
        }
    }
    ctx->pc = 0x36553Cu;
label_36553c:
    // 0x36553c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36553cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_365540:
    // 0x365540: 0x16820010  bne         $s4, $v0, . + 4 + (0x10 << 2)
label_365544:
    if (ctx->pc == 0x365544u) {
        ctx->pc = 0x365544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365540u;
        // 0x365544: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365548u;
        goto label_365548;
    }
    ctx->pc = 0x365540u;
    {
        const bool branch_taken_0x365540 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x365544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365540u;
        // 0x365544: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365540) {
            ctx->pc = 0x365584u;
            goto label_365584;
        }
    }
    ctx->pc = 0x365548u;
label_365548:
    // 0x365548: 0xc0fd8b6  jal         func_3F62D8
label_36554c:
    if (ctx->pc == 0x36554Cu) {
        ctx->pc = 0x36554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365548u;
        // 0x36554c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365550u;
        goto label_365550;
    }
    ctx->pc = 0x365548u;
    SET_GPR_U32(ctx, 31, 0x365550u);
    ctx->pc = 0x36554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365548u;
    // 0x36554c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62D8u, 0x365548u, 0x365550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365550u;
label_365550:
    // 0x365550: 0x16a00010  bnez        $s5, . + 4 + (0x10 << 2)
label_365554:
    if (ctx->pc == 0x365554u) {
        ctx->pc = 0x365558u;
        goto label_365558;
    }
    ctx->pc = 0x365550u;
    {
        const bool branch_taken_0x365550 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x365550) {
            ctx->pc = 0x365594u;
            goto label_365594;
        }
    }
    ctx->pc = 0x365558u;
label_365558:
    // 0x365558: 0xc0fd90c  jal         func_3F6430
label_36555c:
    if (ctx->pc == 0x36555Cu) {
        ctx->pc = 0x36555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365558u;
        // 0x36555c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365560u;
        goto label_365560;
    }
    ctx->pc = 0x365558u;
    SET_GPR_U32(ctx, 31, 0x365560u);
    ctx->pc = 0x36555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365558u;
    // 0x36555c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x365558u, 0x365560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365560u;
label_365560:
    // 0x365560: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x365560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_365564:
    // 0x365564: 0xc0fd94a  jal         func_3F6528
label_365568:
    if (ctx->pc == 0x365568u) {
        ctx->pc = 0x365568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365564u;
        // 0x365568: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36556Cu;
        goto label_36556c;
    }
    ctx->pc = 0x365564u;
    SET_GPR_U32(ctx, 31, 0x36556Cu);
    ctx->pc = 0x365568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365564u;
    // 0x365568: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6528u, 0x365564u, 0x36556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36556Cu;
label_36556c:
    // 0x36556c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36556cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365570:
    // 0x365570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x365570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_365574:
    // 0x365574: 0xc0fd940  jal         func_3F6500
label_365578:
    if (ctx->pc == 0x365578u) {
        ctx->pc = 0x365578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365574u;
        // 0x365578: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36557Cu;
        goto label_36557c;
    }
    ctx->pc = 0x365574u;
    SET_GPR_U32(ctx, 31, 0x36557Cu);
    ctx->pc = 0x365578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365574u;
    // 0x365578: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x365574u, 0x36557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36557Cu;
label_36557c:
    // 0x36557c: 0x10000005  b           . + 4 + (0x5 << 2)
label_365580:
    if (ctx->pc == 0x365580u) {
        ctx->pc = 0x365584u;
        goto label_365584;
    }
    ctx->pc = 0x36557Cu;
    {
        const bool branch_taken_0x36557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x36557c) {
            ctx->pc = 0x365594u;
            goto label_365594;
        }
    }
    ctx->pc = 0x365584u;
label_365584:
    // 0x365584: 0x16a20003  bne         $s5, $v0, . + 4 + (0x3 << 2)
label_365588:
    if (ctx->pc == 0x365588u) {
        ctx->pc = 0x36558Cu;
        goto label_36558c;
    }
    ctx->pc = 0x365584u;
    {
        const bool branch_taken_0x365584 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x365584) {
            ctx->pc = 0x365594u;
            goto label_365594;
        }
    }
    ctx->pc = 0x36558Cu;
label_36558c:
    // 0x36558c: 0xc0fd90c  jal         func_3F6430
label_365590:
    if (ctx->pc == 0x365590u) {
        ctx->pc = 0x365590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36558Cu;
        // 0x365590: 0x26640174  addiu       $a0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365594u;
        goto label_365594;
    }
    ctx->pc = 0x36558Cu;
    SET_GPR_U32(ctx, 31, 0x365594u);
    ctx->pc = 0x365590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36558Cu;
    // 0x365590: 0x26640174  addiu       $a0, $s3, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x36558Cu, 0x365594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365594u;
label_365594:
    // 0x365594: 0x6a62017b  ldl         $v0, 0x17B($s3)
    ctx->pc = 0x365594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 379); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_365598:
    // 0x365598: 0x6e620174  ldr         $v0, 0x174($s3)
    ctx->pc = 0x365598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 372); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_36559c:
    // 0x36559c: 0xb262013f  sdl         $v0, 0x13F($s3)
    ctx->pc = 0x36559cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 319); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3655a0:
    // 0x3655a0: 0xb6620138  sdr         $v0, 0x138($s3)
    ctx->pc = 0x3655a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 312); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3655a4:
    // 0x3655a4: 0x8e620180  lw          $v0, 0x180($s3)
    ctx->pc = 0x3655a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
label_3655a8:
    // 0x3655a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3655ac:
    if (ctx->pc == 0x3655ACu) {
        ctx->pc = 0x3655ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655A8u;
        // 0x3655ac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3655B0u;
        goto label_3655b0;
    }
    ctx->pc = 0x3655A8u;
    {
        const bool branch_taken_0x3655a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3655ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655A8u;
        // 0x3655ac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3655a8) {
            ctx->pc = 0x3655C0u;
            goto label_3655c0;
        }
    }
    ctx->pc = 0x3655B0u;
label_3655b0:
    // 0x3655b0: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x3655b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_3655b4:
    // 0x3655b4: 0xc0fd6a6  jal         func_3F5A98
label_3655b8:
    if (ctx->pc == 0x3655B8u) {
        ctx->pc = 0x3655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655B4u;
        // 0x3655b8: 0x26650030  addiu       $a1, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3655BCu;
        goto label_3655bc;
    }
    ctx->pc = 0x3655B4u;
    SET_GPR_U32(ctx, 31, 0x3655BCu);
    ctx->pc = 0x3655B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3655B4u;
    // 0x3655b8: 0x26650030  addiu       $a1, $s3, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5A98u, 0x3655B4u, 0x3655BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3655BCu;
label_3655bc:
    // 0x3655bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3655bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3655c0:
    // 0x3655c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3655c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3655c4:
    // 0x3655c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3655c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3655c8:
    // 0x3655c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3655c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3655cc:
    // 0x3655cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3655ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3655d0:
    // 0x3655d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3655d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3655d4:
    // 0x3655d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3655d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3655d8:
    // 0x3655d8: 0x3e00008  jr          $ra
label_3655dc:
    if (ctx->pc == 0x3655DCu) {
        ctx->pc = 0x3655DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655D8u;
        // 0x3655dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3655E0u;
        goto label_3655e0;
    }
    ctx->pc = 0x3655D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3655DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655D8u;
        // 0x3655dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3655D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3655E0u;
label_3655e0:
    // 0x3655e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3655e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3655e4:
    // 0x3655e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3655e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3655e8:
    // 0x3655e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3655e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3655ec:
    // 0x3655ec: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
label_3655f0:
    if (ctx->pc == 0x3655F0u) {
        ctx->pc = 0x3655F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655ECu;
        // 0x3655f0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3655F4u;
        goto label_3655f4;
    }
    ctx->pc = 0x3655ECu;
    {
        const bool branch_taken_0x3655ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3655F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655ECu;
        // 0x3655f0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3655ec) {
            ctx->pc = 0x365610u;
            goto label_365610;
        }
    }
    ctx->pc = 0x3655F4u;
label_3655f4:
    // 0x3655f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3655f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3655f8:
    // 0x3655f8: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3655f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3655fc:
    // 0x3655fc: 0x24c604c8  addiu       $a2, $a2, 0x4C8
    ctx->pc = 0x3655fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1224));
label_365600:
    // 0x365600: 0xc1170f4  jal         func_45C3D0
label_365604:
    if (ctx->pc == 0x365604u) {
        ctx->pc = 0x365604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365600u;
        // 0x365604: 0x2508eec8  addiu       $t0, $t0, -0x1138 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365608u;
        goto label_365608;
    }
    ctx->pc = 0x365600u;
    SET_GPR_U32(ctx, 31, 0x365608u);
    ctx->pc = 0x365604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365600u;
    // 0x365604: 0x2508eec8  addiu       $t0, $t0, -0x1138 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x365600u, 0x365608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365608u;
label_365608:
    // 0x365608: 0x10000007  b           . + 4 + (0x7 << 2)
label_36560c:
    if (ctx->pc == 0x36560Cu) {
        ctx->pc = 0x36560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365608u;
        // 0x36560c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365610u;
        goto label_365610;
    }
    ctx->pc = 0x365608u;
    {
        const bool branch_taken_0x365608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365608u;
        // 0x36560c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365608) {
            ctx->pc = 0x365628u;
            goto label_365628;
        }
    }
    ctx->pc = 0x365610u;
label_365610:
    // 0x365610: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x365610u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_365614:
    // 0x365614: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x365614u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_365618:
    // 0x365618: 0x24c604c8  addiu       $a2, $a2, 0x4C8
    ctx->pc = 0x365618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1224));
label_36561c:
    // 0x36561c: 0xc1170f4  jal         func_45C3D0
label_365620:
    if (ctx->pc == 0x365620u) {
        ctx->pc = 0x365620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36561Cu;
        // 0x365620: 0x2508eed8  addiu       $t0, $t0, -0x1128 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365624u;
        goto label_365624;
    }
    ctx->pc = 0x36561Cu;
    SET_GPR_U32(ctx, 31, 0x365624u);
    ctx->pc = 0x365620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36561Cu;
    // 0x365620: 0x2508eed8  addiu       $t0, $t0, -0x1128 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36561Cu, 0x365624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365624u;
label_365624:
    // 0x365624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365628:
    // 0x365628: 0x3e00008  jr          $ra
label_36562c:
    if (ctx->pc == 0x36562Cu) {
        ctx->pc = 0x36562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365628u;
        // 0x36562c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365630u;
        goto label_fallthrough_0x365628;
    }
    ctx->pc = 0x365628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365628u;
        // 0x36562c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365628:
    ctx->pc = 0x365630u;
}
