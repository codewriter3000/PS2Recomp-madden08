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

// Function: sub_003AF420
// Address: 0x3af420 - 0x3af718
void sub_003AF420_0x3af420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AF420_0x3af420");
#endif

    switch (ctx->pc) {
        case 0x3af420u: goto label_3af420;
        case 0x3af424u: goto label_3af424;
        case 0x3af428u: goto label_3af428;
        case 0x3af42cu: goto label_3af42c;
        case 0x3af430u: goto label_3af430;
        case 0x3af434u: goto label_3af434;
        case 0x3af438u: goto label_3af438;
        case 0x3af43cu: goto label_3af43c;
        case 0x3af440u: goto label_3af440;
        case 0x3af444u: goto label_3af444;
        case 0x3af448u: goto label_3af448;
        case 0x3af44cu: goto label_3af44c;
        case 0x3af450u: goto label_3af450;
        case 0x3af454u: goto label_3af454;
        case 0x3af458u: goto label_3af458;
        case 0x3af45cu: goto label_3af45c;
        case 0x3af460u: goto label_3af460;
        case 0x3af464u: goto label_3af464;
        case 0x3af468u: goto label_3af468;
        case 0x3af46cu: goto label_3af46c;
        case 0x3af470u: goto label_3af470;
        case 0x3af474u: goto label_3af474;
        case 0x3af478u: goto label_3af478;
        case 0x3af47cu: goto label_3af47c;
        case 0x3af480u: goto label_3af480;
        case 0x3af484u: goto label_3af484;
        case 0x3af488u: goto label_3af488;
        case 0x3af48cu: goto label_3af48c;
        case 0x3af490u: goto label_3af490;
        case 0x3af494u: goto label_3af494;
        case 0x3af498u: goto label_3af498;
        case 0x3af49cu: goto label_3af49c;
        case 0x3af4a0u: goto label_3af4a0;
        case 0x3af4a4u: goto label_3af4a4;
        case 0x3af4a8u: goto label_3af4a8;
        case 0x3af4acu: goto label_3af4ac;
        case 0x3af4b0u: goto label_3af4b0;
        case 0x3af4b4u: goto label_3af4b4;
        case 0x3af4b8u: goto label_3af4b8;
        case 0x3af4bcu: goto label_3af4bc;
        case 0x3af4c0u: goto label_3af4c0;
        case 0x3af4c4u: goto label_3af4c4;
        case 0x3af4c8u: goto label_3af4c8;
        case 0x3af4ccu: goto label_3af4cc;
        case 0x3af4d0u: goto label_3af4d0;
        case 0x3af4d4u: goto label_3af4d4;
        case 0x3af4d8u: goto label_3af4d8;
        case 0x3af4dcu: goto label_3af4dc;
        case 0x3af4e0u: goto label_3af4e0;
        case 0x3af4e4u: goto label_3af4e4;
        case 0x3af4e8u: goto label_3af4e8;
        case 0x3af4ecu: goto label_3af4ec;
        case 0x3af4f0u: goto label_3af4f0;
        case 0x3af4f4u: goto label_3af4f4;
        case 0x3af4f8u: goto label_3af4f8;
        case 0x3af4fcu: goto label_3af4fc;
        case 0x3af500u: goto label_3af500;
        case 0x3af504u: goto label_3af504;
        case 0x3af508u: goto label_3af508;
        case 0x3af50cu: goto label_3af50c;
        case 0x3af510u: goto label_3af510;
        case 0x3af514u: goto label_3af514;
        case 0x3af518u: goto label_3af518;
        case 0x3af51cu: goto label_3af51c;
        case 0x3af520u: goto label_3af520;
        case 0x3af524u: goto label_3af524;
        case 0x3af528u: goto label_3af528;
        case 0x3af52cu: goto label_3af52c;
        case 0x3af530u: goto label_3af530;
        case 0x3af534u: goto label_3af534;
        case 0x3af538u: goto label_3af538;
        case 0x3af53cu: goto label_3af53c;
        case 0x3af540u: goto label_3af540;
        case 0x3af544u: goto label_3af544;
        case 0x3af548u: goto label_3af548;
        case 0x3af54cu: goto label_3af54c;
        case 0x3af550u: goto label_3af550;
        case 0x3af554u: goto label_3af554;
        case 0x3af558u: goto label_3af558;
        case 0x3af55cu: goto label_3af55c;
        case 0x3af560u: goto label_3af560;
        case 0x3af564u: goto label_3af564;
        case 0x3af568u: goto label_3af568;
        case 0x3af56cu: goto label_3af56c;
        case 0x3af570u: goto label_3af570;
        case 0x3af574u: goto label_3af574;
        case 0x3af578u: goto label_3af578;
        case 0x3af57cu: goto label_3af57c;
        case 0x3af580u: goto label_3af580;
        case 0x3af584u: goto label_3af584;
        case 0x3af588u: goto label_3af588;
        case 0x3af58cu: goto label_3af58c;
        case 0x3af590u: goto label_3af590;
        case 0x3af594u: goto label_3af594;
        case 0x3af598u: goto label_3af598;
        case 0x3af59cu: goto label_3af59c;
        case 0x3af5a0u: goto label_3af5a0;
        case 0x3af5a4u: goto label_3af5a4;
        case 0x3af5a8u: goto label_3af5a8;
        case 0x3af5acu: goto label_3af5ac;
        case 0x3af5b0u: goto label_3af5b0;
        case 0x3af5b4u: goto label_3af5b4;
        case 0x3af5b8u: goto label_3af5b8;
        case 0x3af5bcu: goto label_3af5bc;
        case 0x3af5c0u: goto label_3af5c0;
        case 0x3af5c4u: goto label_3af5c4;
        case 0x3af5c8u: goto label_3af5c8;
        case 0x3af5ccu: goto label_3af5cc;
        case 0x3af5d0u: goto label_3af5d0;
        case 0x3af5d4u: goto label_3af5d4;
        case 0x3af5d8u: goto label_3af5d8;
        case 0x3af5dcu: goto label_3af5dc;
        case 0x3af5e0u: goto label_3af5e0;
        case 0x3af5e4u: goto label_3af5e4;
        case 0x3af5e8u: goto label_3af5e8;
        case 0x3af5ecu: goto label_3af5ec;
        case 0x3af5f0u: goto label_3af5f0;
        case 0x3af5f4u: goto label_3af5f4;
        case 0x3af5f8u: goto label_3af5f8;
        case 0x3af5fcu: goto label_3af5fc;
        case 0x3af600u: goto label_3af600;
        case 0x3af604u: goto label_3af604;
        case 0x3af608u: goto label_3af608;
        case 0x3af60cu: goto label_3af60c;
        case 0x3af610u: goto label_3af610;
        case 0x3af614u: goto label_3af614;
        case 0x3af618u: goto label_3af618;
        case 0x3af61cu: goto label_3af61c;
        case 0x3af620u: goto label_3af620;
        case 0x3af624u: goto label_3af624;
        case 0x3af628u: goto label_3af628;
        case 0x3af62cu: goto label_3af62c;
        case 0x3af630u: goto label_3af630;
        case 0x3af634u: goto label_3af634;
        case 0x3af638u: goto label_3af638;
        case 0x3af63cu: goto label_3af63c;
        case 0x3af640u: goto label_3af640;
        case 0x3af644u: goto label_3af644;
        case 0x3af648u: goto label_3af648;
        case 0x3af64cu: goto label_3af64c;
        case 0x3af650u: goto label_3af650;
        case 0x3af654u: goto label_3af654;
        case 0x3af658u: goto label_3af658;
        case 0x3af65cu: goto label_3af65c;
        case 0x3af660u: goto label_3af660;
        case 0x3af664u: goto label_3af664;
        case 0x3af668u: goto label_3af668;
        case 0x3af66cu: goto label_3af66c;
        case 0x3af670u: goto label_3af670;
        case 0x3af674u: goto label_3af674;
        case 0x3af678u: goto label_3af678;
        case 0x3af67cu: goto label_3af67c;
        case 0x3af680u: goto label_3af680;
        case 0x3af684u: goto label_3af684;
        case 0x3af688u: goto label_3af688;
        case 0x3af68cu: goto label_3af68c;
        case 0x3af690u: goto label_3af690;
        case 0x3af694u: goto label_3af694;
        case 0x3af698u: goto label_3af698;
        case 0x3af69cu: goto label_3af69c;
        case 0x3af6a0u: goto label_3af6a0;
        case 0x3af6a4u: goto label_3af6a4;
        case 0x3af6a8u: goto label_3af6a8;
        case 0x3af6acu: goto label_3af6ac;
        case 0x3af6b0u: goto label_3af6b0;
        case 0x3af6b4u: goto label_3af6b4;
        case 0x3af6b8u: goto label_3af6b8;
        case 0x3af6bcu: goto label_3af6bc;
        case 0x3af6c0u: goto label_3af6c0;
        case 0x3af6c4u: goto label_3af6c4;
        case 0x3af6c8u: goto label_3af6c8;
        case 0x3af6ccu: goto label_3af6cc;
        case 0x3af6d0u: goto label_3af6d0;
        case 0x3af6d4u: goto label_3af6d4;
        case 0x3af6d8u: goto label_3af6d8;
        case 0x3af6dcu: goto label_3af6dc;
        case 0x3af6e0u: goto label_3af6e0;
        case 0x3af6e4u: goto label_3af6e4;
        case 0x3af6e8u: goto label_3af6e8;
        case 0x3af6ecu: goto label_3af6ec;
        case 0x3af6f0u: goto label_3af6f0;
        case 0x3af6f4u: goto label_3af6f4;
        case 0x3af6f8u: goto label_3af6f8;
        case 0x3af6fcu: goto label_3af6fc;
        case 0x3af700u: goto label_3af700;
        case 0x3af704u: goto label_3af704;
        case 0x3af708u: goto label_3af708;
        case 0x3af70cu: goto label_3af70c;
        case 0x3af710u: goto label_3af710;
        case 0x3af714u: goto label_3af714;
        default: break;
    }

    ctx->pc = 0x3af420u;

