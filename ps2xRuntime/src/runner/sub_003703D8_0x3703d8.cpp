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

// Function: sub_003703D8
// Address: 0x3703d8 - 0x3706c8
void sub_003703D8_0x3703d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003703D8_0x3703d8");
#endif

    switch (ctx->pc) {
        case 0x3703d8u: goto label_3703d8;
        case 0x3703dcu: goto label_3703dc;
        case 0x3703e0u: goto label_3703e0;
        case 0x3703e4u: goto label_3703e4;
        case 0x3703e8u: goto label_3703e8;
        case 0x3703ecu: goto label_3703ec;
        case 0x3703f0u: goto label_3703f0;
        case 0x3703f4u: goto label_3703f4;
        case 0x3703f8u: goto label_3703f8;
        case 0x3703fcu: goto label_3703fc;
        case 0x370400u: goto label_370400;
        case 0x370404u: goto label_370404;
        case 0x370408u: goto label_370408;
        case 0x37040cu: goto label_37040c;
        case 0x370410u: goto label_370410;
        case 0x370414u: goto label_370414;
        case 0x370418u: goto label_370418;
        case 0x37041cu: goto label_37041c;
        case 0x370420u: goto label_370420;
        case 0x370424u: goto label_370424;
        case 0x370428u: goto label_370428;
        case 0x37042cu: goto label_37042c;
        case 0x370430u: goto label_370430;
        case 0x370434u: goto label_370434;
        case 0x370438u: goto label_370438;
        case 0x37043cu: goto label_37043c;
        case 0x370440u: goto label_370440;
        case 0x370444u: goto label_370444;
        case 0x370448u: goto label_370448;
        case 0x37044cu: goto label_37044c;
        case 0x370450u: goto label_370450;
        case 0x370454u: goto label_370454;
        case 0x370458u: goto label_370458;
        case 0x37045cu: goto label_37045c;
        case 0x370460u: goto label_370460;
        case 0x370464u: goto label_370464;
        case 0x370468u: goto label_370468;
        case 0x37046cu: goto label_37046c;
        case 0x370470u: goto label_370470;
        case 0x370474u: goto label_370474;
        case 0x370478u: goto label_370478;
        case 0x37047cu: goto label_37047c;
        case 0x370480u: goto label_370480;
        case 0x370484u: goto label_370484;
        case 0x370488u: goto label_370488;
        case 0x37048cu: goto label_37048c;
        case 0x370490u: goto label_370490;
        case 0x370494u: goto label_370494;
        case 0x370498u: goto label_370498;
        case 0x37049cu: goto label_37049c;
        case 0x3704a0u: goto label_3704a0;
        case 0x3704a4u: goto label_3704a4;
        case 0x3704a8u: goto label_3704a8;
        case 0x3704acu: goto label_3704ac;
        case 0x3704b0u: goto label_3704b0;
        case 0x3704b4u: goto label_3704b4;
        case 0x3704b8u: goto label_3704b8;
        case 0x3704bcu: goto label_3704bc;
        case 0x3704c0u: goto label_3704c0;
        case 0x3704c4u: goto label_3704c4;
        case 0x3704c8u: goto label_3704c8;
        case 0x3704ccu: goto label_3704cc;
        case 0x3704d0u: goto label_3704d0;
        case 0x3704d4u: goto label_3704d4;
        case 0x3704d8u: goto label_3704d8;
        case 0x3704dcu: goto label_3704dc;
        case 0x3704e0u: goto label_3704e0;
        case 0x3704e4u: goto label_3704e4;
        case 0x3704e8u: goto label_3704e8;
        case 0x3704ecu: goto label_3704ec;
        case 0x3704f0u: goto label_3704f0;
        case 0x3704f4u: goto label_3704f4;
        case 0x3704f8u: goto label_3704f8;
        case 0x3704fcu: goto label_3704fc;
        case 0x370500u: goto label_370500;
        case 0x370504u: goto label_370504;
        case 0x370508u: goto label_370508;
        case 0x37050cu: goto label_37050c;
        case 0x370510u: goto label_370510;
        case 0x370514u: goto label_370514;
        case 0x370518u: goto label_370518;
        case 0x37051cu: goto label_37051c;
        case 0x370520u: goto label_370520;
        case 0x370524u: goto label_370524;
        case 0x370528u: goto label_370528;
        case 0x37052cu: goto label_37052c;
        case 0x370530u: goto label_370530;
        case 0x370534u: goto label_370534;
        case 0x370538u: goto label_370538;
        case 0x37053cu: goto label_37053c;
        case 0x370540u: goto label_370540;
        case 0x370544u: goto label_370544;
        case 0x370548u: goto label_370548;
        case 0x37054cu: goto label_37054c;
        case 0x370550u: goto label_370550;
        case 0x370554u: goto label_370554;
        case 0x370558u: goto label_370558;
        case 0x37055cu: goto label_37055c;
        case 0x370560u: goto label_370560;
        case 0x370564u: goto label_370564;
        case 0x370568u: goto label_370568;
        case 0x37056cu: goto label_37056c;
        case 0x370570u: goto label_370570;
        case 0x370574u: goto label_370574;
        case 0x370578u: goto label_370578;
        case 0x37057cu: goto label_37057c;
        case 0x370580u: goto label_370580;
        case 0x370584u: goto label_370584;
        case 0x370588u: goto label_370588;
        case 0x37058cu: goto label_37058c;
        case 0x370590u: goto label_370590;
        case 0x370594u: goto label_370594;
        case 0x370598u: goto label_370598;
        case 0x37059cu: goto label_37059c;
        case 0x3705a0u: goto label_3705a0;
        case 0x3705a4u: goto label_3705a4;
        case 0x3705a8u: goto label_3705a8;
        case 0x3705acu: goto label_3705ac;
        case 0x3705b0u: goto label_3705b0;
        case 0x3705b4u: goto label_3705b4;
        case 0x3705b8u: goto label_3705b8;
        case 0x3705bcu: goto label_3705bc;
        case 0x3705c0u: goto label_3705c0;
        case 0x3705c4u: goto label_3705c4;
        case 0x3705c8u: goto label_3705c8;
        case 0x3705ccu: goto label_3705cc;
        case 0x3705d0u: goto label_3705d0;
        case 0x3705d4u: goto label_3705d4;
        case 0x3705d8u: goto label_3705d8;
        case 0x3705dcu: goto label_3705dc;
        case 0x3705e0u: goto label_3705e0;
        case 0x3705e4u: goto label_3705e4;
        case 0x3705e8u: goto label_3705e8;
        case 0x3705ecu: goto label_3705ec;
        case 0x3705f0u: goto label_3705f0;
        case 0x3705f4u: goto label_3705f4;
        case 0x3705f8u: goto label_3705f8;
        case 0x3705fcu: goto label_3705fc;
        case 0x370600u: goto label_370600;
        case 0x370604u: goto label_370604;
        case 0x370608u: goto label_370608;
        case 0x37060cu: goto label_37060c;
        case 0x370610u: goto label_370610;
        case 0x370614u: goto label_370614;
        case 0x370618u: goto label_370618;
        case 0x37061cu: goto label_37061c;
        case 0x370620u: goto label_370620;
        case 0x370624u: goto label_370624;
        case 0x370628u: goto label_370628;
        case 0x37062cu: goto label_37062c;
        case 0x370630u: goto label_370630;
        case 0x370634u: goto label_370634;
        case 0x370638u: goto label_370638;
        case 0x37063cu: goto label_37063c;
        case 0x370640u: goto label_370640;
        case 0x370644u: goto label_370644;
        case 0x370648u: goto label_370648;
        case 0x37064cu: goto label_37064c;
        case 0x370650u: goto label_370650;
        case 0x370654u: goto label_370654;
        case 0x370658u: goto label_370658;
        case 0x37065cu: goto label_37065c;
        case 0x370660u: goto label_370660;
        case 0x370664u: goto label_370664;
        case 0x370668u: goto label_370668;
        case 0x37066cu: goto label_37066c;
        case 0x370670u: goto label_370670;
        case 0x370674u: goto label_370674;
        case 0x370678u: goto label_370678;
        case 0x37067cu: goto label_37067c;
        case 0x370680u: goto label_370680;
        case 0x370684u: goto label_370684;
        case 0x370688u: goto label_370688;
        case 0x37068cu: goto label_37068c;
        case 0x370690u: goto label_370690;
        case 0x370694u: goto label_370694;
        case 0x370698u: goto label_370698;
        case 0x37069cu: goto label_37069c;
        case 0x3706a0u: goto label_3706a0;
        case 0x3706a4u: goto label_3706a4;
        case 0x3706a8u: goto label_3706a8;
        case 0x3706acu: goto label_3706ac;
        case 0x3706b0u: goto label_3706b0;
        case 0x3706b4u: goto label_3706b4;
        case 0x3706b8u: goto label_3706b8;
        case 0x3706bcu: goto label_3706bc;
        case 0x3706c0u: goto label_3706c0;
        case 0x3706c4u: goto label_3706c4;
        default: break;
    }

    ctx->pc = 0x3703d8u;

