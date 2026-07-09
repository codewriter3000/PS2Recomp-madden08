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

// Function: sub_00746378
// Address: 0x746378 - 0x7466f8
void sub_00746378_0x746378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746378_0x746378");
#endif

    switch (ctx->pc) {
        case 0x746378u: goto label_746378;
        case 0x74637cu: goto label_74637c;
        case 0x746380u: goto label_746380;
        case 0x746384u: goto label_746384;
        case 0x746388u: goto label_746388;
        case 0x74638cu: goto label_74638c;
        case 0x746390u: goto label_746390;
        case 0x746394u: goto label_746394;
        case 0x746398u: goto label_746398;
        case 0x74639cu: goto label_74639c;
        case 0x7463a0u: goto label_7463a0;
        case 0x7463a4u: goto label_7463a4;
        case 0x7463a8u: goto label_7463a8;
        case 0x7463acu: goto label_7463ac;
        case 0x7463b0u: goto label_7463b0;
        case 0x7463b4u: goto label_7463b4;
        case 0x7463b8u: goto label_7463b8;
        case 0x7463bcu: goto label_7463bc;
        case 0x7463c0u: goto label_7463c0;
        case 0x7463c4u: goto label_7463c4;
        case 0x7463c8u: goto label_7463c8;
        case 0x7463ccu: goto label_7463cc;
        case 0x7463d0u: goto label_7463d0;
        case 0x7463d4u: goto label_7463d4;
        case 0x7463d8u: goto label_7463d8;
        case 0x7463dcu: goto label_7463dc;
        case 0x7463e0u: goto label_7463e0;
        case 0x7463e4u: goto label_7463e4;
        case 0x7463e8u: goto label_7463e8;
        case 0x7463ecu: goto label_7463ec;
        case 0x7463f0u: goto label_7463f0;
        case 0x7463f4u: goto label_7463f4;
        case 0x7463f8u: goto label_7463f8;
        case 0x7463fcu: goto label_7463fc;
        case 0x746400u: goto label_746400;
        case 0x746404u: goto label_746404;
        case 0x746408u: goto label_746408;
        case 0x74640cu: goto label_74640c;
        case 0x746410u: goto label_746410;
        case 0x746414u: goto label_746414;
        case 0x746418u: goto label_746418;
        case 0x74641cu: goto label_74641c;
        case 0x746420u: goto label_746420;
        case 0x746424u: goto label_746424;
        case 0x746428u: goto label_746428;
        case 0x74642cu: goto label_74642c;
        case 0x746430u: goto label_746430;
        case 0x746434u: goto label_746434;
        case 0x746438u: goto label_746438;
        case 0x74643cu: goto label_74643c;
        case 0x746440u: goto label_746440;
        case 0x746444u: goto label_746444;
        case 0x746448u: goto label_746448;
        case 0x74644cu: goto label_74644c;
        case 0x746450u: goto label_746450;
        case 0x746454u: goto label_746454;
        case 0x746458u: goto label_746458;
        case 0x74645cu: goto label_74645c;
        case 0x746460u: goto label_746460;
        case 0x746464u: goto label_746464;
        case 0x746468u: goto label_746468;
        case 0x74646cu: goto label_74646c;
        case 0x746470u: goto label_746470;
        case 0x746474u: goto label_746474;
        case 0x746478u: goto label_746478;
        case 0x74647cu: goto label_74647c;
        case 0x746480u: goto label_746480;
        case 0x746484u: goto label_746484;
        case 0x746488u: goto label_746488;
        case 0x74648cu: goto label_74648c;
        case 0x746490u: goto label_746490;
        case 0x746494u: goto label_746494;
        case 0x746498u: goto label_746498;
        case 0x74649cu: goto label_74649c;
        case 0x7464a0u: goto label_7464a0;
        case 0x7464a4u: goto label_7464a4;
        case 0x7464a8u: goto label_7464a8;
        case 0x7464acu: goto label_7464ac;
        case 0x7464b0u: goto label_7464b0;
        case 0x7464b4u: goto label_7464b4;
        case 0x7464b8u: goto label_7464b8;
        case 0x7464bcu: goto label_7464bc;
        case 0x7464c0u: goto label_7464c0;
        case 0x7464c4u: goto label_7464c4;
        case 0x7464c8u: goto label_7464c8;
        case 0x7464ccu: goto label_7464cc;
        case 0x7464d0u: goto label_7464d0;
        case 0x7464d4u: goto label_7464d4;
        case 0x7464d8u: goto label_7464d8;
        case 0x7464dcu: goto label_7464dc;
        case 0x7464e0u: goto label_7464e0;
        case 0x7464e4u: goto label_7464e4;
        case 0x7464e8u: goto label_7464e8;
        case 0x7464ecu: goto label_7464ec;
        case 0x7464f0u: goto label_7464f0;
        case 0x7464f4u: goto label_7464f4;
        case 0x7464f8u: goto label_7464f8;
        case 0x7464fcu: goto label_7464fc;
        case 0x746500u: goto label_746500;
        case 0x746504u: goto label_746504;
        case 0x746508u: goto label_746508;
        case 0x74650cu: goto label_74650c;
        case 0x746510u: goto label_746510;
        case 0x746514u: goto label_746514;
        case 0x746518u: goto label_746518;
        case 0x74651cu: goto label_74651c;
        case 0x746520u: goto label_746520;
        case 0x746524u: goto label_746524;
        case 0x746528u: goto label_746528;
        case 0x74652cu: goto label_74652c;
        case 0x746530u: goto label_746530;
        case 0x746534u: goto label_746534;
        case 0x746538u: goto label_746538;
        case 0x74653cu: goto label_74653c;
        case 0x746540u: goto label_746540;
        case 0x746544u: goto label_746544;
        case 0x746548u: goto label_746548;
        case 0x74654cu: goto label_74654c;
        case 0x746550u: goto label_746550;
        case 0x746554u: goto label_746554;
        case 0x746558u: goto label_746558;
        case 0x74655cu: goto label_74655c;
        case 0x746560u: goto label_746560;
        case 0x746564u: goto label_746564;
        case 0x746568u: goto label_746568;
        case 0x74656cu: goto label_74656c;
        case 0x746570u: goto label_746570;
        case 0x746574u: goto label_746574;
        case 0x746578u: goto label_746578;
        case 0x74657cu: goto label_74657c;
        case 0x746580u: goto label_746580;
        case 0x746584u: goto label_746584;
        case 0x746588u: goto label_746588;
        case 0x74658cu: goto label_74658c;
        case 0x746590u: goto label_746590;
        case 0x746594u: goto label_746594;
        case 0x746598u: goto label_746598;
        case 0x74659cu: goto label_74659c;
        case 0x7465a0u: goto label_7465a0;
        case 0x7465a4u: goto label_7465a4;
        case 0x7465a8u: goto label_7465a8;
        case 0x7465acu: goto label_7465ac;
        case 0x7465b0u: goto label_7465b0;
        case 0x7465b4u: goto label_7465b4;
        case 0x7465b8u: goto label_7465b8;
        case 0x7465bcu: goto label_7465bc;
        case 0x7465c0u: goto label_7465c0;
        case 0x7465c4u: goto label_7465c4;
        case 0x7465c8u: goto label_7465c8;
        case 0x7465ccu: goto label_7465cc;
        case 0x7465d0u: goto label_7465d0;
        case 0x7465d4u: goto label_7465d4;
        case 0x7465d8u: goto label_7465d8;
        case 0x7465dcu: goto label_7465dc;
        case 0x7465e0u: goto label_7465e0;
        case 0x7465e4u: goto label_7465e4;
        case 0x7465e8u: goto label_7465e8;
        case 0x7465ecu: goto label_7465ec;
        case 0x7465f0u: goto label_7465f0;
        case 0x7465f4u: goto label_7465f4;
        case 0x7465f8u: goto label_7465f8;
        case 0x7465fcu: goto label_7465fc;
        case 0x746600u: goto label_746600;
        case 0x746604u: goto label_746604;
        case 0x746608u: goto label_746608;
        case 0x74660cu: goto label_74660c;
        case 0x746610u: goto label_746610;
        case 0x746614u: goto label_746614;
        case 0x746618u: goto label_746618;
        case 0x74661cu: goto label_74661c;
        case 0x746620u: goto label_746620;
        case 0x746624u: goto label_746624;
        case 0x746628u: goto label_746628;
        case 0x74662cu: goto label_74662c;
        case 0x746630u: goto label_746630;
        case 0x746634u: goto label_746634;
        case 0x746638u: goto label_746638;
        case 0x74663cu: goto label_74663c;
        case 0x746640u: goto label_746640;
        case 0x746644u: goto label_746644;
        case 0x746648u: goto label_746648;
        case 0x74664cu: goto label_74664c;
        case 0x746650u: goto label_746650;
        case 0x746654u: goto label_746654;
        case 0x746658u: goto label_746658;
        case 0x74665cu: goto label_74665c;
        case 0x746660u: goto label_746660;
        case 0x746664u: goto label_746664;
        case 0x746668u: goto label_746668;
        case 0x74666cu: goto label_74666c;
        case 0x746670u: goto label_746670;
        case 0x746674u: goto label_746674;
        case 0x746678u: goto label_746678;
        case 0x74667cu: goto label_74667c;
        case 0x746680u: goto label_746680;
        case 0x746684u: goto label_746684;
        case 0x746688u: goto label_746688;
        case 0x74668cu: goto label_74668c;
        case 0x746690u: goto label_746690;
        case 0x746694u: goto label_746694;
        case 0x746698u: goto label_746698;
        case 0x74669cu: goto label_74669c;
        case 0x7466a0u: goto label_7466a0;
        case 0x7466a4u: goto label_7466a4;
        case 0x7466a8u: goto label_7466a8;
        case 0x7466acu: goto label_7466ac;
        case 0x7466b0u: goto label_7466b0;
        case 0x7466b4u: goto label_7466b4;
        case 0x7466b8u: goto label_7466b8;
        case 0x7466bcu: goto label_7466bc;
        case 0x7466c0u: goto label_7466c0;
        case 0x7466c4u: goto label_7466c4;
        case 0x7466c8u: goto label_7466c8;
        case 0x7466ccu: goto label_7466cc;
        case 0x7466d0u: goto label_7466d0;
        case 0x7466d4u: goto label_7466d4;
        case 0x7466d8u: goto label_7466d8;
        case 0x7466dcu: goto label_7466dc;
        case 0x7466e0u: goto label_7466e0;
        case 0x7466e4u: goto label_7466e4;
        case 0x7466e8u: goto label_7466e8;
        case 0x7466ecu: goto label_7466ec;
        case 0x7466f0u: goto label_7466f0;
        case 0x7466f4u: goto label_7466f4;
        default: break;
    }

    ctx->pc = 0x746378u;

