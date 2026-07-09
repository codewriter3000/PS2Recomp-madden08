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

// Function: FUN_004504d8
// Address: 0x4504d8 - 0x450680
void FUN_004504d8_0x4504d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004504d8_0x4504d8");
#endif

    switch (ctx->pc) {
        case 0x4504d8u: goto label_4504d8;
        case 0x4504dcu: goto label_4504dc;
        case 0x4504e0u: goto label_4504e0;
        case 0x4504e4u: goto label_4504e4;
        case 0x4504e8u: goto label_4504e8;
        case 0x4504ecu: goto label_4504ec;
        case 0x4504f0u: goto label_4504f0;
        case 0x4504f4u: goto label_4504f4;
        case 0x4504f8u: goto label_4504f8;
        case 0x4504fcu: goto label_4504fc;
        case 0x450500u: goto label_450500;
        case 0x450504u: goto label_450504;
        case 0x450508u: goto label_450508;
        case 0x45050cu: goto label_45050c;
        case 0x450510u: goto label_450510;
        case 0x450514u: goto label_450514;
        case 0x450518u: goto label_450518;
        case 0x45051cu: goto label_45051c;
        case 0x450520u: goto label_450520;
        case 0x450524u: goto label_450524;
        case 0x450528u: goto label_450528;
        case 0x45052cu: goto label_45052c;
        case 0x450530u: goto label_450530;
        case 0x450534u: goto label_450534;
        case 0x450538u: goto label_450538;
        case 0x45053cu: goto label_45053c;
        case 0x450540u: goto label_450540;
        case 0x450544u: goto label_450544;
        case 0x450548u: goto label_450548;
        case 0x45054cu: goto label_45054c;
        case 0x450550u: goto label_450550;
        case 0x450554u: goto label_450554;
        case 0x450558u: goto label_450558;
        case 0x45055cu: goto label_45055c;
        case 0x450560u: goto label_450560;
        case 0x450564u: goto label_450564;
        case 0x450568u: goto label_450568;
        case 0x45056cu: goto label_45056c;
        case 0x450570u: goto label_450570;
        case 0x450574u: goto label_450574;
        case 0x450578u: goto label_450578;
        case 0x45057cu: goto label_45057c;
        case 0x450580u: goto label_450580;
        case 0x450584u: goto label_450584;
        case 0x450588u: goto label_450588;
        case 0x45058cu: goto label_45058c;
        case 0x450590u: goto label_450590;
        case 0x450594u: goto label_450594;
        case 0x450598u: goto label_450598;
        case 0x45059cu: goto label_45059c;
        case 0x4505a0u: goto label_4505a0;
        case 0x4505a4u: goto label_4505a4;
        case 0x4505a8u: goto label_4505a8;
        case 0x4505acu: goto label_4505ac;
        case 0x4505b0u: goto label_4505b0;
        case 0x4505b4u: goto label_4505b4;
        case 0x4505b8u: goto label_4505b8;
        case 0x4505bcu: goto label_4505bc;
        case 0x4505c0u: goto label_4505c0;
        case 0x4505c4u: goto label_4505c4;
        case 0x4505c8u: goto label_4505c8;
        case 0x4505ccu: goto label_4505cc;
        case 0x4505d0u: goto label_4505d0;
        case 0x4505d4u: goto label_4505d4;
        case 0x4505d8u: goto label_4505d8;
        case 0x4505dcu: goto label_4505dc;
        case 0x4505e0u: goto label_4505e0;
        case 0x4505e4u: goto label_4505e4;
        case 0x4505e8u: goto label_4505e8;
        case 0x4505ecu: goto label_4505ec;
        case 0x4505f0u: goto label_4505f0;
        case 0x4505f4u: goto label_4505f4;
        case 0x4505f8u: goto label_4505f8;
        case 0x4505fcu: goto label_4505fc;
        case 0x450600u: goto label_450600;
        case 0x450604u: goto label_450604;
        case 0x450608u: goto label_450608;
        case 0x45060cu: goto label_45060c;
        case 0x450610u: goto label_450610;
        case 0x450614u: goto label_450614;
        case 0x450618u: goto label_450618;
        case 0x45061cu: goto label_45061c;
        case 0x450620u: goto label_450620;
        case 0x450624u: goto label_450624;
        case 0x450628u: goto label_450628;
        case 0x45062cu: goto label_45062c;
        case 0x450630u: goto label_450630;
        case 0x450634u: goto label_450634;
        case 0x450638u: goto label_450638;
        case 0x45063cu: goto label_45063c;
        case 0x450640u: goto label_450640;
        case 0x450644u: goto label_450644;
        case 0x450648u: goto label_450648;
        case 0x45064cu: goto label_45064c;
        case 0x450650u: goto label_450650;
        case 0x450654u: goto label_450654;
        case 0x450658u: goto label_450658;
        case 0x45065cu: goto label_45065c;
        case 0x450660u: goto label_450660;
        case 0x450664u: goto label_450664;
        case 0x450668u: goto label_450668;
        case 0x45066cu: goto label_45066c;
        case 0x450670u: goto label_450670;
        case 0x450674u: goto label_450674;
        case 0x450678u: goto label_450678;
        case 0x45067cu: goto label_45067c;
        default: break;
    }

    ctx->pc = 0x4504d8u;