label_3703d8:
    // 0x3703d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3703d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3703dc:
    // 0x3703dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3703dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3703e0:
    // 0x3703e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3703e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3703e4:
    // 0x3703e4: 0xc0ddc26  jal         func_377098
label_3703e8:
    if (ctx->pc == 0x3703E8u) {
        ctx->pc = 0x3703E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3703E4u;
        // 0x3703e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3703ECu;
        goto label_3703ec;
    }
    ctx->pc = 0x3703E4u;
    SET_GPR_U32(ctx, 31, 0x3703ECu);
    ctx->pc = 0x3703E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3703E4u;
    // 0x3703e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377098u, 0x3703E4u, 0x3703ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3703ECu;
label_3703ec:
    // 0x3703ec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3703ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3703f0:
    // 0x3703f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3703f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3703f4:
    // 0x3703f4: 0x2463bc28  addiu       $v1, $v1, -0x43D8
    ctx->pc = 0x3703f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949928));
label_3703f8:
    // 0x3703f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3703f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3703fc:
    // 0x3703fc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3703fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_370400:
    // 0x370400: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370404:
    // 0x370404: 0x3e00008  jr          $ra
label_370408:
    if (ctx->pc == 0x370408u) {
        ctx->pc = 0x370408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370404u;
        // 0x370408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37040Cu;
        goto label_37040c;
    }
    ctx->pc = 0x370404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370404u;
        // 0x370408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37040Cu;