label_746378:
    // 0x746378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x746378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74637c:
    // 0x74637c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x74637cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746380:
    // 0x746380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746384:
    // 0x746384: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x746384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_746388:
    // 0x746388: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_74638c:
    if (ctx->pc == 0x74638Cu) {
        ctx->pc = 0x74638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746388u;
        // 0x74638c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746390u;
        goto label_746390;
    }
    ctx->pc = 0x746388u;
    {
        const bool branch_taken_0x746388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746388u;
        // 0x74638c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746388) {
            ctx->pc = 0x7463ACu;
            goto label_7463ac;
        }
    }
    ctx->pc = 0x746390u;
label_746390:
    // 0x746390: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x746390u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
label_746394:
    // 0x746394: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x746394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_746398:
    // 0x746398: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x746398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_74639c:
    // 0x74639c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x74639cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_7463a0:
    // 0x7463a0: 0x60f809  jalr        $v1
label_7463a4:
    if (ctx->pc == 0x7463A4u) {
        ctx->pc = 0x7463A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463A0u;
        // 0x7463a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463A8u;
        goto label_7463a8;
    }
    ctx->pc = 0x7463A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7463A8u);
        ctx->pc = 0x7463A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463A0u;
        // 0x7463a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7463A0u, 0x7463A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7463A8u;