label_3af420:
    // 0x3af420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3af420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3af424:
    // 0x3af424: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3af424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3af428:
    // 0x3af428: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3af428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af42c:
    // 0x3af42c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3af42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3af430:
    // 0x3af430: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3af430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3af434:
    // 0x3af434: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3af434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3af438:
    // 0x3af438: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3af438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3af43c:
    // 0x3af43c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3af43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af440:
    // 0x3af440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af444:
    // 0x3af444: 0xc115cd0  jal         func_457340
label_3af448:
    if (ctx->pc == 0x3AF448u) {
        ctx->pc = 0x3AF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF444u;
        // 0x3af448: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF44Cu;
        goto label_3af44c;
    }
    ctx->pc = 0x3AF444u;
    SET_GPR_U32(ctx, 31, 0x3AF44Cu);
    ctx->pc = 0x3AF448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF444u;
    // 0x3af448: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AF444u, 0x3AF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF44Cu;
label_3af44c:
    // 0x3af44c: 0xc1197a4  jal         func_465E90
label_3af450:
    if (ctx->pc == 0x3AF450u) {
        ctx->pc = 0x3AF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF44Cu;
        // 0x3af450: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF454u;
        goto label_3af454;
    }
    ctx->pc = 0x3AF44Cu;
    SET_GPR_U32(ctx, 31, 0x3AF454u);
    ctx->pc = 0x3AF450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF44Cu;
    // 0x3af450: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3AF44Cu, 0x3AF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF454u;