label_37040c:
    // 0x37040c: 0x0  nop
    ctx->pc = 0x37040cu;
    // NOP
label_370410:
    // 0x370410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_370414:
    // 0x370414: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_370418:
    // 0x370418: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37041c:
    // 0x37041c: 0x2442bc28  addiu       $v0, $v0, -0x43D8
    ctx->pc = 0x37041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949928));
label_370420:
    // 0x370420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370424:
    // 0x370424: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370428:
    // 0x370428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37042c:
    // 0x37042c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37042cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370430:
    // 0x370430: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x370430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_370434:
    // 0x370434: 0xc0ddc34  jal         func_3770D0
label_370438:
    if (ctx->pc == 0x370438u) {
        ctx->pc = 0x370438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370434u;
        // 0x370438: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37043Cu;
        goto label_37043c;
    }
    ctx->pc = 0x370434u;
    SET_GPR_U32(ctx, 31, 0x37043Cu);
    ctx->pc = 0x370438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370434u;
    // 0x370438: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x370434u, 0x37043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37043Cu;
label_37043c:
    // 0x37043c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37043cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_370440:
    // 0x370440: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_370444:
    if (ctx->pc == 0x370444u) {
        ctx->pc = 0x370444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370440u;
        // 0x370444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370448u;
        goto label_370448;
    }
    ctx->pc = 0x370440u;
    {
        const bool branch_taken_0x370440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x370444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370440u;
        // 0x370444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370440) {
            ctx->pc = 0x370454u;
            goto label_370454;
        }
    }
    ctx->pc = 0x370448u;
label_370448:
    // 0x370448: 0xc115cfa  jal         func_4573E8
