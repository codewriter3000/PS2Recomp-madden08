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

// Function: sub_003CE400
// Address: 0x3ce400 - 0x3ce668
void sub_003CE400_0x3ce400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CE400_0x3ce400");
#endif

    switch (ctx->pc) {
        case 0x3ce400u: goto label_3ce400;
        case 0x3ce404u: goto label_3ce404;
        case 0x3ce408u: goto label_3ce408;
        case 0x3ce40cu: goto label_3ce40c;
        case 0x3ce410u: goto label_3ce410;
        case 0x3ce414u: goto label_3ce414;
        case 0x3ce418u: goto label_3ce418;
        case 0x3ce41cu: goto label_3ce41c;
        case 0x3ce420u: goto label_3ce420;
        case 0x3ce424u: goto label_3ce424;
        case 0x3ce428u: goto label_3ce428;
        case 0x3ce42cu: goto label_3ce42c;
        case 0x3ce430u: goto label_3ce430;
        case 0x3ce434u: goto label_3ce434;
        case 0x3ce438u: goto label_3ce438;
        case 0x3ce43cu: goto label_3ce43c;
        case 0x3ce440u: goto label_3ce440;
        case 0x3ce444u: goto label_3ce444;
        case 0x3ce448u: goto label_3ce448;
        case 0x3ce44cu: goto label_3ce44c;
        case 0x3ce450u: goto label_3ce450;
        case 0x3ce454u: goto label_3ce454;
        case 0x3ce458u: goto label_3ce458;
        case 0x3ce45cu: goto label_3ce45c;
        case 0x3ce460u: goto label_3ce460;
        case 0x3ce464u: goto label_3ce464;
        case 0x3ce468u: goto label_3ce468;
        case 0x3ce46cu: goto label_3ce46c;
        case 0x3ce470u: goto label_3ce470;
        case 0x3ce474u: goto label_3ce474;
        case 0x3ce478u: goto label_3ce478;
        case 0x3ce47cu: goto label_3ce47c;
        case 0x3ce480u: goto label_3ce480;
        case 0x3ce484u: goto label_3ce484;
        case 0x3ce488u: goto label_3ce488;
        case 0x3ce48cu: goto label_3ce48c;
        case 0x3ce490u: goto label_3ce490;
        case 0x3ce494u: goto label_3ce494;
        case 0x3ce498u: goto label_3ce498;
        case 0x3ce49cu: goto label_3ce49c;
        case 0x3ce4a0u: goto label_3ce4a0;
        case 0x3ce4a4u: goto label_3ce4a4;
        case 0x3ce4a8u: goto label_3ce4a8;
        case 0x3ce4acu: goto label_3ce4ac;
        case 0x3ce4b0u: goto label_3ce4b0;
        case 0x3ce4b4u: goto label_3ce4b4;
        case 0x3ce4b8u: goto label_3ce4b8;
        case 0x3ce4bcu: goto label_3ce4bc;
        case 0x3ce4c0u: goto label_3ce4c0;
        case 0x3ce4c4u: goto label_3ce4c4;
        case 0x3ce4c8u: goto label_3ce4c8;
        case 0x3ce4ccu: goto label_3ce4cc;
        case 0x3ce4d0u: goto label_3ce4d0;
        case 0x3ce4d4u: goto label_3ce4d4;
        case 0x3ce4d8u: goto label_3ce4d8;
        case 0x3ce4dcu: goto label_3ce4dc;
        case 0x3ce4e0u: goto label_3ce4e0;
        case 0x3ce4e4u: goto label_3ce4e4;
        case 0x3ce4e8u: goto label_3ce4e8;
        case 0x3ce4ecu: goto label_3ce4ec;
        case 0x3ce4f0u: goto label_3ce4f0;
        case 0x3ce4f4u: goto label_3ce4f4;
        case 0x3ce4f8u: goto label_3ce4f8;
        case 0x3ce4fcu: goto label_3ce4fc;
        case 0x3ce500u: goto label_3ce500;
        case 0x3ce504u: goto label_3ce504;
        case 0x3ce508u: goto label_3ce508;
        case 0x3ce50cu: goto label_3ce50c;
        case 0x3ce510u: goto label_3ce510;
        case 0x3ce514u: goto label_3ce514;
        case 0x3ce518u: goto label_3ce518;
        case 0x3ce51cu: goto label_3ce51c;
        case 0x3ce520u: goto label_3ce520;
        case 0x3ce524u: goto label_3ce524;
        case 0x3ce528u: goto label_3ce528;
        case 0x3ce52cu: goto label_3ce52c;
        case 0x3ce530u: goto label_3ce530;
        case 0x3ce534u: goto label_3ce534;
        case 0x3ce538u: goto label_3ce538;
        case 0x3ce53cu: goto label_3ce53c;
        case 0x3ce540u: goto label_3ce540;
        case 0x3ce544u: goto label_3ce544;
        case 0x3ce548u: goto label_3ce548;
        case 0x3ce54cu: goto label_3ce54c;
        case 0x3ce550u: goto label_3ce550;
        case 0x3ce554u: goto label_3ce554;
        case 0x3ce558u: goto label_3ce558;
        case 0x3ce55cu: goto label_3ce55c;
        case 0x3ce560u: goto label_3ce560;
        case 0x3ce564u: goto label_3ce564;
        case 0x3ce568u: goto label_3ce568;
        case 0x3ce56cu: goto label_3ce56c;
        case 0x3ce570u: goto label_3ce570;
        case 0x3ce574u: goto label_3ce574;
        case 0x3ce578u: goto label_3ce578;
        case 0x3ce57cu: goto label_3ce57c;
        case 0x3ce580u: goto label_3ce580;
        case 0x3ce584u: goto label_3ce584;
        case 0x3ce588u: goto label_3ce588;
        case 0x3ce58cu: goto label_3ce58c;
        case 0x3ce590u: goto label_3ce590;
        case 0x3ce594u: goto label_3ce594;
        case 0x3ce598u: goto label_3ce598;
        case 0x3ce59cu: goto label_3ce59c;
        case 0x3ce5a0u: goto label_3ce5a0;
        case 0x3ce5a4u: goto label_3ce5a4;
        case 0x3ce5a8u: goto label_3ce5a8;
        case 0x3ce5acu: goto label_3ce5ac;
        case 0x3ce5b0u: goto label_3ce5b0;
        case 0x3ce5b4u: goto label_3ce5b4;
        case 0x3ce5b8u: goto label_3ce5b8;
        case 0x3ce5bcu: goto label_3ce5bc;
        case 0x3ce5c0u: goto label_3ce5c0;
        case 0x3ce5c4u: goto label_3ce5c4;
        case 0x3ce5c8u: goto label_3ce5c8;
        case 0x3ce5ccu: goto label_3ce5cc;
        case 0x3ce5d0u: goto label_3ce5d0;
        case 0x3ce5d4u: goto label_3ce5d4;
        case 0x3ce5d8u: goto label_3ce5d8;
        case 0x3ce5dcu: goto label_3ce5dc;
        case 0x3ce5e0u: goto label_3ce5e0;
        case 0x3ce5e4u: goto label_3ce5e4;
        case 0x3ce5e8u: goto label_3ce5e8;
        case 0x3ce5ecu: goto label_3ce5ec;
        case 0x3ce5f0u: goto label_3ce5f0;
        case 0x3ce5f4u: goto label_3ce5f4;
        case 0x3ce5f8u: goto label_3ce5f8;
        case 0x3ce5fcu: goto label_3ce5fc;
        case 0x3ce600u: goto label_3ce600;
        case 0x3ce604u: goto label_3ce604;
        case 0x3ce608u: goto label_3ce608;
        case 0x3ce60cu: goto label_3ce60c;
        case 0x3ce610u: goto label_3ce610;
        case 0x3ce614u: goto label_3ce614;
        case 0x3ce618u: goto label_3ce618;
        case 0x3ce61cu: goto label_3ce61c;
        case 0x3ce620u: goto label_3ce620;
        case 0x3ce624u: goto label_3ce624;
        case 0x3ce628u: goto label_3ce628;
        case 0x3ce62cu: goto label_3ce62c;
        case 0x3ce630u: goto label_3ce630;
        case 0x3ce634u: goto label_3ce634;
        case 0x3ce638u: goto label_3ce638;
        case 0x3ce63cu: goto label_3ce63c;
        case 0x3ce640u: goto label_3ce640;
        case 0x3ce644u: goto label_3ce644;
        case 0x3ce648u: goto label_3ce648;
        case 0x3ce64cu: goto label_3ce64c;
        case 0x3ce650u: goto label_3ce650;
        case 0x3ce654u: goto label_3ce654;
        case 0x3ce658u: goto label_3ce658;
        case 0x3ce65cu: goto label_3ce65c;
        case 0x3ce660u: goto label_3ce660;
        case 0x3ce664u: goto label_3ce664;
        default: break;
    }

    ctx->pc = 0x3ce400u;