label_7463a8:
    // 0x7463a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7463a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7463ac:
    // 0x7463ac: 0x3e00008  jr          $ra
label_7463b0:
    if (ctx->pc == 0x7463B0u) {
        ctx->pc = 0x7463B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463ACu;
        // 0x7463b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463B4u;
        goto label_7463b4;
    }
    ctx->pc = 0x7463ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7463B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463ACu;
        // 0x7463b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7463ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7463B4u;
label_7463b4:
    // 0x7463b4: 0x0  nop
    ctx->pc = 0x7463b4u;
    // NOP
label_7463b8:
    // 0x7463b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7463b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7463bc:
    // 0x7463bc: 0x28c60002  slti        $a2, $a2, 0x2
    ctx->pc = 0x7463bcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_7463c0:
    // 0x7463c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7463c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7463c4:
    // 0x7463c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7463c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7463c8:
    // 0x7463c8: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
label_7463cc:
    if (ctx->pc == 0x7463CCu) {
        ctx->pc = 0x7463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463C8u;
        // 0x7463cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463D0u;
        goto label_7463d0;
    }
    ctx->pc = 0x7463C8u;
    {
        const bool branch_taken_0x7463c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463C8u;
        // 0x7463cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7463c8) {
            ctx->pc = 0x74640Cu;
            goto label_74640c;
        }
    }
    ctx->pc = 0x7463D0u;
label_7463d0:
    // 0x7463d0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x7463d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_7463d4:
    // 0x7463d4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_7463d8:
    if (ctx->pc == 0x7463D8u) {
        ctx->pc = 0x7463D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463D4u;
        // 0x7463d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463DCu;
        goto label_7463dc;
    }
    ctx->pc = 0x7463D4u;
    {
        const bool branch_taken_0x7463d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7463d4) {
            ctx->pc = 0x7463D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7463D4u;
            // 0x7463d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746410u;
            goto label_746410;
        }
    }
    ctx->pc = 0x7463DCu;
label_7463dc:
    // 0x7463dc: 0xc115ad6  jal         func_456B58
label_7463e0:
    if (ctx->pc == 0x7463E0u) {
        ctx->pc = 0x7463E4u;
        goto label_7463e4;
    }
    ctx->pc = 0x7463DCu;
    SET_GPR_U32(ctx, 31, 0x7463E4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x7463DCu, 0x7463E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7463E4u;
label_7463e4:
    // 0x7463e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7463e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7463e8:
    // 0x7463e8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x7463e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_7463ec:
    // 0x7463ec: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x7463ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_7463f0:
    // 0x7463f0: 0xa0f809  jalr        $a1
label_7463f4:
    if (ctx->pc == 0x7463F4u) {
        ctx->pc = 0x7463F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463F0u;
        // 0x7463f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463F8u;
        goto label_7463f8;
    }
    ctx->pc = 0x7463F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7463F8u);
        ctx->pc = 0x7463F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463F0u;
        // 0x7463f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7463F0u, 0x7463F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7463F8u;
label_7463f8:
    // 0x7463f8: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x7463f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7463fc:
    // 0x7463fc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x7463fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_746400:
    // 0x746400: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x746400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_746404:
    // 0x746404: 0xc117028  jal         func_45C0A0
label_746408:
    if (ctx->pc == 0x746408u) {
        ctx->pc = 0x746408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746404u;
        // 0x746408: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74640Cu;
        goto label_74640c;
    }
    ctx->pc = 0x746404u;
    SET_GPR_U32(ctx, 31, 0x74640Cu);
    ctx->pc = 0x746408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746404u;
    // 0x746408: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x746404u, 0x74640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74640Cu;
label_74640c:
    // 0x74640c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74640cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_746410:
    // 0x746410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x746410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_746414:
    // 0x746414: 0x3e00008  jr          $ra
label_746418:
    if (ctx->pc == 0x746418u) {
        ctx->pc = 0x746418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746414u;
        // 0x746418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74641Cu;
        goto label_74641c;
    }
    ctx->pc = 0x746414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746414u;
        // 0x746418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74641Cu;
label_74641c:
    // 0x74641c: 0x0  nop
    ctx->pc = 0x74641cu;
    // NOP