label_37044c:
    if (ctx->pc == 0x37044Cu) {
        ctx->pc = 0x37044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370448u;
        // 0x37044c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370450u;
        goto label_370450;
    }
    ctx->pc = 0x370448u;
    SET_GPR_U32(ctx, 31, 0x370450u);
    ctx->pc = 0x37044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370448u;
    // 0x37044c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x370448u, 0x370450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370450u;
label_370450:
    // 0x370450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370454:
    // 0x370454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370458:
    // 0x370458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37045c:
    // 0x37045c: 0x3e00008  jr          $ra
label_370460:
    if (ctx->pc == 0x370460u) {
        ctx->pc = 0x370460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37045Cu;
        // 0x370460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370464u;
        goto label_370464;
    }
    ctx->pc = 0x37045Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37045Cu;
        // 0x370460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37045Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370464u;
label_370464:
    // 0x370464: 0x0  nop
    ctx->pc = 0x370464u;
    // NOP
label_370468:
    // 0x370468: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x370468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_37046c:
    // 0x37046c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x37046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_370470:
    // 0x370470: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x370470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_370474:
    // 0x370474: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x370474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_370478:
    // 0x370478: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x370478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37047c:
    // 0x37047c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x37047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_370480:
    // 0x370480: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x370480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_370484:
    // 0x370484: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x370484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_370488:
    // 0x370488: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x370488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_37048c:
    // 0x37048c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x37048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_370490:
    // 0x370490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370494:
    // 0x370494: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x370494u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_370498:
    // 0x370498: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x370498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37049c:
    // 0x37049c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37049cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3704a0:
    // 0x3704a0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3704a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3704a4:
    // 0x3704a4: 0x40f809  jalr        $v0
label_3704a8:
    if (ctx->pc == 0x3704A8u) {
        ctx->pc = 0x3704A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3704A4u;
        // 0x3704a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3704ACu;
        goto label_3704ac;
    }
    ctx->pc = 0x3704A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3704ACu);
        ctx->pc = 0x3704A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3704A4u;
        // 0x3704a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3704A4u, 0x3704ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3704ACu;
label_3704ac:
    // 0x3704ac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3704acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3704b0:
    // 0x3704b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3704b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3704b4:
    // 0x3704b4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3704b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3704b8:
    // 0x3704b8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3704b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3704bc:
    // 0x3704bc: 0x40f809  jalr        $v0
label_3704c0:
    if (ctx->pc == 0x3704C0u) {
        ctx->pc = 0x3704C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3704BCu;
        // 0x3704c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3704C4u;
        goto label_3704c4;
    }
    ctx->pc = 0x3704BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3704C4u);
        ctx->pc = 0x3704C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3704BCu;
        // 0x3704c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3704BCu, 0x3704C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3704C4u;
label_3704c4:
    // 0x3704c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3704c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3704c8:
    // 0x3704c8: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x3704c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_3704cc:
    // 0x3704cc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3704ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3704d0:
    // 0x3704d0: 0x8f8628e0  lw          $a2, 0x28E0($gp)
    ctx->pc = 0x3704d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_3704d4:
    // 0x3704d4: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x3704d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3704d8:
    // 0x3704d8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x3704d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3704dc:
    // 0x3704dc: 0x8c90002c  lw          $s0, 0x2C($a0)
    ctx->pc = 0x3704dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3704e0:
    // 0x3704e0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x3704e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3704e4:
    // 0x3704e4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3704e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3704e8:
    // 0x3704e8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3704e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3704ec:
    // 0x3704ec: 0x40f809  jalr        $v0
label_3704f0:
    if (ctx->pc == 0x3704F0u) {
        ctx->pc = 0x3704F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3704ECu;
        // 0x3704f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3704F4u;
        goto label_3704f4;
    }
    ctx->pc = 0x3704ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3704F4u);
        ctx->pc = 0x3704F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3704ECu;
        // 0x3704f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3704ECu, 0x3704F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3704F4u;
label_3704f4:
    // 0x3704f4: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3704f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3704f8:
    // 0x3704f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3704f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3704fc:
    // 0x3704fc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3704fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_370500:
    // 0x370500: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x370500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_370504:
    // 0x370504: 0x40f809  jalr        $v0