label_3ce400:
    // 0x3ce400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ce400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ce404:
    // 0x3ce404: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ce404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ce408:
    // 0x3ce408: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3ce408u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce40c:
    // 0x3ce40c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ce40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ce410:
    // 0x3ce410: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ce410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ce414:
    // 0x3ce414: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ce414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3ce418:
    // 0x3ce418: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ce418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ce41c:
    // 0x3ce41c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ce41cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ce420:
    // 0x3ce420: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ce420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ce424:
    // 0x3ce424: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ce424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ce428:
    // 0x3ce428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce42c:
    // 0x3ce42c: 0xc115cd0  jal         func_457340
label_3ce430:
    if (ctx->pc == 0x3CE430u) {
        ctx->pc = 0x3CE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE42Cu;
        // 0x3ce430: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE434u;
        goto label_3ce434;
    }
    ctx->pc = 0x3CE42Cu;
    SET_GPR_U32(ctx, 31, 0x3CE434u);
    ctx->pc = 0x3CE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE42Cu;
    // 0x3ce430: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CE42Cu, 0x3CE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE434u;
label_3ce434:
    // 0x3ce434: 0xc1197a4  jal         func_465E90
label_3ce438:
    if (ctx->pc == 0x3CE438u) {
        ctx->pc = 0x3CE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE434u;
        // 0x3ce438: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE43Cu;
        goto label_3ce43c;
    }
    ctx->pc = 0x3CE434u;
    SET_GPR_U32(ctx, 31, 0x3CE43Cu);
    ctx->pc = 0x3CE438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE434u;
    // 0x3ce438: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CE434u, 0x3CE43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE43Cu;