label_746420:
    // 0x746420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x746420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_746424:
    // 0x746424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x746424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_746428:
    // 0x746428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x746428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_74642c:
    // 0x74642c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74642cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_746430:
    // 0x746430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746434:
    // 0x746434: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x746434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_746438:
    // 0x746438: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_74643c:
    if (ctx->pc == 0x74643Cu) {
        ctx->pc = 0x74643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746438u;
        // 0x74643c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746440u;
        goto label_746440;
    }
    ctx->pc = 0x746438u;
    {
        const bool branch_taken_0x746438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746438u;
        // 0x74643c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746438) {
            ctx->pc = 0x7464C8u;
            goto label_7464c8;
        }
    }
    ctx->pc = 0x746440u;
label_746440:
    // 0x746440: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x746440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_746444:
    // 0x746444: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x746444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_746448:
    // 0x746448: 0x2442add0  addiu       $v0, $v0, -0x5230
    ctx->pc = 0x746448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946256));
label_74644c:
    // 0x74644c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_746450:
    // 0x746450: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x746450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_746454:
    // 0x746454: 0x800008  jr          $a0
label_746458:
    if (ctx->pc == 0x746458u) {
        ctx->pc = 0x74645Cu;
        goto label_74645c;
    }
    ctx->pc = 0x746454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74645Cu: goto label_74645c;
            case 0x74646Cu: goto label_74646c;
            case 0x746498u: goto label_746498;
            case 0x7464A8u: goto label_7464a8;
            case 0x7464B8u: goto label_7464b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746454u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74645Cu;
label_74645c:
    // 0x74645c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74645cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_746460:
    // 0x746460: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_746464:
    // 0x746464: 0x10000018  b           . + 4 + (0x18 << 2)
label_746468:
    if (ctx->pc == 0x746468u) {
        ctx->pc = 0x746468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746464u;
        // 0x746468: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74646Cu;
        goto label_74646c;
    }
    ctx->pc = 0x746464u;
    {
        const bool branch_taken_0x746464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746464u;
        // 0x746468: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746464) {
            ctx->pc = 0x7464C8u;
            goto label_7464c8;
        }
    }
    ctx->pc = 0x74646Cu;
label_74646c:
    // 0x74646c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74646cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_746470:
    // 0x746470: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x746470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_746474:
    // 0x746474: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_746478:
    if (ctx->pc == 0x746478u) {
        ctx->pc = 0x746478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746474u;
        // 0x746478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74647Cu;
        goto label_74647c;
    }
    ctx->pc = 0x746474u;
    {
        const bool branch_taken_0x746474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x746478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746474u;
        // 0x746478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746474) {
            ctx->pc = 0x746488u;
            goto label_746488;
        }
    }
    ctx->pc = 0x74647Cu;
label_74647c:
    // 0x74647c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x74647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_746480:
    // 0x746480: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x746480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_746484:
    // 0x746484: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x746484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_746488:
    // 0x746488: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_74648c:
    if (ctx->pc == 0x74648Cu) {
        ctx->pc = 0x74648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746488u;
        // 0x74648c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746490u;
        goto label_746490;
    }
    ctx->pc = 0x746488u;
    {
        const bool branch_taken_0x746488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x746488) {
            ctx->pc = 0x74648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746488u;
            // 0x74648c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7464CCu;
            goto label_7464cc;
        }
    }
    ctx->pc = 0x746490u;
label_746490:
    // 0x746490: 0x1000000c  b           . + 4 + (0xC << 2)
label_746494:
    if (ctx->pc == 0x746494u) {
        ctx->pc = 0x746494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746490u;
        // 0x746494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746498u;
        goto label_746498;
    }
    ctx->pc = 0x746490u;
    {
        const bool branch_taken_0x746490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746490u;
        // 0x746494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746490) {
            ctx->pc = 0x7464C4u;
            goto label_7464c4;
        }
    }
    ctx->pc = 0x746498u;
label_746498:
    // 0x746498: 0xc1d188a  jal         func_746228
label_74649c:
    if (ctx->pc == 0x74649Cu) {
        ctx->pc = 0x74649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746498u;
        // 0x74649c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464A0u;
        goto label_7464a0;
    }
    ctx->pc = 0x746498u;
    SET_GPR_U32(ctx, 31, 0x7464A0u);
    ctx->pc = 0x74649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746498u;
    // 0x74649c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746228u, 0x746498u, 0x7464A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7464A0u;
label_7464a0:
    // 0x7464a0: 0x1000000a  b           . + 4 + (0xA << 2)
label_7464a4:
    if (ctx->pc == 0x7464A4u) {
        ctx->pc = 0x7464A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464A0u;
        // 0x7464a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464A8u;
        goto label_7464a8;
    }
    ctx->pc = 0x7464A0u;
    {
        const bool branch_taken_0x7464a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7464A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464A0u;
        // 0x7464a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7464a0) {
            ctx->pc = 0x7464CCu;
            goto label_7464cc;
        }
    }
    ctx->pc = 0x7464A8u;
label_7464a8:
    // 0x7464a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7464a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7464ac:
    // 0x7464ac: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7464acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_7464b0:
    // 0x7464b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7464b4:
    if (ctx->pc == 0x7464B4u) {
        ctx->pc = 0x7464B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464B0u;
        // 0x7464b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464B8u;
        goto label_7464b8;
    }
    ctx->pc = 0x7464B0u;
    {
        const bool branch_taken_0x7464b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7464B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464B0u;
        // 0x7464b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7464b0) {
            ctx->pc = 0x7464C4u;
            goto label_7464c4;
        }
    }
    ctx->pc = 0x7464B8u;