label_370508:
    if (ctx->pc == 0x370508u) {
        ctx->pc = 0x370508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370504u;
        // 0x370508: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37050Cu;
        goto label_37050c;
    }
    ctx->pc = 0x370504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37050Cu);
        ctx->pc = 0x370508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370504u;
        // 0x370508: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370504u, 0x37050Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37050Cu;
label_37050c:
    // 0x37050c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_370510:
    if (ctx->pc == 0x370510u) {
        ctx->pc = 0x370510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37050Cu;
        // 0x370510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370514u;
        goto label_370514;
    }
    ctx->pc = 0x37050Cu;
    {
        const bool branch_taken_0x37050c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37050Cu;
        // 0x370510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37050c) {
            ctx->pc = 0x37051Cu;
            goto label_37051c;
        }
    }
    ctx->pc = 0x370514u;
label_370514:
    // 0x370514: 0x1000005b  b           . + 4 + (0x5B << 2)
label_370518:
    if (ctx->pc == 0x370518u) {
        ctx->pc = 0x370518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370514u;
        // 0x370518: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37051Cu;
        goto label_37051c;
    }
    ctx->pc = 0x370514u;
    {
        const bool branch_taken_0x370514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370514u;
        // 0x370518: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370514) {
            ctx->pc = 0x370684u;
            goto label_370684;
        }
    }
    ctx->pc = 0x37051Cu;
label_37051c:
    // 0x37051c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37051cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_370520:
    // 0x370520: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x370520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_370524:
    // 0x370524: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x370524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_370528:
    // 0x370528: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x370528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_37052c:
    // 0x37052c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x37052cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_370530:
    // 0x370530: 0x40f809  jalr        $v0
label_370534:
    if (ctx->pc == 0x370534u) {
        ctx->pc = 0x370534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370530u;
        // 0x370534: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370538u;
        goto label_370538;
    }
    ctx->pc = 0x370530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370538u);
        ctx->pc = 0x370534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370530u;
        // 0x370534: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370530u, 0x370538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370538u;
label_370538:
    // 0x370538: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
label_37053c:
    if (ctx->pc == 0x37053Cu) {
        ctx->pc = 0x37053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370538u;
        // 0x37053c: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370540u;
        goto label_370540;
    }
    ctx->pc = 0x370538u;
    {
        const bool branch_taken_0x370538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x370538) {
            ctx->pc = 0x37053Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370538u;
            // 0x37053c: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370680u;
            goto label_370680;
        }
    }
    ctx->pc = 0x370540u;
label_370540:
    // 0x370540: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x370540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_370544:
    // 0x370544: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x370544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_370548:
    // 0x370548: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x370548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_37054c:
    // 0x37054c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x37054cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_370550:
    // 0x370550: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x370550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_370554:
    // 0x370554: 0x40f809  jalr        $v0
label_370558:
    if (ctx->pc == 0x370558u) {
        ctx->pc = 0x370558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370554u;
        // 0x370558: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37055Cu;
        goto label_37055c;
    }
    ctx->pc = 0x370554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37055Cu);
        ctx->pc = 0x370558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370554u;
        // 0x370558: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370554u, 0x37055Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37055Cu;
label_37055c:
    // 0x37055c: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_370560:
    if (ctx->pc == 0x370560u) {
        ctx->pc = 0x370560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37055Cu;
        // 0x370560: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370564u;
        goto label_370564;
    }
    ctx->pc = 0x37055Cu;
    {
        const bool branch_taken_0x37055c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37055c) {
            ctx->pc = 0x370560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37055Cu;
            // 0x370560: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370680u;
            goto label_370680;
        }
    }
    ctx->pc = 0x370564u;
label_370564:
    // 0x370564: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x370564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_370568:
    // 0x370568: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x370568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_37056c:
    // 0x37056c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x37056cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_370570:
    // 0x370570: 0x40f809  jalr        $v0
label_370574:
    if (ctx->pc == 0x370574u) {
        ctx->pc = 0x370574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370570u;
        // 0x370574: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370578u;
        goto label_370578;
    }
    ctx->pc = 0x370570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370578u);
        ctx->pc = 0x370574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370570u;
        // 0x370574: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370570u, 0x370578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370578u;
label_370578:
    // 0x370578: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x370578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_37057c:
    // 0x37057c: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x37057cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_370580:
    // 0x370580: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x370580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_370584:
    // 0x370584: 0xa0f809  jalr        $a1