label_3ce43c:
    // 0x3ce43c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ce43cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ce440:
    // 0x3ce440: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ce440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ce444:
    // 0x3ce444: 0x24633fd0  addiu       $v1, $v1, 0x3FD0
    ctx->pc = 0x3ce444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16336));
label_3ce448:
    // 0x3ce448: 0x24424000  addiu       $v0, $v0, 0x4000
    ctx->pc = 0x3ce448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
label_3ce44c:
    // 0x3ce44c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ce44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ce450:
    // 0x3ce450: 0xae91000c  sw          $s1, 0xC($s4)
    ctx->pc = 0x3ce450u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
label_3ce454:
    // 0x3ce454: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3ce454u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3ce458:
    // 0x3ce458: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ce458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce45c:
    // 0x3ce45c: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3ce45cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3ce460:
    // 0x3ce460: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3ce460u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3ce464:
    // 0x3ce464: 0xc115d28  jal         func_4574A0
label_3ce468:
    if (ctx->pc == 0x3CE468u) {
        ctx->pc = 0x3CE468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE464u;
        // 0x3ce468: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE46Cu;
        goto label_3ce46c;
    }
    ctx->pc = 0x3CE464u;
    SET_GPR_U32(ctx, 31, 0x3CE46Cu);
    ctx->pc = 0x3CE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE464u;
    // 0x3ce468: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CE464u, 0x3CE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE46Cu;
label_3ce46c:
    // 0x3ce46c: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3ce46cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3ce470:
    // 0x3ce470: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3ce470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3ce474:
    // 0x3ce474: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ce474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ce478:
    // 0x3ce478: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ce478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ce47c:
    // 0x3ce47c: 0x24e7e5a0  addiu       $a3, $a3, -0x1A60
    ctx->pc = 0x3ce47cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960544));
label_3ce480:
    // 0x3ce480: 0xc0f9952  jal         func_3E6548