label_4504d8:
    // 0x4504d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4504d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4504dc:
    // 0x4504dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4504dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4504e0:
    // 0x4504e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4504e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4504e4:
    // 0x4504e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4504e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4504e8:
    // 0x4504e8: 0xc194906  jal         func_652418
label_4504ec:
    if (ctx->pc == 0x4504ECu) {
        ctx->pc = 0x4504F0u;
        goto label_4504f0;
    }
    ctx->pc = 0x4504E8u;
    SET_GPR_U32(ctx, 31, 0x4504F0u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4504E8u, 0x4504F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4504F0u;
label_4504f0:
    // 0x4504f0: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_4504f4:
    if (ctx->pc == 0x4504F4u) {
        ctx->pc = 0x4504F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4504F0u;
        // 0x4504f4: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4504F8u;
        goto label_4504f8;
    }
    ctx->pc = 0x4504F0u;
    {
        const bool branch_taken_0x4504f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4504F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4504F0u;
        // 0x4504f4: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4504f0) {
            ctx->pc = 0x45066Cu;
            goto label_45066c;
        }
    }
    ctx->pc = 0x4504F8u;
label_4504f8:
    // 0x4504f8: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x4504f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
label_4504fc:
    // 0x4504fc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4504fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_450500:
    // 0x450500: 0x24a52008  addiu       $a1, $a1, 0x2008
    ctx->pc = 0x450500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8200));
label_450504:
    // 0x450504: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x450504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
label_450508:
    // 0x450508: 0xc1fddb0  jal         func_7F76C0
label_45050c:
    if (ctx->pc == 0x45050Cu) {
        ctx->pc = 0x45050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450508u;
        // 0x45050c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450510u;
        goto label_450510;
    }
    ctx->pc = 0x450508u;
    SET_GPR_U32(ctx, 31, 0x450510u);
    ctx->pc = 0x45050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450508u;
    // 0x45050c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x450508u, 0x450510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450510u;
label_450510:
    // 0x450510: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x450510u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
label_450514:
    // 0x450514: 0x3c054c42  lui         $a1, 0x4C42
    ctx->pc = 0x450514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19522 << 16));
label_450518:
    // 0x450518: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x450518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
label_45051c:
    // 0x45051c: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x45051cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
label_450520:
    // 0x450520: 0x34a54154  ori         $a1, $a1, 0x4154
    ctx->pc = 0x450520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
label_450524:
    // 0x450524: 0xc19ba84  jal         func_66EA10
label_450528:
    if (ctx->pc == 0x450528u) {
        ctx->pc = 0x450528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450524u;
        // 0x450528: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45052Cu;
        goto label_45052c;
    }
    ctx->pc = 0x450524u;
    SET_GPR_U32(ctx, 31, 0x45052Cu);
    ctx->pc = 0x450528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450524u;
    // 0x450528: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EA10u, 0x450524u, 0x45052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45052Cu;
label_45052c:
    // 0x45052c: 0x3c054741  lui         $a1, 0x4741
    ctx->pc = 0x45052cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
label_450530:
    // 0x450530: 0x3c074948  lui         $a3, 0x4948
    ctx->pc = 0x450530u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18760 << 16));
label_450534:
    // 0x450534: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x450534u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_450538:
    // 0x450538: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x450538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45053c:
    // 0x45053c: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x45053cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
label_450540:
    // 0x450540: 0x3c080400  lui         $t0, 0x400
    ctx->pc = 0x450540u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1024 << 16));
label_450544:
    // 0x450544: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x450544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_450548:
    // 0x450548: 0xc18dbfa  jal         func_636FE8