label_370588:
    if (ctx->pc == 0x370588u) {
        ctx->pc = 0x370588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370584u;
        // 0x370588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37058Cu;
        goto label_37058c;
    }
    ctx->pc = 0x370584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37058Cu);
        ctx->pc = 0x370588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370584u;
        // 0x370588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370584u, 0x37058Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37058Cu;
label_37058c:
    // 0x37058c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x37058cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370590:
    // 0x370590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x370590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370594:
    // 0x370594: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
label_370598:
    if (ctx->pc == 0x370598u) {
        ctx->pc = 0x370598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370594u;
        // 0x370598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37059Cu;
        goto label_37059c;
    }
    ctx->pc = 0x370594u;
    {
        const bool branch_taken_0x370594 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x370598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370594u;
        // 0x370598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370594) {
            ctx->pc = 0x3705A4u;
            goto label_3705a4;
        }
    }
    ctx->pc = 0x37059Cu;
label_37059c:
    // 0x37059c: 0x10000039  b           . + 4 + (0x39 << 2)
label_3705a0:
    if (ctx->pc == 0x3705A0u) {
        ctx->pc = 0x3705A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37059Cu;
        // 0x3705a0: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705A4u;
        goto label_3705a4;
    }
    ctx->pc = 0x37059Cu;
    {
        const bool branch_taken_0x37059c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3705A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37059Cu;
        // 0x3705a0: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37059c) {
            ctx->pc = 0x370684u;
            goto label_370684;
        }
    }
    ctx->pc = 0x3705A4u;
label_3705a4:
    // 0x3705a4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3705a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3705a8:
    // 0x3705a8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3705a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3705ac:
    // 0x3705ac: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3705acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3705b0:
    // 0x3705b0: 0x40f809  jalr        $v0
label_3705b4:
    if (ctx->pc == 0x3705B4u) {
        ctx->pc = 0x3705B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705B0u;
        // 0x3705b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705B8u;
        goto label_3705b8;
    }
    ctx->pc = 0x3705B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3705B8u);
        ctx->pc = 0x3705B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705B0u;
        // 0x3705b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3705B0u, 0x3705B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3705B8u;
label_3705b8:
    // 0x3705b8: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
label_3705bc:
    if (ctx->pc == 0x3705BCu) {
        ctx->pc = 0x3705BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705B8u;
        // 0x3705bc: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705C0u;
        goto label_3705c0;
    }
    ctx->pc = 0x3705B8u;
    {
        const bool branch_taken_0x3705b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3705b8) {
            ctx->pc = 0x3705BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3705B8u;
            // 0x3705bc: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370680u;
            goto label_370680;
        }
    }
    ctx->pc = 0x3705C0u;
label_3705c0:
    // 0x3705c0: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3705c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_3705c4:
    // 0x3705c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3705c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3705c8:
    // 0x3705c8: 0xc0d47b6  jal         func_351ED8
label_3705cc:
    if (ctx->pc == 0x3705CCu) {
        ctx->pc = 0x3705CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705C8u;
        // 0x3705cc: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705D0u;
        goto label_3705d0;
    }
    ctx->pc = 0x3705C8u;
    SET_GPR_U32(ctx, 31, 0x3705D0u);
    ctx->pc = 0x3705CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3705C8u;
    // 0x3705cc: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351ED8u, 0x3705C8u, 0x3705D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3705D0u;
label_3705d0:
    // 0x3705d0: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
label_3705d4:
    if (ctx->pc == 0x3705D4u) {
        ctx->pc = 0x3705D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705D0u;
        // 0x3705d4: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705D8u;
        goto label_3705d8;
    }
    ctx->pc = 0x3705D0u;
    {
        const bool branch_taken_0x3705d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3705d0) {
            ctx->pc = 0x3705D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3705D0u;
            // 0x3705d4: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370680u;
            goto label_370680;
        }
    }
    ctx->pc = 0x3705D8u;
label_3705d8:
    // 0x3705d8: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3705d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_3705dc:
    // 0x3705dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3705dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3705e0:
    // 0x3705e0: 0xc0d47c4  jal         func_351F10