label_3ce484:
    if (ctx->pc == 0x3CE484u) {
        ctx->pc = 0x3CE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE480u;
        // 0x3ce484: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE488u;
        goto label_3ce488;
    }
    ctx->pc = 0x3CE480u;
    SET_GPR_U32(ctx, 31, 0x3CE488u);
    ctx->pc = 0x3CE484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE480u;
    // 0x3ce484: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6548u, 0x3CE480u, 0x3CE488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE488u;
label_3ce488:
    // 0x3ce488: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3ce48c:
    if (ctx->pc == 0x3CE48Cu) {
        ctx->pc = 0x3CE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE488u;
        // 0x3ce48c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE490u;
        goto label_3ce490;
    }
    ctx->pc = 0x3CE488u;
    {
        const bool branch_taken_0x3ce488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE488u;
        // 0x3ce48c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce488) {
            ctx->pc = 0x3CE494u;
            goto label_3ce494;
        }
    }
    ctx->pc = 0x3CE490u;
label_3ce490:
    // 0x3ce490: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3ce490u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3ce494:
    // 0x3ce494: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3ce494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce498:
    // 0x3ce498: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ce498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ce49c:
    // 0x3ce49c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ce49cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ce4a0:
    // 0x3ce4a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ce4a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ce4a4:
    // 0x3ce4a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ce4a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce4a8:
    // 0x3ce4a8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ce4a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce4ac:
    // 0x3ce4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce4b0:
    // 0x3ce4b0: 0x3e00008  jr          $ra
label_3ce4b4:
    if (ctx->pc == 0x3CE4B4u) {
        ctx->pc = 0x3CE4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4B0u;
        // 0x3ce4b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE4B8u;
        goto label_3ce4b8;
    }
    ctx->pc = 0x3CE4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4B0u;
        // 0x3ce4b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE4B8u;
label_3ce4b8:
    // 0x3ce4b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ce4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ce4bc:
    // 0x3ce4bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ce4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ce4c0:
    // 0x3ce4c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ce4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ce4c4:
    // 0x3ce4c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce4c8:
    // 0x3ce4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce4cc:
    // 0x3ce4cc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3ce4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3ce4d0:
    // 0x3ce4d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3ce4d4:
    if (ctx->pc == 0x3CE4D4u) {
        ctx->pc = 0x3CE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4D0u;
        // 0x3ce4d4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE4D8u;
        goto label_3ce4d8;
    }
    ctx->pc = 0x3CE4D0u;
    {
        const bool branch_taken_0x3ce4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4D0u;
        // 0x3ce4d4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce4d0) {
            ctx->pc = 0x3CE4F8u;
            goto label_3ce4f8;
        }
    }
    ctx->pc = 0x3CE4D8u;
label_3ce4d8:
    // 0x3ce4d8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce4dc:
    // 0x3ce4dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce4e0:
    // 0x3ce4e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3ce4e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce4e4:
    // 0x3ce4e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce4e8:
    // 0x3ce4e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce4e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce4ec:
    // 0x3ce4ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce4f0:
    // 0x3ce4f0: 0x60f809  jalr        $v1
label_3ce4f4:
    if (ctx->pc == 0x3CE4F4u) {
        ctx->pc = 0x3CE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F0u;
        // 0x3ce4f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE4F8u;
        goto label_3ce4f8;
    }
    ctx->pc = 0x3CE4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE4F8u);
        ctx->pc = 0x3CE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F0u;
        // 0x3ce4f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE4F0u, 0x3CE4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE4F8u;
label_3ce4f8:
    // 0x3ce4f8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3ce4fc:
    if (ctx->pc == 0x3CE4FCu) {
        ctx->pc = 0x3CE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F8u;
        // 0x3ce4fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE500u;
        goto label_3ce500;
    }
    ctx->pc = 0x3CE4F8u;
    {
        const bool branch_taken_0x3ce4f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F8u;
        // 0x3ce4fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce4f8) {
            ctx->pc = 0x3CE50Cu;
            goto label_3ce50c;
        }
    }
    ctx->pc = 0x3CE500u;