label_7464b8:
    // 0x7464b8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7464b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7464bc:
    // 0x7464bc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7464bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_7464c0:
    // 0x7464c0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7464c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7464c4:
    // 0x7464c4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7464c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7464c8:
    // 0x7464c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7464c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7464cc:
    // 0x7464cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7464ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7464d0:
    // 0x7464d0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x7464d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_7464d4:
    // 0x7464d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x7464d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_7464d8:
    // 0x7464d8: 0x60f809  jalr        $v1
label_7464dc:
    if (ctx->pc == 0x7464DCu) {
        ctx->pc = 0x7464DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464D8u;
        // 0x7464dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464E0u;
        goto label_7464e0;
    }
    ctx->pc = 0x7464D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7464E0u);
        ctx->pc = 0x7464DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464D8u;
        // 0x7464dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7464D8u, 0x7464E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7464E0u;
label_7464e0:
    // 0x7464e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7464e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7464e4:
    // 0x7464e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7464e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7464e8:
    // 0x7464e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7464e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7464ec:
    // 0x7464ec: 0x3e00008  jr          $ra
label_7464f0:
    if (ctx->pc == 0x7464F0u) {
        ctx->pc = 0x7464F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464ECu;
        // 0x7464f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7464F4u;
        goto label_7464f4;
    }
    ctx->pc = 0x7464ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7464F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464ECu;
        // 0x7464f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7464ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7464F4u;
label_7464f4:
    // 0x7464f4: 0x0  nop
    ctx->pc = 0x7464f4u;
    // NOP
label_7464f8:
    // 0x7464f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7464f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7464fc:
    // 0x7464fc: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_746500:
    if (ctx->pc == 0x746500u) {
        ctx->pc = 0x746500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464FCu;
        // 0x746500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746504u;
        goto label_746504;
    }
    ctx->pc = 0x7464FCu;
    {
        const bool branch_taken_0x7464fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x746500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464FCu;
        // 0x746500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7464fc) {
            ctx->pc = 0x74650Cu;
            goto label_74650c;
        }
    }
    ctx->pc = 0x746504u;
label_746504:
    // 0x746504: 0xc1c425e  jal         func_710978
label_746508:
    if (ctx->pc == 0x746508u) {
        ctx->pc = 0x74650Cu;
        goto label_74650c;
    }
    ctx->pc = 0x746504u;
    SET_GPR_U32(ctx, 31, 0x74650Cu);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x746504u, 0x74650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74650Cu;
label_74650c:
    // 0x74650c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74650cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746510:
    // 0x746510: 0x3e00008  jr          $ra
label_746514:
    if (ctx->pc == 0x746514u) {
        ctx->pc = 0x746514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746510u;
        // 0x746514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746518u;
        goto label_746518;
    }
    ctx->pc = 0x746510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746510u;
        // 0x746514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746518u;
label_746518:
    // 0x746518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_74651c:
    // 0x74651c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74651cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746520:
    // 0x746520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_746524:
    // 0x746524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746528:
    // 0x746528: 0x10a30020  beq         $a1, $v1, . + 4 + (0x20 << 2)
label_74652c:
    if (ctx->pc == 0x74652Cu) {
        ctx->pc = 0x74652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746528u;
        // 0x74652c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746530u;
        goto label_746530;
    }
    ctx->pc = 0x746528u;
    {
        const bool branch_taken_0x746528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x74652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746528u;
        // 0x74652c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746528) {
            ctx->pc = 0x7465ACu;
            goto label_7465ac;
        }
    }
    ctx->pc = 0x746530u;
label_746530:
    // 0x746530: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x746530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_746534:
    // 0x746534: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_746538:
    if (ctx->pc == 0x746538u) {
        ctx->pc = 0x746538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746534u;
        // 0x746538: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x74653Cu;
        goto label_74653c;
    }
    ctx->pc = 0x746534u;
    {
        const bool branch_taken_0x746534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x746534) {
            ctx->pc = 0x746538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746534u;
            // 0x746538: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74654Cu;
            goto label_74654c;
        }
    }
    ctx->pc = 0x74653Cu;
label_74653c:
    // 0x74653c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_746540:
    if (ctx->pc == 0x746540u) {
        ctx->pc = 0x746540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74653Cu;
        // 0x746540: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746544u;
        goto label_746544;
    }
    ctx->pc = 0x74653Cu;
    {
        const bool branch_taken_0x74653c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x746540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74653Cu;
        // 0x746540: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74653c) {
            ctx->pc = 0x74655Cu;
            goto label_74655c;
        }
    }
    ctx->pc = 0x746544u;
label_746544:
    // 0x746544: 0x1000002c  b           . + 4 + (0x2C << 2)
label_746548:
    if (ctx->pc == 0x746548u) {
        ctx->pc = 0x746548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746544u;
        // 0x746548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74654Cu;
        goto label_74654c;
    }
    ctx->pc = 0x746544u;
    {
        const bool branch_taken_0x746544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746544u;
        // 0x746548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746544) {
            ctx->pc = 0x7465F8u;
            goto label_7465f8;
        }
    }
    ctx->pc = 0x74654Cu;
label_74654c:
    // 0x74654c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_746550:
    if (ctx->pc == 0x746550u) {
        ctx->pc = 0x746550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74654Cu;
        // 0x746550: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746554u;
        goto label_746554;
    }
    ctx->pc = 0x74654Cu;
    {
        const bool branch_taken_0x74654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74654Cu;
        // 0x746550: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74654c) {
            ctx->pc = 0x7465F0u;
            goto label_7465f0;
        }
    }
    ctx->pc = 0x746554u;
label_746554:
    // 0x746554: 0x10000005  b           . + 4 + (0x5 << 2)