label_45054c:
    if (ctx->pc == 0x45054Cu) {
        ctx->pc = 0x45054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450548u;
        // 0x45054c: 0x34a5454c  ori         $a1, $a1, 0x454C (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
        ctx->in_delay_slot = false;
        ctx->pc = 0x450550u;
        goto label_450550;
    }
    ctx->pc = 0x450548u;
    SET_GPR_U32(ctx, 31, 0x450550u);
    ctx->pc = 0x45054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450548u;
    // 0x45054c: 0x34a5454c  ori         $a1, $a1, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x450548u, 0x450550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450550u;
label_450550:
    // 0x450550: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x450550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
label_450554:
    // 0x450554: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x450554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
label_450558:
    // 0x450558: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x450558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
label_45055c:
    // 0x45055c: 0xc1fe57c  jal         func_7F95F0
label_450560:
    if (ctx->pc == 0x450560u) {
        ctx->pc = 0x450560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45055Cu;
        // 0x450560: 0x34a54244  ori         $a1, $a1, 0x4244 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16964);
        ctx->in_delay_slot = false;
        ctx->pc = 0x450564u;
        goto label_450564;
    }
    ctx->pc = 0x45055Cu;
    SET_GPR_U32(ctx, 31, 0x450564u);
    ctx->pc = 0x450560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45055Cu;
    // 0x450560: 0x34a54244  ori         $a1, $a1, 0x4244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16964);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x45055Cu, 0x450564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450564u;
label_450564:
    // 0x450564: 0xc1fe4fc  jal         func_7F93F0
label_450568:
    if (ctx->pc == 0x450568u) {
        ctx->pc = 0x45056Cu;
        goto label_45056c;
    }
    ctx->pc = 0x450564u;
    SET_GPR_U32(ctx, 31, 0x45056Cu);
    ctx->pc = 0x7F93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F93F0u, 0x450564u, 0x45056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45056Cu;
label_45056c:
    // 0x45056c: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x45056cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
label_450570:
    // 0x450570: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x450570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_450574:
    // 0x450574: 0xc18dde6  jal         func_637798
label_450578:
    if (ctx->pc == 0x450578u) {
        ctx->pc = 0x450578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450574u;
        // 0x450578: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45057Cu;
        goto label_45057c;
    }
    ctx->pc = 0x450574u;
    SET_GPR_U32(ctx, 31, 0x45057Cu);
    ctx->pc = 0x450578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450574u;
    // 0x450578: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x450574u, 0x45057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45057Cu;
label_45057c:
    // 0x45057c: 0xc18ea28  jal         func_63A8A0
label_450580:
    if (ctx->pc == 0x450580u) {
        ctx->pc = 0x450580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45057Cu;
        // 0x450580: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450584u;
        goto label_450584;
    }
    ctx->pc = 0x45057Cu;
    SET_GPR_U32(ctx, 31, 0x450584u);
    ctx->pc = 0x450580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45057Cu;
    // 0x450580: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x45057Cu, 0x450584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450584u;
label_450584:
    // 0x450584: 0xc1948fc  jal         func_6523F0
label_450588:
    if (ctx->pc == 0x450588u) {
        ctx->pc = 0x450588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450584u;
        // 0x450588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45058Cu;
        goto label_45058c;
    }
    ctx->pc = 0x450584u;
    SET_GPR_U32(ctx, 31, 0x45058Cu);
    ctx->pc = 0x450588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450584u;
    // 0x450588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6523F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6523F0u, 0x450584u, 0x45058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45058Cu;
label_45058c:
    // 0x45058c: 0xc0b4f30  jal         func_2D3CC0
label_450590:
    if (ctx->pc == 0x450590u) {
        ctx->pc = 0x450594u;
        goto label_450594;
    }
    ctx->pc = 0x45058Cu;
    SET_GPR_U32(ctx, 31, 0x450594u);
    ctx->pc = 0x2D3CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3CC0u, 0x45058Cu, 0x450594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450594u;
label_450594:
    // 0x450594: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_450598:
    if (ctx->pc == 0x450598u) {
        ctx->pc = 0x450598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450594u;
        // 0x450598: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45059Cu;
        goto label_45059c;
    }
    ctx->pc = 0x450594u;
    {
        const bool branch_taken_0x450594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x450598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450594u;
        // 0x450598: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450594) {
            ctx->pc = 0x450670u;
            goto label_450670;
        }
    }
    ctx->pc = 0x45059Cu;