label_3ce500:
    // 0x3ce500: 0xc115d3c  jal         func_4574F0
label_3ce504:
    if (ctx->pc == 0x3CE504u) {
        ctx->pc = 0x3CE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE500u;
        // 0x3ce504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE508u;
        goto label_3ce508;
    }
    ctx->pc = 0x3CE500u;
    SET_GPR_U32(ctx, 31, 0x3CE508u);
    ctx->pc = 0x3CE504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE500u;
    // 0x3ce504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE500u, 0x3CE508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE508u;
label_3ce508:
    // 0x3ce508: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ce508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ce50c:
    // 0x3ce50c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce510:
    // 0x3ce510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce514:
    // 0x3ce514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce518:
    // 0x3ce518: 0x3e00008  jr          $ra
label_3ce51c:
    if (ctx->pc == 0x3CE51Cu) {
        ctx->pc = 0x3CE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE518u;
        // 0x3ce51c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE520u;
        goto label_3ce520;
    }
    ctx->pc = 0x3CE518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE518u;
        // 0x3ce51c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE520u;
label_3ce520:
    // 0x3ce520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce524:
    // 0x3ce524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce528:
    // 0x3ce528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce52c:
    // 0x3ce52c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce530:
    // 0x3ce530: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce534:
    // 0x3ce534: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce538:
    if (ctx->pc == 0x3CE538u) {
        ctx->pc = 0x3CE53Cu;
        goto label_3ce53c;
    }
    ctx->pc = 0x3CE534u;
    {
        const bool branch_taken_0x3ce534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce534) {
            ctx->pc = 0x3CE544u;
            goto label_3ce544;
        }
    }
    ctx->pc = 0x3CE53Cu;
label_3ce53c:
    // 0x3ce53c: 0xc0f9a56  jal         func_3E6958
label_3ce540:
    if (ctx->pc == 0x3CE540u) {
        ctx->pc = 0x3CE544u;
        goto label_3ce544;
    }
    ctx->pc = 0x3CE53Cu;
    SET_GPR_U32(ctx, 31, 0x3CE544u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE53Cu, 0x3CE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE544u;
label_3ce544:
    // 0x3ce544: 0xc115d3c  jal         func_4574F0
label_3ce548:
    if (ctx->pc == 0x3CE548u) {
        ctx->pc = 0x3CE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE544u;
        // 0x3ce548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE54Cu;
        goto label_3ce54c;
    }
    ctx->pc = 0x3CE544u;
    SET_GPR_U32(ctx, 31, 0x3CE54Cu);
    ctx->pc = 0x3CE548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE544u;
    // 0x3ce548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE544u, 0x3CE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE54Cu;
label_3ce54c:
    // 0x3ce54c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce550:
    // 0x3ce550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce554:
    // 0x3ce554: 0x3e00008  jr          $ra
label_3ce558:
    if (ctx->pc == 0x3CE558u) {
        ctx->pc = 0x3CE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE554u;
        // 0x3ce558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE55Cu;
        goto label_3ce55c;
    }
    ctx->pc = 0x3CE554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE554u;
        // 0x3ce558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE55Cu;
label_3ce55c:
    // 0x3ce55c: 0x0  nop
    ctx->pc = 0x3ce55cu;
    // NOP
label_3ce560:
    // 0x3ce560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce564:
    // 0x3ce564: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce568:
    // 0x3ce568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce56c:
    // 0x3ce56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce570:
    // 0x3ce570: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce574:
    // 0x3ce574: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce578:
    if (ctx->pc == 0x3CE578u) {
        ctx->pc = 0x3CE57Cu;
        goto label_3ce57c;
    }
    ctx->pc = 0x3CE574u;
    {
        const bool branch_taken_0x3ce574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce574) {
            ctx->pc = 0x3CE584u;
            goto label_3ce584;
        }
    }
    ctx->pc = 0x3CE57Cu;
label_3ce57c:
    // 0x3ce57c: 0xc0f9a56  jal         func_3E6958