label_746558:
    if (ctx->pc == 0x746558u) {
        ctx->pc = 0x746558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746554u;
        // 0x746558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74655Cu;
        goto label_74655c;
    }
    ctx->pc = 0x746554u;
    {
        const bool branch_taken_0x746554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746554u;
        // 0x746558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746554) {
            ctx->pc = 0x74656Cu;
            goto label_74656c;
        }
    }
    ctx->pc = 0x74655Cu;
label_74655c:
    // 0x74655c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74655cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_746560:
    // 0x746560: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_746564:
    // 0x746564: 0x10000022  b           . + 4 + (0x22 << 2)
label_746568:
    if (ctx->pc == 0x746568u) {
        ctx->pc = 0x746568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746564u;
        // 0x746568: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74656Cu;
        goto label_74656c;
    }
    ctx->pc = 0x746564u;
    {
        const bool branch_taken_0x746564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746564u;
        // 0x746568: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746564) {
            ctx->pc = 0x7465F0u;
            goto label_7465f0;
        }
    }
    ctx->pc = 0x74656Cu;
label_74656c:
    // 0x74656c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74656cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746570:
    // 0x746570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x746570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746574:
    // 0x746574: 0xc1d183a  jal         func_7460E8
label_746578:
    if (ctx->pc == 0x746578u) {
        ctx->pc = 0x746578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746574u;
        // 0x746578: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74657Cu;
        goto label_74657c;
    }
    ctx->pc = 0x746574u;
    SET_GPR_U32(ctx, 31, 0x74657Cu);
    ctx->pc = 0x746578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746574u;
    // 0x746578: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7460E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7460E8u, 0x746574u, 0x74657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74657Cu;
label_74657c:
    // 0x74657c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x74657cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_746580:
    // 0x746580: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x746580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_746584:
    // 0x746584: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x746584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_746588:
    // 0x746588: 0x60f809  jalr        $v1
label_74658c:
    if (ctx->pc == 0x74658Cu) {
        ctx->pc = 0x74658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746588u;
        // 0x74658c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746590u;
        goto label_746590;
    }
    ctx->pc = 0x746588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746590u);
        ctx->pc = 0x74658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746588u;
        // 0x74658c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746588u, 0x746590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746590u;
label_746590:
    // 0x746590: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746594:
    // 0x746594: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x746594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_746598:
    // 0x746598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74659c:
    // 0x74659c: 0xc1d1fc0  jal         func_747F00
label_7465a0:
    if (ctx->pc == 0x7465A0u) {
        ctx->pc = 0x7465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74659Cu;
        // 0x7465a0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465A4u;
        goto label_7465a4;
    }
    ctx->pc = 0x74659Cu;
    SET_GPR_U32(ctx, 31, 0x7465A4u);
    ctx->pc = 0x7465A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74659Cu;
    // 0x7465a0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x74659Cu, 0x7465A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7465A4u;
label_7465a4:
    // 0x7465a4: 0x10000013  b           . + 4 + (0x13 << 2)
label_7465a8:
    if (ctx->pc == 0x7465A8u) {
        ctx->pc = 0x7465A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465A4u;
        // 0x7465a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465ACu;
        goto label_7465ac;
    }
    ctx->pc = 0x7465A4u;
    {
        const bool branch_taken_0x7465a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7465A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465A4u;
        // 0x7465a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7465a4) {
            ctx->pc = 0x7465F4u;
            goto label_7465f4;
        }
    }
    ctx->pc = 0x7465ACu;
label_7465ac:
    // 0x7465ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7465acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7465b0:
    // 0x7465b0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7465b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_7465b4:
    // 0x7465b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7465b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7465b8:
    // 0x7465b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7465b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7465bc:
    // 0x7465bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7465bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7465c0:
    // 0x7465c0: 0xc1d183a  jal         func_7460E8
label_7465c4:
    if (ctx->pc == 0x7465C4u) {
        ctx->pc = 0x7465C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465C0u;
        // 0x7465c4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465C8u;
        goto label_7465c8;
    }
    ctx->pc = 0x7465C0u;
    SET_GPR_U32(ctx, 31, 0x7465C8u);
    ctx->pc = 0x7465C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7465C0u;
    // 0x7465c4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7460E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7460E8u, 0x7465C0u, 0x7465C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7465C8u;
label_7465c8:
    // 0x7465c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7465c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7465cc:
    // 0x7465cc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x7465ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_7465d0:
    // 0x7465d0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x7465d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_7465d4:
    // 0x7465d4: 0x60f809  jalr        $v1
label_7465d8:
    if (ctx->pc == 0x7465D8u) {
        ctx->pc = 0x7465D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465D4u;
        // 0x7465d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465DCu;
        goto label_7465dc;
    }
    ctx->pc = 0x7465D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7465DCu);
        ctx->pc = 0x7465D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465D4u;
        // 0x7465d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7465D4u, 0x7465DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7465DCu;
label_7465dc:
    // 0x7465dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7465dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7465e0:
    // 0x7465e0: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x7465e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_7465e4:
    // 0x7465e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7465e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7465e8:
    // 0x7465e8: 0xc1d1fc0  jal         func_747F00
label_7465ec:
    if (ctx->pc == 0x7465ECu) {
        ctx->pc = 0x7465ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465E8u;
        // 0x7465ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465F0u;
        goto label_7465f0;
    }
    ctx->pc = 0x7465E8u;
    SET_GPR_U32(ctx, 31, 0x7465F0u);
    ctx->pc = 0x7465ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7465E8u;
    // 0x7465ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x7465E8u, 0x7465F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7465F0u;