label_3af454:
    // 0x3af454: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3af454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3af458:
    // 0x3af458: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3af458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3af45c:
    // 0x3af45c: 0x24631680  addiu       $v1, $v1, 0x1680
    ctx->pc = 0x3af45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5760));
label_3af460:
    // 0x3af460: 0x244216b0  addiu       $v0, $v0, 0x16B0
    ctx->pc = 0x3af460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5808));
label_3af464:
    // 0x3af464: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3af464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3af468:
    // 0x3af468: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x3af468u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_3af46c:
    // 0x3af46c: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x3af46cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
label_3af470:
    // 0x3af470: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x3af470u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_3af474:
    // 0x3af474: 0xae640010  sw          $a0, 0x10($s3)
    ctx->pc = 0x3af474u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 4));
label_3af478:
    // 0x3af478: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af47c:
    // 0x3af47c: 0xc0ec210  jal         func_3B0840
label_3af480:
    if (ctx->pc == 0x3AF480u) {
        ctx->pc = 0x3AF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF47Cu;
        // 0x3af480: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF484u;
        goto label_3af484;
    }
    ctx->pc = 0x3AF47Cu;
    SET_GPR_U32(ctx, 31, 0x3AF484u);
    ctx->pc = 0x3AF480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF47Cu;
    // 0x3af480: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF47Cu, 0x3AF484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF484u;
label_3af484:
    // 0x3af484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af488:
    // 0x3af488: 0xc115d28  jal         func_4574A0
label_3af48c:
    if (ctx->pc == 0x3AF48Cu) {
        ctx->pc = 0x3AF48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF488u;
        // 0x3af48c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF490u;
        goto label_3af490;
    }
    ctx->pc = 0x3AF488u;
    SET_GPR_U32(ctx, 31, 0x3AF490u);
    ctx->pc = 0x3AF48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF488u;
    // 0x3af48c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3AF488u, 0x3AF490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF490u;
label_3af490:
    // 0x3af490: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x3af490u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
label_3af494:
    // 0x3af494: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3af494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af498:
    // 0x3af498: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3af498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af49c:
    // 0x3af49c: 0x25080630  addiu       $t0, $t0, 0x630
    ctx->pc = 0x3af49cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1584));
label_3af4a0:
    // 0x3af4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3af4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af4a4:
    // 0x3af4a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3af4a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af4a8:
    // 0x3af4a8: 0xc0fdc6c  jal         func_3F71B0