label_3ce580:
    if (ctx->pc == 0x3CE580u) {
        ctx->pc = 0x3CE584u;
        goto label_3ce584;
    }
    ctx->pc = 0x3CE57Cu;
    SET_GPR_U32(ctx, 31, 0x3CE584u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE57Cu, 0x3CE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE584u;
label_3ce584:
    // 0x3ce584: 0xc115d3c  jal         func_4574F0
label_3ce588:
    if (ctx->pc == 0x3CE588u) {
        ctx->pc = 0x3CE588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE584u;
        // 0x3ce588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE58Cu;
        goto label_3ce58c;
    }
    ctx->pc = 0x3CE584u;
    SET_GPR_U32(ctx, 31, 0x3CE58Cu);
    ctx->pc = 0x3CE588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE584u;
    // 0x3ce588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE584u, 0x3CE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE58Cu;
label_3ce58c:
    // 0x3ce58c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce590:
    // 0x3ce590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce594:
    // 0x3ce594: 0x3e00008  jr          $ra
label_3ce598:
    if (ctx->pc == 0x3CE598u) {
        ctx->pc = 0x3CE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE594u;
        // 0x3ce598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE59Cu;
        goto label_3ce59c;
    }
    ctx->pc = 0x3CE594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE594u;
        // 0x3ce598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE59Cu;
label_3ce59c:
    // 0x3ce59c: 0x0  nop
    ctx->pc = 0x3ce59cu;
    // NOP
label_3ce5a0:
    // 0x3ce5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce5a4:
    // 0x3ce5a4: 0x8f834b38  lw          $v1, 0x4B38($gp)
    ctx->pc = 0x3ce5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3ce5a8:
    // 0x3ce5a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce5ac:
    // 0x3ce5ac: 0x24a50015  addiu       $a1, $a1, 0x15
    ctx->pc = 0x3ce5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3ce5b0:
    // 0x3ce5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce5b4:
    // 0x3ce5b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ce5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ce5b8:
    // 0x3ce5b8: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x3ce5b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3ce5bc:
    // 0x3ce5bc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_3ce5c0:
    if (ctx->pc == 0x3CE5C0u) {
        ctx->pc = 0x3CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5BCu;
        // 0x3ce5c0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE5C4u;
        goto label_3ce5c4;
    }
    ctx->pc = 0x3CE5BCu;
    {
        const bool branch_taken_0x3ce5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5BCu;
        // 0x3ce5c0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5bc) {
            ctx->pc = 0x3CE634u;
            goto label_3ce634;
        }
    }
    ctx->pc = 0x3CE5C4u;
label_3ce5c4:
    // 0x3ce5c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3ce5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3ce5c8:
    // 0x3ce5c8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3ce5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3ce5cc:
    // 0x3ce5cc: 0x2442b250  addiu       $v0, $v0, -0x4DB0
    ctx->pc = 0x3ce5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947408));
label_3ce5d0:
    // 0x3ce5d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ce5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ce5d4:
    // 0x3ce5d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ce5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ce5d8:
    // 0x3ce5d8: 0x800008  jr          $a0
label_3ce5dc:
    if (ctx->pc == 0x3CE5DCu) {
        ctx->pc = 0x3CE5E0u;
        goto label_3ce5e0;
    }
    ctx->pc = 0x3CE5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CE5E0u: goto label_3ce5e0;
            case 0x3CE5ECu: goto label_3ce5ec;
            case 0x3CE5F8u: goto label_3ce5f8;
            case 0x3CE604u: goto label_3ce604;
            case 0x3CE634u: goto label_3ce634;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE5D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CE5E0u;
label_3ce5e0:
    // 0x3ce5e0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce5e4:
    // 0x3ce5e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ce5e8:
    if (ctx->pc == 0x3CE5E8u) {
        ctx->pc = 0x3CE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5E4u;
        // 0x3ce5e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE5ECu;
        goto label_3ce5ec;
    }
    ctx->pc = 0x3CE5E4u;
    {
        const bool branch_taken_0x3ce5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5E4u;
        // 0x3ce5e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5e4) {
            ctx->pc = 0x3CE618u;
            goto label_3ce618;
        }
    }
    ctx->pc = 0x3CE5ECu;