label_7465f0:
    // 0x7465f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7465f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7465f4:
    // 0x7465f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7465f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7465f8:
    // 0x7465f8: 0x3e00008  jr          $ra
label_7465fc:
    if (ctx->pc == 0x7465FCu) {
        ctx->pc = 0x7465FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465F8u;
        // 0x7465fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746600u;
        goto label_746600;
    }
    ctx->pc = 0x7465F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7465FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465F8u;
        // 0x7465fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7465F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746600u;
label_746600:
    // 0x746600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_746604:
    // 0x746604: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x746604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_746608:
    // 0x746608: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_74660c:
    // 0x74660c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74660cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746610:
    // 0x746610: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x746610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746614:
    // 0x746614: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_746618:
    // 0x746618: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x746618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
label_74661c:
    // 0x74661c: 0xc1d0c28  jal         func_7430A0
label_746620:
    if (ctx->pc == 0x746620u) {
        ctx->pc = 0x746620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74661Cu;
        // 0x746620: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746624u;
        goto label_746624;
    }
    ctx->pc = 0x74661Cu;
    SET_GPR_U32(ctx, 31, 0x746624u);
    ctx->pc = 0x746620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74661Cu;
    // 0x746620: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7430A0u, 0x74661Cu, 0x746624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746624u;
label_746624:
    // 0x746624: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
label_746628:
    if (ctx->pc == 0x746628u) {
        ctx->pc = 0x746628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746624u;
        // 0x746628: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74662Cu;
        goto label_74662c;
    }
    ctx->pc = 0x746624u;
    {
        const bool branch_taken_0x746624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x746628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746624u;
        // 0x746628: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746624) {
            ctx->pc = 0x7466A0u;
            goto label_7466a0;
        }
    }
    ctx->pc = 0x74662Cu;
label_74662c:
    // 0x74662c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74662cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746630:
    // 0x746630: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x746630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_746634:
    // 0x746634: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x746634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_746638:
    // 0x746638: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x746638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_74663c:
    // 0x74663c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_746640:
    if (ctx->pc == 0x746640u) {
        ctx->pc = 0x746640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74663Cu;
        // 0x746640: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746644u;
        goto label_746644;
    }
    ctx->pc = 0x74663Cu;
    {
        const bool branch_taken_0x74663c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x74663c) {
            ctx->pc = 0x746640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74663Cu;
            // 0x746640: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746654u;
            goto label_746654;
        }
    }
    ctx->pc = 0x746644u;
label_746644:
    // 0x746644: 0xc1d1f80  jal         func_747E00
label_746648:
    if (ctx->pc == 0x746648u) {
        ctx->pc = 0x746648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746644u;
        // 0x746648: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74664Cu;
        goto label_74664c;
    }
    ctx->pc = 0x746644u;
    SET_GPR_U32(ctx, 31, 0x74664Cu);
    ctx->pc = 0x746648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746644u;
    // 0x746648: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747E00u, 0x746644u, 0x74664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74664Cu;
label_74664c:
    // 0x74664c: 0x10000014  b           . + 4 + (0x14 << 2)
label_746650:
    if (ctx->pc == 0x746650u) {
        ctx->pc = 0x746650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74664Cu;
        // 0x746650: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746654u;
        goto label_746654;
    }
    ctx->pc = 0x74664Cu;
    {
        const bool branch_taken_0x74664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74664Cu;
        // 0x746650: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74664c) {
            ctx->pc = 0x7466A0u;
            goto label_7466a0;
        }
    }
    ctx->pc = 0x746654u;
label_746654:
    // 0x746654: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_746658:
    if (ctx->pc == 0x746658u) {
        ctx->pc = 0x746658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746654u;
        // 0x746658: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74665Cu;
        goto label_74665c;
    }
    ctx->pc = 0x746654u;
    {
        const bool branch_taken_0x746654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746654u;
        // 0x746658: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746654) {
            ctx->pc = 0x746688u;
            goto label_746688;
        }
    }
    ctx->pc = 0x74665Cu;
label_74665c:
    // 0x74665c: 0xc1d20ca  jal         func_748328
label_746660:
    if (ctx->pc == 0x746660u) {
        ctx->pc = 0x746660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74665Cu;
        // 0x746660: 0x240509c4  addiu       $a1, $zero, 0x9C4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746664u;
        goto label_746664;
    }
    ctx->pc = 0x74665Cu;
    SET_GPR_U32(ctx, 31, 0x746664u);
    ctx->pc = 0x746660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74665Cu;
    // 0x746660: 0x240509c4  addiu       $a1, $zero, 0x9C4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748328u, 0x74665Cu, 0x746664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746664u;
label_746664:
    // 0x746664: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746668:
    // 0x746668: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x746668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_74666c:
    // 0x74666c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x74666cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_746670:
    // 0x746670: 0xc1d1fc0  jal         func_747F00
label_746674:
    if (ctx->pc == 0x746674u) {
        ctx->pc = 0x746674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746670u;
        // 0x746674: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746678u;
        goto label_746678;
    }
    ctx->pc = 0x746670u;
    SET_GPR_U32(ctx, 31, 0x746678u);
    ctx->pc = 0x746674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746670u;
    // 0x746674: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x746670u, 0x746678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746678u;
label_746678:
    // 0x746678: 0xc1d1fd8  jal         func_747F60