label_45059c:
    // 0x45059c: 0xc115ad6  jal         func_456B58
label_4505a0:
    if (ctx->pc == 0x4505A0u) {
        ctx->pc = 0x4505A4u;
        goto label_4505a4;
    }
    ctx->pc = 0x45059Cu;
    SET_GPR_U32(ctx, 31, 0x4505A4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45059Cu, 0x4505A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4505A4u;
label_4505a4:
    // 0x4505a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4505a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4505a8:
    // 0x4505a8: 0x10a00031  beqz        $a1, . + 4 + (0x31 << 2)
label_4505ac:
    if (ctx->pc == 0x4505ACu) {
        ctx->pc = 0x4505ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505A8u;
        // 0x4505ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4505B0u;
        goto label_4505b0;
    }
    ctx->pc = 0x4505A8u;
    {
        const bool branch_taken_0x4505a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4505ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505A8u;
        // 0x4505ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4505a8) {
            ctx->pc = 0x450670u;
            goto label_450670;
        }
    }
    ctx->pc = 0x4505B0u;
label_4505b0:
    // 0x4505b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4505b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4505b4:
    // 0x4505b4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4505b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4505b8:
    // 0x4505b8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x4505b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4505bc:
    // 0x4505bc: 0x40f809  jalr        $v0
label_4505c0:
    if (ctx->pc == 0x4505C0u) {
        ctx->pc = 0x4505C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505BCu;
        // 0x4505c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4505C4u;
        goto label_4505c4;
    }
    ctx->pc = 0x4505BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4505C4u);
        ctx->pc = 0x4505C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505BCu;
        // 0x4505c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4505BCu, 0x4505C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4505C4u;
label_4505c4:
    // 0x4505c4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x4505c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_4505c8:
    // 0x4505c8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_4505cc:
    if (ctx->pc == 0x4505CCu) {
        ctx->pc = 0x4505CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505C8u;
        // 0x4505cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4505D0u;
        goto label_4505d0;
    }
    ctx->pc = 0x4505C8u;
    {
        const bool branch_taken_0x4505c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4505CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505C8u;
        // 0x4505cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4505c8) {
            ctx->pc = 0x450670u;
            goto label_450670;
        }
    }
    ctx->pc = 0x4505D0u;
label_4505d0:
    // 0x4505d0: 0xc1171e8  jal         func_45C7A0
label_4505d4:
    if (ctx->pc == 0x4505D4u) {
        ctx->pc = 0x4505D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505D0u;
        // 0x4505d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4505D8u;
        goto label_4505d8;
    }
    ctx->pc = 0x4505D0u;
    SET_GPR_U32(ctx, 31, 0x4505D8u);
    ctx->pc = 0x4505D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4505D0u;
    // 0x4505d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x4505D0u, 0x4505D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4505D8u;
label_4505d8:
    // 0x4505d8: 0xc115ad6  jal         func_456B58
label_4505dc:
    if (ctx->pc == 0x4505DCu) {
        ctx->pc = 0x4505DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505D8u;
        // 0x4505dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4505E0u;
        goto label_4505e0;
    }
    ctx->pc = 0x4505D8u;
    SET_GPR_U32(ctx, 31, 0x4505E0u);
    ctx->pc = 0x4505DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4505D8u;
    // 0x4505dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4505D8u, 0x4505E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4505E0u;
label_4505e0:
    // 0x4505e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4505e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4505e4:
    // 0x4505e4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4505e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4505e8:
    // 0x4505e8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4505e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4505ec:
    // 0x4505ec: 0xa0f809  jalr        $a1
label_4505f0:
    if (ctx->pc == 0x4505F0u) {
        ctx->pc = 0x4505F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505ECu;
        // 0x4505f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4505F4u;
        goto label_4505f4;
    }
    ctx->pc = 0x4505ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4505F4u);
        ctx->pc = 0x4505F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505ECu;
        // 0x4505f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4505ECu, 0x4505F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4505F4u;
label_4505f4:
    // 0x4505f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4505f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4505f8:
    // 0x4505f8: 0x10e0001d  beqz        $a3, . + 4 + (0x1D << 2)
label_4505fc:
    if (ctx->pc == 0x4505FCu) {
        ctx->pc = 0x4505FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505F8u;
        // 0x4505fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450600u;
        goto label_450600;
    }
    ctx->pc = 0x4505F8u;
    {
        const bool branch_taken_0x4505f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4505FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4505F8u;
        // 0x4505fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4505f8) {
            ctx->pc = 0x450670u;
            goto label_450670;
        }
    }
    ctx->pc = 0x450600u;