label_3af4ac:
    if (ctx->pc == 0x3AF4ACu) {
        ctx->pc = 0x3AF4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4A8u;
        // 0x3af4ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF4B0u;
        goto label_3af4b0;
    }
    ctx->pc = 0x3AF4A8u;
    SET_GPR_U32(ctx, 31, 0x3AF4B0u);
    ctx->pc = 0x3AF4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF4A8u;
    // 0x3af4ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F71B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F71B0u, 0x3AF4A8u, 0x3AF4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF4B0u;
label_3af4b0:
    // 0x3af4b0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3af4b4:
    if (ctx->pc == 0x3AF4B4u) {
        ctx->pc = 0x3AF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4B0u;
        // 0x3af4b4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF4B8u;
        goto label_3af4b8;
    }
    ctx->pc = 0x3AF4B0u;
    {
        const bool branch_taken_0x3af4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4B0u;
        // 0x3af4b4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af4b0) {
            ctx->pc = 0x3AF4E0u;
            goto label_3af4e0;
        }
    }
    ctx->pc = 0x3AF4B8u;
label_3af4b8:
    // 0x3af4b8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3af4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3af4bc:
    // 0x3af4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3af4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af4c0:
    // 0x3af4c0: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x3af4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
label_3af4c4:
    // 0x3af4c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3af4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af4c8:
    // 0x3af4c8: 0xc0fdcee  jal         func_3F73B8
label_3af4cc:
    if (ctx->pc == 0x3AF4CCu) {
        ctx->pc = 0x3AF4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4C8u;
        // 0x3af4cc: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF4D0u;
        goto label_3af4d0;
    }
    ctx->pc = 0x3AF4C8u;
    SET_GPR_U32(ctx, 31, 0x3AF4D0u);
    ctx->pc = 0x3AF4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF4C8u;
    // 0x3af4cc: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3AF4C8u, 0x3AF4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF4D0u;
label_3af4d0:
    // 0x3af4d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3af4d4:
    if (ctx->pc == 0x3AF4D4u) {
        ctx->pc = 0x3AF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4D0u;
        // 0x3af4d4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF4D8u;
        goto label_3af4d8;
    }
    ctx->pc = 0x3AF4D0u;
    {
        const bool branch_taken_0x3af4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4D0u;
        // 0x3af4d4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af4d0) {
            ctx->pc = 0x3AF4E0u;
            goto label_3af4e0;
        }
    }
    ctx->pc = 0x3AF4D8u;
label_3af4d8:
    // 0x3af4d8: 0xc0fdd78  jal         func_3F75E0
label_3af4dc:
    if (ctx->pc == 0x3AF4DCu) {
        ctx->pc = 0x3AF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4D8u;
        // 0x3af4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF4E0u;
        goto label_3af4e0;
    }
    ctx->pc = 0x3AF4D8u;
    SET_GPR_U32(ctx, 31, 0x3AF4E0u);
    ctx->pc = 0x3AF4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF4D8u;
    // 0x3af4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF4D8u, 0x3AF4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF4E0u;
label_3af4e0:
    // 0x3af4e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3af4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af4e4:
    // 0x3af4e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3af4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3af4e8:
    // 0x3af4e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3af4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af4ec:
    // 0x3af4ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3af4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af4f0:
    // 0x3af4f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3af4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af4f4:
    // 0x3af4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af4f8:
    // 0x3af4f8: 0x3e00008  jr          $ra
label_3af4fc:
    if (ctx->pc == 0x3AF4FCu) {
        ctx->pc = 0x3AF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4F8u;
        // 0x3af4fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF500u;
        goto label_3af500;
    }
    ctx->pc = 0x3AF4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF4F8u;
        // 0x3af4fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF500u;
label_3af500:
    // 0x3af500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af504:
    // 0x3af504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af508:
    // 0x3af508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af50c:
    // 0x3af50c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af510:
    // 0x3af510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af514:
    // 0x3af514: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3af514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3af518:
    // 0x3af518: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3af51c:
    if (ctx->pc == 0x3AF51Cu) {
        ctx->pc = 0x3AF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF518u;
        // 0x3af51c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF520u;
        goto label_3af520;
    }
    ctx->pc = 0x3AF518u;
    {
        const bool branch_taken_0x3af518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF518u;
        // 0x3af51c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af518) {
            ctx->pc = 0x3AF540u;
            goto label_3af540;
        }
    }
    ctx->pc = 0x3AF520u;
label_3af520:
    // 0x3af520: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af524:
    // 0x3af524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af528:
    // 0x3af528: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3af528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af52c:
    // 0x3af52c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af530:
    // 0x3af530: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af534:
    // 0x3af534: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af538:
    // 0x3af538: 0x60f809  jalr        $v1