label_74667c:
    if (ctx->pc == 0x74667Cu) {
        ctx->pc = 0x74667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746678u;
        // 0x74667c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746680u;
        goto label_746680;
    }
    ctx->pc = 0x746678u;
    SET_GPR_U32(ctx, 31, 0x746680u);
    ctx->pc = 0x74667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746678u;
    // 0x74667c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F60u, 0x746678u, 0x746680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746680u;
label_746680:
    // 0x746680: 0x10000007  b           . + 4 + (0x7 << 2)
label_746684:
    if (ctx->pc == 0x746684u) {
        ctx->pc = 0x746684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746680u;
        // 0x746684: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746688u;
        goto label_746688;
    }
    ctx->pc = 0x746680u;
    {
        const bool branch_taken_0x746680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746680u;
        // 0x746684: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746680) {
            ctx->pc = 0x7466A0u;
            goto label_7466a0;
        }
    }
    ctx->pc = 0x746688u;
label_746688:
    // 0x746688: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x746688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74668c:
    // 0x74668c: 0xc1d1fc0  jal         func_747F00
label_746690:
    if (ctx->pc == 0x746690u) {
        ctx->pc = 0x746690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74668Cu;
        // 0x746690: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746694u;
        goto label_746694;
    }
    ctx->pc = 0x74668Cu;
    SET_GPR_U32(ctx, 31, 0x746694u);
    ctx->pc = 0x746690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74668Cu;
    // 0x746690: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x74668Cu, 0x746694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746694u;
label_746694:
    // 0x746694: 0xc1d2000  jal         func_748000
label_746698:
    if (ctx->pc == 0x746698u) {
        ctx->pc = 0x746698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746694u;
        // 0x746698: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74669Cu;
        goto label_74669c;
    }
    ctx->pc = 0x746694u;
    SET_GPR_U32(ctx, 31, 0x74669Cu);
    ctx->pc = 0x746698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746694u;
    // 0x746698: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748000u, 0x746694u, 0x74669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74669Cu;
label_74669c:
    // 0x74669c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74669cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7466a0:
    // 0x7466a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7466a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7466a4:
    // 0x7466a4: 0x3e00008  jr          $ra
label_7466a8:
    if (ctx->pc == 0x7466A8u) {
        ctx->pc = 0x7466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466A4u;
        // 0x7466a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7466ACu;
        goto label_7466ac;
    }
    ctx->pc = 0x7466A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466A4u;
        // 0x7466a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7466A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7466ACu;
label_7466ac:
    // 0x7466ac: 0x0  nop
    ctx->pc = 0x7466acu;
    // NOP
label_7466b0:
    // 0x7466b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7466b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7466b4:
    // 0x7466b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7466b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7466b8:
    // 0x7466b8: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x7466b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_7466bc:
    // 0x7466bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7466bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7466c0:
    // 0x7466c0: 0xc1d1cc0  jal         func_747300
label_7466c4:
    if (ctx->pc == 0x7466C4u) {
        ctx->pc = 0x7466C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466C0u;
        // 0x7466c4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7466C8u;
        goto label_7466c8;
    }
    ctx->pc = 0x7466C0u;
    SET_GPR_U32(ctx, 31, 0x7466C8u);
    ctx->pc = 0x7466C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7466C0u;
    // 0x7466c4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747300u, 0x7466C0u, 0x7466C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7466C8u;
label_7466c8:
    // 0x7466c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7466c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7466cc:
    // 0x7466cc: 0x3e00008  jr          $ra
label_7466d0:
    if (ctx->pc == 0x7466D0u) {
        ctx->pc = 0x7466D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466CCu;
        // 0x7466d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7466D4u;
        goto label_7466d4;
    }
    ctx->pc = 0x7466CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7466D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466CCu;
        // 0x7466d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7466CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7466D4u;
label_7466d4:
    // 0x7466d4: 0x0  nop
    ctx->pc = 0x7466d4u;
    // NOP
label_7466d8:
    // 0x7466d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7466d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7466dc:
    // 0x7466dc: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_7466e0:
    if (ctx->pc == 0x7466E0u) {
        ctx->pc = 0x7466E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466DCu;
        // 0x7466e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7466E4u;
        goto label_7466e4;
    }
    ctx->pc = 0x7466DCu;
    {
        const bool branch_taken_0x7466dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7466E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466DCu;
        // 0x7466e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7466dc) {
            ctx->pc = 0x7466ECu;
            goto label_7466ec;
        }
    }
    ctx->pc = 0x7466E4u;
label_7466e4:
    // 0x7466e4: 0xc1d18c4  jal         func_746310
label_7466e8:
    if (ctx->pc == 0x7466E8u) {
        ctx->pc = 0x7466E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466E4u;
        // 0x7466e8: 0x8f84cd98  lw          $a0, -0x3268($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7466ECu;
        goto label_7466ec;
    }
    ctx->pc = 0x7466E4u;
    SET_GPR_U32(ctx, 31, 0x7466ECu);
    ctx->pc = 0x7466E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7466E4u;
    // 0x7466e8: 0x8f84cd98  lw          $a0, -0x3268($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746310u, 0x7466E4u, 0x7466ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7466ECu;
label_7466ec:
    // 0x7466ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7466ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7466f0:
    // 0x7466f0: 0x3e00008  jr          $ra
label_7466f4:
    if (ctx->pc == 0x7466F4u) {
        ctx->pc = 0x7466F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466F0u;
        // 0x7466f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7466F8u;
        goto label_fallthrough_0x7466f0;
    }
    ctx->pc = 0x7466F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7466F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466F0u;
        // 0x7466f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7466F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7466f0:
    ctx->pc = 0x7466F8u;
}