label_450600:
    // 0x450600: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_450604:
    if (ctx->pc == 0x450604u) {
        ctx->pc = 0x450604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450600u;
        // 0x450604: 0x8f852998  lw          $a1, 0x2998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450608u;
        goto label_450608;
    }
    ctx->pc = 0x450600u;
    {
        const bool branch_taken_0x450600 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x450604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450600u;
        // 0x450604: 0x8f852998  lw          $a1, 0x2998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450600) {
            ctx->pc = 0x450670u;
            goto label_450670;
        }
    }
    ctx->pc = 0x450608u;
label_450608:
    // 0x450608: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x450608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_45060c:
    // 0x45060c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45060cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_450610:
    // 0x450610: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x450610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_450614:
    // 0x450614: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x450614u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_450618:
    // 0x450618: 0x8cc6e828  lw          $a2, -0x17D8($a2)
    ctx->pc = 0x450618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961192)));
label_45061c:
    // 0x45061c: 0x40f809  jalr        $v0
label_450620:
    if (ctx->pc == 0x450620u) {
        ctx->pc = 0x450620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45061Cu;
        // 0x450620: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450624u;
        goto label_450624;
    }
    ctx->pc = 0x45061Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x450624u);
        ctx->pc = 0x450620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45061Cu;
        // 0x450620: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45061Cu, 0x450624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450624u;
label_450624:
    // 0x450624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x450624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_450628:
    // 0x450628: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_45062c:
    if (ctx->pc == 0x45062Cu) {
        ctx->pc = 0x45062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450628u;
        // 0x45062c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450630u;
        goto label_450630;
    }
    ctx->pc = 0x450628u;
    {
        const bool branch_taken_0x450628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450628u;
        // 0x45062c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450628) {
            ctx->pc = 0x45066Cu;
            goto label_45066c;
        }
    }
    ctx->pc = 0x450630u;
label_450630:
    // 0x450630: 0xc11216c  jal         func_4485B0
label_450634:
    if (ctx->pc == 0x450634u) {
        ctx->pc = 0x450634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450630u;
        // 0x450634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450638u;
        goto label_450638;
    }
    ctx->pc = 0x450630u;
    SET_GPR_U32(ctx, 31, 0x450638u);
    ctx->pc = 0x450634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450630u;
    // 0x450634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4485B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4485B0u, 0x450630u, 0x450638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450638u;
label_450638:
    // 0x450638: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x450638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45063c:
    // 0x45063c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45063cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_450640:
    // 0x450640: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x450640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_450644:
    // 0x450644: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x450644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_450648:
    // 0x450648: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x450648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_45064c:
    // 0x45064c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x45064cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_450650:
    // 0x450650: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x450650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_450654:
    // 0x450654: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x450654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_450658:
    // 0x450658: 0x40f809  jalr        $v0
label_45065c:
    if (ctx->pc == 0x45065Cu) {
        ctx->pc = 0x45065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450658u;
        // 0x45065c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450660u;
        goto label_450660;
    }
    ctx->pc = 0x450658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x450660u);
        ctx->pc = 0x45065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450658u;
        // 0x45065c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450658u, 0x450660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450660u;
label_450660:
    // 0x450660: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x450660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_450664:
    // 0x450664: 0xc1121ac  jal         func_4486B0
label_450668:
    if (ctx->pc == 0x450668u) {
        ctx->pc = 0x450668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450664u;
        // 0x450668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45066Cu;
        goto label_45066c;
    }
    ctx->pc = 0x450664u;
    SET_GPR_U32(ctx, 31, 0x45066Cu);
    ctx->pc = 0x450668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450664u;
    // 0x450668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4486B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4486B0u, 0x450664u, 0x45066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45066Cu;
label_45066c:
    // 0x45066c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45066cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_450670:
    // 0x450670: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x450670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_450674:
    // 0x450674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x450674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_450678:
    // 0x450678: 0x3e00008  jr          $ra
label_45067c:
    if (ctx->pc == 0x45067Cu) {
        ctx->pc = 0x45067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450678u;
        // 0x45067c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450680u;
        goto label_fallthrough_0x450678;
    }
    ctx->pc = 0x450678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450678u;
        // 0x45067c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x450678:
    ctx->pc = 0x450680u;
}