label_3af53c:
    if (ctx->pc == 0x3AF53Cu) {
        ctx->pc = 0x3AF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF538u;
        // 0x3af53c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF540u;
        goto label_3af540;
    }
    ctx->pc = 0x3AF538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF540u);
        ctx->pc = 0x3AF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF538u;
        // 0x3af53c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF538u, 0x3AF540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF540u;
label_3af540:
    // 0x3af540: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3af544:
    if (ctx->pc == 0x3AF544u) {
        ctx->pc = 0x3AF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF540u;
        // 0x3af544: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF548u;
        goto label_3af548;
    }
    ctx->pc = 0x3AF540u;
    {
        const bool branch_taken_0x3af540 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF540u;
        // 0x3af544: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af540) {
            ctx->pc = 0x3AF554u;
            goto label_3af554;
        }
    }
    ctx->pc = 0x3AF548u;
label_3af548:
    // 0x3af548: 0xc115d3c  jal         func_4574F0
label_3af54c:
    if (ctx->pc == 0x3AF54Cu) {
        ctx->pc = 0x3AF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF548u;
        // 0x3af54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF550u;
        goto label_3af550;
    }
    ctx->pc = 0x3AF548u;
    SET_GPR_U32(ctx, 31, 0x3AF550u);
    ctx->pc = 0x3AF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF548u;
    // 0x3af54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF548u, 0x3AF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF550u;
label_3af550:
    // 0x3af550: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3af550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af554:
    // 0x3af554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af558:
    // 0x3af558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af55c:
    // 0x3af55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af560:
    // 0x3af560: 0x3e00008  jr          $ra
label_3af564:
    if (ctx->pc == 0x3AF564u) {
        ctx->pc = 0x3AF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF560u;
        // 0x3af564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF568u;
        goto label_3af568;
    }
    ctx->pc = 0x3AF560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF560u;
        // 0x3af564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF568u;
label_3af568:
    // 0x3af568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af56c:
    // 0x3af56c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af570:
    // 0x3af570: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af574:
    // 0x3af574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af578:
    // 0x3af578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af57c:
    // 0x3af57c: 0xc0ec210  jal         func_3B0840
label_3af580:
    if (ctx->pc == 0x3AF580u) {
        ctx->pc = 0x3AF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF57Cu;
        // 0x3af580: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF584u;
        goto label_3af584;
    }
    ctx->pc = 0x3AF57Cu;
    SET_GPR_U32(ctx, 31, 0x3AF584u);
    ctx->pc = 0x3AF580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF57Cu;
    // 0x3af580: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF57Cu, 0x3AF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF584u;
label_3af584:
    // 0x3af584: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3af588:
    if (ctx->pc == 0x3AF588u) {
        ctx->pc = 0x3AF58Cu;
        goto label_3af58c;
    }
    ctx->pc = 0x3AF584u;
    {
        const bool branch_taken_0x3af584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af584) {
            ctx->pc = 0x3AF594u;
            goto label_3af594;
        }
    }
    ctx->pc = 0x3AF58Cu;
label_3af58c:
    // 0x3af58c: 0xc0fdd78  jal         func_3F75E0
label_3af590:
    if (ctx->pc == 0x3AF590u) {
        ctx->pc = 0x3AF590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF58Cu;
        // 0x3af590: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF594u;
        goto label_3af594;
    }
    ctx->pc = 0x3AF58Cu;
    SET_GPR_U32(ctx, 31, 0x3AF594u);
    ctx->pc = 0x3AF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF58Cu;
    // 0x3af590: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF58Cu, 0x3AF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF594u;
label_3af594:
    // 0x3af594: 0xc115d3c  jal         func_4574F0
label_3af598:
    if (ctx->pc == 0x3AF598u) {
        ctx->pc = 0x3AF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF594u;
        // 0x3af598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF59Cu;
        goto label_3af59c;
    }
    ctx->pc = 0x3AF594u;
    SET_GPR_U32(ctx, 31, 0x3AF59Cu);
    ctx->pc = 0x3AF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF594u;
    // 0x3af598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF594u, 0x3AF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF59Cu;
label_3af59c:
    // 0x3af59c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af5a0:
    // 0x3af5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af5a4:
    // 0x3af5a4: 0x3e00008  jr          $ra
label_3af5a8:
    if (ctx->pc == 0x3AF5A8u) {
        ctx->pc = 0x3AF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5A4u;
        // 0x3af5a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5ACu;
        goto label_3af5ac;
    }
    ctx->pc = 0x3AF5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5A4u;
        // 0x3af5a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF5ACu;
label_3af5ac:
    // 0x3af5ac: 0x0  nop
    ctx->pc = 0x3af5acu;
    // NOP
label_3af5b0:
    // 0x3af5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af5b4:
    // 0x3af5b4: 0x3c026e66  lui         $v0, 0x6E66
    ctx->pc = 0x3af5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