label_3705e4:
    if (ctx->pc == 0x3705E4u) {
        ctx->pc = 0x3705E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705E0u;
        // 0x3705e4: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705E8u;
        goto label_3705e8;
    }
    ctx->pc = 0x3705E0u;
    SET_GPR_U32(ctx, 31, 0x3705E8u);
    ctx->pc = 0x3705E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3705E0u;
    // 0x3705e4: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F10u, 0x3705E0u, 0x3705E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3705E8u;
label_3705e8:
    // 0x3705e8: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
label_3705ec:
    if (ctx->pc == 0x3705ECu) {
        ctx->pc = 0x3705ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705E8u;
        // 0x3705ec: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705F0u;
        goto label_3705f0;
    }
    ctx->pc = 0x3705E8u;
    {
        const bool branch_taken_0x3705e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3705e8) {
            ctx->pc = 0x3705ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3705E8u;
            // 0x3705ec: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370680u;
            goto label_370680;
        }
    }
    ctx->pc = 0x3705F0u;
label_3705f0:
    // 0x3705f0: 0x52800016  beql        $s4, $zero, . + 4 + (0x16 << 2)
label_3705f4:
    if (ctx->pc == 0x3705F4u) {
        ctx->pc = 0x3705F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3705F0u;
        // 0x3705f4: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3705F8u;
        goto label_3705f8;
    }
    ctx->pc = 0x3705F0u;
    {
        const bool branch_taken_0x3705f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x3705f0) {
            ctx->pc = 0x3705F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3705F0u;
            // 0x3705f4: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37064Cu;
            goto label_37064c;
        }
    }
    ctx->pc = 0x3705F8u;
label_3705f8:
    // 0x3705f8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3705f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3705fc:
    // 0x3705fc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3705fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_370600:
    // 0x370600: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x370600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_370604:
    // 0x370604: 0x40f809  jalr        $v0
label_370608:
    if (ctx->pc == 0x370608u) {
        ctx->pc = 0x370608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370604u;
        // 0x370608: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37060Cu;
        goto label_37060c;
    }
    ctx->pc = 0x370604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37060Cu);
        ctx->pc = 0x370608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370604u;
        // 0x370608: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370604u, 0x37060Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37060Cu;
label_37060c:
    // 0x37060c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x37060cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370610:
    // 0x370610: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x370610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370614:
    // 0x370614: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_370618:
    if (ctx->pc == 0x370618u) {
        ctx->pc = 0x370618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370614u;
        // 0x370618: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37061Cu;
        goto label_37061c;
    }
    ctx->pc = 0x370614u;
    {
        const bool branch_taken_0x370614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x370614) {
            ctx->pc = 0x370618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370614u;
            // 0x370618: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370644u;
            goto label_370644;
        }
    }
    ctx->pc = 0x37061Cu;
label_37061c:
    // 0x37061c: 0x1476001f  bne         $v1, $s6, . + 4 + (0x1F << 2)
label_370620:
    if (ctx->pc == 0x370620u) {
        ctx->pc = 0x370620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37061Cu;
        // 0x370620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370624u;
        goto label_370624;
    }
    ctx->pc = 0x37061Cu;
    {
        const bool branch_taken_0x37061c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x370620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37061Cu;
        // 0x370620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37061c) {
            ctx->pc = 0x37069Cu;
            goto label_37069c;
        }
    }
    ctx->pc = 0x370624u;
label_370624:
    // 0x370624: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x370624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_370628:
    // 0x370628: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x370628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_37062c:
    // 0x37062c: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x37062cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_370630:
    // 0x370630: 0x40f809  jalr        $v0
label_370634:
    if (ctx->pc == 0x370634u) {
        ctx->pc = 0x370634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370630u;
        // 0x370634: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370638u;
        goto label_370638;
    }
    ctx->pc = 0x370630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370638u);
        ctx->pc = 0x370634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370630u;
        // 0x370634: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370630u, 0x370638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370638u;