label_3ce5ec:
    // 0x3ce5ec: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce5f0:
    // 0x3ce5f0: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce5f4:
    if (ctx->pc == 0x3CE5F4u) {
        ctx->pc = 0x3CE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5F0u;
        // 0x3ce5f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE5F8u;
        goto label_3ce5f8;
    }
    ctx->pc = 0x3CE5F0u;
    {
        const bool branch_taken_0x3ce5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5F0u;
        // 0x3ce5f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5f0) {
            ctx->pc = 0x3CE618u;
            goto label_3ce618;
        }
    }
    ctx->pc = 0x3CE5F8u;
label_3ce5f8:
    // 0x3ce5f8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce5fc:
    // 0x3ce5fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ce600:
    if (ctx->pc == 0x3CE600u) {
        ctx->pc = 0x3CE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5FCu;
        // 0x3ce600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE604u;
        goto label_3ce604;
    }
    ctx->pc = 0x3CE5FCu;
    {
        const bool branch_taken_0x3ce5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE5FCu;
        // 0x3ce600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce5fc) {
            ctx->pc = 0x3CE618u;
            goto label_3ce618;
        }
    }
    ctx->pc = 0x3CE604u;
label_3ce604:
    // 0x3ce604: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3ce604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ce608:
    // 0x3ce608: 0xc0f32aa  jal         func_3CCAA8
label_3ce60c:
    if (ctx->pc == 0x3CE60Cu) {
        ctx->pc = 0x3CE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE608u;
        // 0x3ce60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE610u;
        goto label_3ce610;
    }
    ctx->pc = 0x3CE608u;
    SET_GPR_U32(ctx, 31, 0x3CE610u);
    ctx->pc = 0x3CE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE608u;
    // 0x3ce60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3CE608u, 0x3CE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE610u;
label_3ce610:
    // 0x3ce610: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce614:
    // 0x3ce614: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ce614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ce618:
    // 0x3ce618: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce61c:
    // 0x3ce61c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce61cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce620:
    // 0x3ce620: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce624:
    // 0x3ce624: 0x60f809  jalr        $v1
label_3ce628:
    if (ctx->pc == 0x3CE628u) {
        ctx->pc = 0x3CE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE624u;
        // 0x3ce628: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE62Cu;
        goto label_3ce62c;
    }
    ctx->pc = 0x3CE624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE62Cu);
        ctx->pc = 0x3CE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE624u;
        // 0x3ce628: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE624u, 0x3CE62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE62Cu;
label_3ce62c:
    // 0x3ce62c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce630:
    if (ctx->pc == 0x3CE630u) {
        ctx->pc = 0x3CE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE62Cu;
        // 0x3ce630: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE634u;
        goto label_3ce634;
    }
    ctx->pc = 0x3CE62Cu;
    {
        const bool branch_taken_0x3ce62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE62Cu;
        // 0x3ce630: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce62c) {
            ctx->pc = 0x3CE654u;
            goto label_3ce654;
        }
    }
    ctx->pc = 0x3CE634u;
label_3ce634:
    // 0x3ce634: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce638:
    // 0x3ce638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce63c:
    // 0x3ce63c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce640:
    // 0x3ce640: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce644:
    // 0x3ce644: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce648:
    // 0x3ce648: 0x60f809  jalr        $v1
label_3ce64c:
    if (ctx->pc == 0x3CE64Cu) {
        ctx->pc = 0x3CE64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE648u;
        // 0x3ce64c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE650u;
        goto label_3ce650;
    }
    ctx->pc = 0x3CE648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE650u);
        ctx->pc = 0x3CE64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE648u;
        // 0x3ce64c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE648u, 0x3CE650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE650u;
label_3ce650:
    // 0x3ce650: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ce650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ce654:
    // 0x3ce654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce658:
    // 0x3ce658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce65c:
    // 0x3ce65c: 0x3e00008  jr          $ra
label_3ce660:
    if (ctx->pc == 0x3CE660u) {
        ctx->pc = 0x3CE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE65Cu;
        // 0x3ce660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE664u;
        goto label_3ce664;
    }
    ctx->pc = 0x3CE65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE65Cu;
        // 0x3ce660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE664u;
label_3ce664:
    // 0x3ce664: 0x0  nop
    ctx->pc = 0x3ce664u;
    // NOP
}