label_3af5b8:
    // 0x3af5b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af5bc:
    // 0x3af5bc: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3af5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_3af5c0:
    // 0x3af5c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af5c4:
    // 0x3af5c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3af5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af5c8:
    // 0x3af5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af5cc:
    // 0x3af5cc: 0x10c2001b  beq         $a2, $v0, . + 4 + (0x1B << 2)
label_3af5d0:
    if (ctx->pc == 0x3AF5D0u) {
        ctx->pc = 0x3AF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5CCu;
        // 0x3af5d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5D4u;
        goto label_3af5d4;
    }
    ctx->pc = 0x3AF5CCu;
    {
        const bool branch_taken_0x3af5cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5CCu;
        // 0x3af5d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5cc) {
            ctx->pc = 0x3AF63Cu;
            goto label_3af63c;
        }
    }
    ctx->pc = 0x3AF5D4u;
label_3af5d4:
    // 0x3af5d4: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3af5d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3af5d8:
    // 0x3af5d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3af5dc:
    if (ctx->pc == 0x3AF5DCu) {
        ctx->pc = 0x3AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5D8u;
        // 0x3af5dc: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5E0u;
        goto label_3af5e0;
    }
    ctx->pc = 0x3AF5D8u;
    {
        const bool branch_taken_0x3af5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5D8u;
        // 0x3af5dc: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5d8) {
            ctx->pc = 0x3AF5F0u;
            goto label_3af5f0;
        }
    }
    ctx->pc = 0x3AF5E0u;
label_3af5e0:
    // 0x3af5e0: 0x50c0000b  beql        $a2, $zero, . + 4 + (0xB << 2)
label_3af5e4:
    if (ctx->pc == 0x3AF5E4u) {
        ctx->pc = 0x3AF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5E0u;
        // 0x3af5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5E8u;
        goto label_3af5e8;
    }
    ctx->pc = 0x3AF5E0u;
    {
        const bool branch_taken_0x3af5e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af5e0) {
            ctx->pc = 0x3AF5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF5E0u;
            // 0x3af5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF610u;
            goto label_3af610;
        }
    }
    ctx->pc = 0x3AF5E8u;
label_3af5e8:
    // 0x3af5e8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3af5ec:
    if (ctx->pc == 0x3AF5ECu) {
        ctx->pc = 0x3AF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5E8u;
        // 0x3af5ec: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5F0u;
        goto label_3af5f0;
    }
    ctx->pc = 0x3AF5E8u;
    {
        const bool branch_taken_0x3af5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5E8u;
        // 0x3af5ec: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5e8) {
            ctx->pc = 0x3AF6E4u;
            goto label_3af6e4;
        }
    }
    ctx->pc = 0x3AF5F0u;
label_3af5f0:
    // 0x3af5f0: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3af5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3af5f4:
    // 0x3af5f4: 0x10c20032  beq         $a2, $v0, . + 4 + (0x32 << 2)
label_3af5f8:
    if (ctx->pc == 0x3AF5F8u) {
        ctx->pc = 0x3AF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5F4u;
        // 0x3af5f8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5FCu;
        goto label_3af5fc;
    }
    ctx->pc = 0x3AF5F4u;
    {
        const bool branch_taken_0x3af5f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5F4u;
        // 0x3af5f8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5f4) {
            ctx->pc = 0x3AF6C0u;
            goto label_3af6c0;
        }
    }
    ctx->pc = 0x3AF5FCu;
label_3af5fc:
    // 0x3af5fc: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af600:
    // 0x3af600: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_3af604:
    if (ctx->pc == 0x3AF604u) {
        ctx->pc = 0x3AF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF600u;
        // 0x3af604: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF608u;
        goto label_3af608;
    }
    ctx->pc = 0x3AF600u;
    {
        const bool branch_taken_0x3af600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF600u;
        // 0x3af604: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af600) {
            ctx->pc = 0x3AF634u;
            goto label_3af634;
        }
    }
    ctx->pc = 0x3AF608u;
label_3af608:
    // 0x3af608: 0x10000037  b           . + 4 + (0x37 << 2)
label_3af60c:
    if (ctx->pc == 0x3AF60Cu) {
        ctx->pc = 0x3AF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF608u;
        // 0x3af60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF610u;
        goto label_3af610;
    }
    ctx->pc = 0x3AF608u;
    {
        const bool branch_taken_0x3af608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF608u;
        // 0x3af60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af608) {
            ctx->pc = 0x3AF6E8u;
            goto label_3af6e8;
        }
    }
    ctx->pc = 0x3AF610u;
label_3af610:
    // 0x3af610: 0xc0fdd56  jal         func_3F7558