label_370638:
    // 0x370638: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_37063c:
    if (ctx->pc == 0x37063Cu) {
        ctx->pc = 0x37063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370638u;
        // 0x37063c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370640u;
        goto label_370640;
    }
    ctx->pc = 0x370638u;
    {
        const bool branch_taken_0x370638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x370638) {
            ctx->pc = 0x37063Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370638u;
            // 0x37063c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37069Cu;
            goto label_37069c;
        }
    }
    ctx->pc = 0x370640u;
label_370640:
    // 0x370640: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x370640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_370644:
    // 0x370644: 0x1000000f  b           . + 4 + (0xF << 2)
label_370648:
    if (ctx->pc == 0x370648u) {
        ctx->pc = 0x370648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370644u;
        // 0x370648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37064Cu;
        goto label_37064c;
    }
    ctx->pc = 0x370644u;
    {
        const bool branch_taken_0x370644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370644u;
        // 0x370648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370644) {
            ctx->pc = 0x370684u;
            goto label_370684;
        }
    }
    ctx->pc = 0x37064Cu;
label_37064c:
    // 0x37064c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37064cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_370650:
    // 0x370650: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x370650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_370654:
    // 0x370654: 0x40f809  jalr        $v0
label_370658:
    if (ctx->pc == 0x370658u) {
        ctx->pc = 0x370658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370654u;
        // 0x370658: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37065Cu;
        goto label_37065c;
    }
    ctx->pc = 0x370654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37065Cu);
        ctx->pc = 0x370658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370654u;
        // 0x370658: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370654u, 0x37065Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37065Cu;
label_37065c:
    // 0x37065c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x37065cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_370660:
    // 0x370660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x370660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370664:
    // 0x370664: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370668:
    // 0x370668: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x370668u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_37066c:
    // 0x37066c: 0xc0d492e  jal         func_3524B8
label_370670:
    if (ctx->pc == 0x370670u) {
        ctx->pc = 0x370670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37066Cu;
        // 0x370670: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x370674u;
        goto label_370674;
    }
    ctx->pc = 0x37066Cu;
    SET_GPR_U32(ctx, 31, 0x370674u);
    ctx->pc = 0x370670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37066Cu;
    // 0x370670: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3524B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3524B8u, 0x37066Cu, 0x370674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370674u;
label_370674:
    // 0x370674: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_370678:
    if (ctx->pc == 0x370678u) {
        ctx->pc = 0x370678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370674u;
        // 0x370678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37067Cu;
        goto label_37067c;
    }
    ctx->pc = 0x370674u;
    {
        const bool branch_taken_0x370674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x370674) {
            ctx->pc = 0x370678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370674u;
            // 0x370678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37069Cu;
            goto label_37069c;
        }
    }
    ctx->pc = 0x37067Cu;
label_37067c:
    // 0x37067c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x37067cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_370680:
    // 0x370680: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x370680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370684:
    // 0x370684: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x370684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370688:
    // 0x370688: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x370688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37068c:
    // 0x37068c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x37068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_370690:
    // 0x370690: 0x40f809  jalr        $v0
label_370694:
    if (ctx->pc == 0x370694u) {
        ctx->pc = 0x370694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370690u;
        // 0x370694: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370698u;
        goto label_370698;
    }
    ctx->pc = 0x370690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370698u);
        ctx->pc = 0x370694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370690u;
        // 0x370694: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370690u, 0x370698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370698u;
label_370698:
    // 0x370698: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x370698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37069c:
    // 0x37069c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x37069cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3706a0:
    // 0x3706a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3706a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3706a4:
    // 0x3706a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3706a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3706a8:
    // 0x3706a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3706a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3706ac:
    // 0x3706ac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3706acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3706b0:
    // 0x3706b0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3706b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3706b4:
    // 0x3706b4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3706b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3706b8:
    // 0x3706b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3706b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3706bc:
    // 0x3706bc: 0x3e00008  jr          $ra
label_3706c0:
    if (ctx->pc == 0x3706C0u) {
        ctx->pc = 0x3706C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3706BCu;
        // 0x3706c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3706C4u;
        goto label_3706c4;
    }
    ctx->pc = 0x3706BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3706C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3706BCu;
        // 0x3706c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3706BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3706C4u;
label_3706c4:
    // 0x3706c4: 0x0  nop
    ctx->pc = 0x3706c4u;
    // NOP
}