label_3af614:
    if (ctx->pc == 0x3AF614u) {
        ctx->pc = 0x3AF614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF610u;
        // 0x3af614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF618u;
        goto label_3af618;
    }
    ctx->pc = 0x3AF610u;
    SET_GPR_U32(ctx, 31, 0x3AF618u);
    ctx->pc = 0x3AF614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF610u;
    // 0x3af614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3AF610u, 0x3AF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF618u;
label_3af618:
    // 0x3af618: 0x8f8343a0  lw          $v1, 0x43A0($gp)
    ctx->pc = 0x3af618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af61c:
    // 0x3af61c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3af61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af620:
    // 0x3af620: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3af620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af624:
    // 0x3af624: 0xc0ec18c  jal         func_3B0630
label_3af628:
    if (ctx->pc == 0x3AF628u) {
        ctx->pc = 0x3AF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF624u;
        // 0x3af628: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF62Cu;
        goto label_3af62c;
    }
    ctx->pc = 0x3AF624u;
    SET_GPR_U32(ctx, 31, 0x3AF62Cu);
    ctx->pc = 0x3AF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF624u;
    // 0x3af628: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0630u, 0x3AF624u, 0x3AF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF62Cu;
label_3af62c:
    // 0x3af62c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3af630:
    if (ctx->pc == 0x3AF630u) {
        ctx->pc = 0x3AF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF62Cu;
        // 0x3af630: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF634u;
        goto label_3af634;
    }
    ctx->pc = 0x3AF62Cu;
    {
        const bool branch_taken_0x3af62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF62Cu;
        // 0x3af630: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af62c) {
            ctx->pc = 0x3AF698u;
            goto label_3af698;
        }
    }
    ctx->pc = 0x3AF634u;
label_3af634:
    // 0x3af634: 0x10000024  b           . + 4 + (0x24 << 2)
label_3af638:
    if (ctx->pc == 0x3AF638u) {
        ctx->pc = 0x3AF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF634u;
        // 0x3af638: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF63Cu;
        goto label_3af63c;
    }
    ctx->pc = 0x3AF634u;
    {
        const bool branch_taken_0x3af634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF634u;
        // 0x3af638: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af634) {
            ctx->pc = 0x3AF6C8u;
            goto label_3af6c8;
        }
    }
    ctx->pc = 0x3AF63Cu;
label_3af63c:
    // 0x3af63c: 0xc115ad6  jal         func_456B58
label_3af640:
    if (ctx->pc == 0x3AF640u) {
        ctx->pc = 0x3AF644u;
        goto label_3af644;
    }
    ctx->pc = 0x3AF63Cu;
    SET_GPR_U32(ctx, 31, 0x3AF644u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3AF63Cu, 0x3AF644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF644u;
label_3af644:
    // 0x3af644: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3af644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3af648:
    // 0x3af648: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3af648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3af64c:
    // 0x3af64c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3af64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3af650:
    // 0x3af650: 0xa0f809  jalr        $a1
label_3af654:
    if (ctx->pc == 0x3AF654u) {
        ctx->pc = 0x3AF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF650u;
        // 0x3af654: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF658u;
        goto label_3af658;
    }
    ctx->pc = 0x3AF650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AF658u);
        ctx->pc = 0x3AF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF650u;
        // 0x3af654: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF650u, 0x3AF658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF658u;
label_3af658:
    // 0x3af658: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3af658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3af65c:
    // 0x3af65c: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
label_3af660:
    if (ctx->pc == 0x3AF660u) {
        ctx->pc = 0x3AF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF65Cu;
        // 0x3af660: 0x8f8543a4  lw          $a1, 0x43A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF664u;
        goto label_3af664;
    }
    ctx->pc = 0x3AF65Cu;
    {
        const bool branch_taken_0x3af65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3AF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF65Cu;
        // 0x3af660: 0x8f8543a4  lw          $a1, 0x43A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af65c) {
            ctx->pc = 0x3AF6B4u;
            goto label_3af6b4;
        }
    }
    ctx->pc = 0x3AF664u;
label_3af664:
    // 0x3af664: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3af664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af668:
    // 0x3af668: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3af668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3af66c:
    // 0x3af66c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3af66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3af670:
    // 0x3af670: 0x40f809  jalr        $v0
label_3af674:
    if (ctx->pc == 0x3AF674u) {
        ctx->pc = 0x3AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF670u;
        // 0x3af674: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF678u;
        goto label_3af678;
    }
    ctx->pc = 0x3AF670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF678u);
        ctx->pc = 0x3AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF670u;
        // 0x3af674: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF670u, 0x3AF678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF678u;
label_3af678:
    // 0x3af678: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3af678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3af67c:
    // 0x3af67c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af680:
    // 0x3af680: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3af680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af684:
    // 0x3af684: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3af684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3af688:
    // 0x3af688: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3af688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3af68c:
    // 0x3af68c: 0xe0f809  jalr        $a3
label_3af690:
    if (ctx->pc == 0x3AF690u) {
        ctx->pc = 0x3AF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF68Cu;
        // 0x3af690: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF694u;
        goto label_3af694;
    }
    ctx->pc = 0x3AF68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AF694u);
        ctx->pc = 0x3AF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF68Cu;
        // 0x3af690: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF68Cu, 0x3AF694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF694u;
label_3af694:
    // 0x3af694: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3af694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af698:
    // 0x3af698: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3af698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af69c:
    // 0x3af69c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af69cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af6a0:
    // 0x3af6a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af6a4:
    // 0x3af6a4: 0x60f809  jalr        $v1
label_3af6a8:
    if (ctx->pc == 0x3AF6A8u) {
        ctx->pc = 0x3AF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6A4u;
        // 0x3af6a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6ACu;
        goto label_3af6ac;
    }
    ctx->pc = 0x3AF6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF6ACu);
        ctx->pc = 0x3AF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6A4u;
        // 0x3af6a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF6A4u, 0x3AF6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF6ACu;
label_3af6ac:
    // 0x3af6ac: 0x10000014  b           . + 4 + (0x14 << 2)
label_3af6b0:
    if (ctx->pc == 0x3AF6B0u) {
        ctx->pc = 0x3AF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6ACu;
        // 0x3af6b0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6B4u;
        goto label_3af6b4;
    }
    ctx->pc = 0x3AF6ACu;
    {
        const bool branch_taken_0x3af6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6ACu;
        // 0x3af6b0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af6ac) {
            ctx->pc = 0x3AF700u;
            goto label_3af700;
        }
    }
    ctx->pc = 0x3AF6B4u;
label_3af6b4:
    // 0x3af6b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af6b8:
    // 0x3af6b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3af6bc:
    if (ctx->pc == 0x3AF6BCu) {
        ctx->pc = 0x3AF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6B8u;
        // 0x3af6bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6C0u;
        goto label_3af6c0;
    }
    ctx->pc = 0x3AF6B8u;
    {
        const bool branch_taken_0x3af6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6B8u;
        // 0x3af6bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af6b8) {
            ctx->pc = 0x3AF6C8u;
            goto label_3af6c8;
        }
    }
    ctx->pc = 0x3AF6C0u;
label_3af6c0:
    // 0x3af6c0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af6c4:
    // 0x3af6c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af6c8:
    // 0x3af6c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af6cc:
    // 0x3af6cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af6d0:
    // 0x3af6d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af6d4:
    // 0x3af6d4: 0x60f809  jalr        $v1
label_3af6d8:
    if (ctx->pc == 0x3AF6D8u) {
        ctx->pc = 0x3AF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6D4u;
        // 0x3af6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6DCu;
        goto label_3af6dc;
    }
    ctx->pc = 0x3AF6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF6DCu);
        ctx->pc = 0x3AF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6D4u;
        // 0x3af6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF6D4u, 0x3AF6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF6DCu;
label_3af6dc:
    // 0x3af6dc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3af6e0:
    if (ctx->pc == 0x3AF6E0u) {
        ctx->pc = 0x3AF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6DCu;
        // 0x3af6e0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6E4u;
        goto label_3af6e4;
    }
    ctx->pc = 0x3AF6DCu;
    {
        const bool branch_taken_0x3af6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6DCu;
        // 0x3af6e0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af6dc) {
            ctx->pc = 0x3AF700u;
            goto label_3af700;
        }
    }
    ctx->pc = 0x3AF6E4u;
label_3af6e4:
    // 0x3af6e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af6e8:
    // 0x3af6e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af6ec:
    // 0x3af6ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af6f0:
    // 0x3af6f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af6f4:
    // 0x3af6f4: 0x60f809  jalr        $v1
label_3af6f8:
    if (ctx->pc == 0x3AF6F8u) {
        ctx->pc = 0x3AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6F4u;
        // 0x3af6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6FCu;
        goto label_3af6fc;
    }
    ctx->pc = 0x3AF6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF6FCu);
        ctx->pc = 0x3AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6F4u;
        // 0x3af6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF6F4u, 0x3AF6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF6FCu;
label_3af6fc:
    // 0x3af6fc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3af6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3af700:
    // 0x3af700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af704:
    // 0x3af704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af708:
    // 0x3af708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af70c:
    // 0x3af70c: 0x3e00008  jr          $ra
label_3af710:
    if (ctx->pc == 0x3AF710u) {
        ctx->pc = 0x3AF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF70Cu;
        // 0x3af710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF714u;
        goto label_3af714;
    }
    ctx->pc = 0x3AF70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF70Cu;
        // 0x3af710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF714u;
label_3af714:
    // 0x3af714: 0x0  nop
    ctx->pc = 0x3af714u;
    // NOP
}
