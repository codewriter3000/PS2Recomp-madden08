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

// Function: sub_003716D8
// Address: 0x3716d8 - 0x3719b8
void sub_003716D8_0x3716d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003716D8_0x3716d8");
#endif

    switch (ctx->pc) {
        case 0x3716d8u: goto label_3716d8;
        case 0x3716dcu: goto label_3716dc;
        case 0x3716e0u: goto label_3716e0;
        case 0x3716e4u: goto label_3716e4;
        case 0x3716e8u: goto label_3716e8;
        case 0x3716ecu: goto label_3716ec;
        case 0x3716f0u: goto label_3716f0;
        case 0x3716f4u: goto label_3716f4;
        case 0x3716f8u: goto label_3716f8;
        case 0x3716fcu: goto label_3716fc;
        case 0x371700u: goto label_371700;
        case 0x371704u: goto label_371704;
        case 0x371708u: goto label_371708;
        case 0x37170cu: goto label_37170c;
        case 0x371710u: goto label_371710;
        case 0x371714u: goto label_371714;
        case 0x371718u: goto label_371718;
        case 0x37171cu: goto label_37171c;
        case 0x371720u: goto label_371720;
        case 0x371724u: goto label_371724;
        case 0x371728u: goto label_371728;
        case 0x37172cu: goto label_37172c;
        case 0x371730u: goto label_371730;
        case 0x371734u: goto label_371734;
        case 0x371738u: goto label_371738;
        case 0x37173cu: goto label_37173c;
        case 0x371740u: goto label_371740;
        case 0x371744u: goto label_371744;
        case 0x371748u: goto label_371748;
        case 0x37174cu: goto label_37174c;
        case 0x371750u: goto label_371750;
        case 0x371754u: goto label_371754;
        case 0x371758u: goto label_371758;
        case 0x37175cu: goto label_37175c;
        case 0x371760u: goto label_371760;
        case 0x371764u: goto label_371764;
        case 0x371768u: goto label_371768;
        case 0x37176cu: goto label_37176c;
        case 0x371770u: goto label_371770;
        case 0x371774u: goto label_371774;
        case 0x371778u: goto label_371778;
        case 0x37177cu: goto label_37177c;
        case 0x371780u: goto label_371780;
        case 0x371784u: goto label_371784;
        case 0x371788u: goto label_371788;
        case 0x37178cu: goto label_37178c;
        case 0x371790u: goto label_371790;
        case 0x371794u: goto label_371794;
        case 0x371798u: goto label_371798;
        case 0x37179cu: goto label_37179c;
        case 0x3717a0u: goto label_3717a0;
        case 0x3717a4u: goto label_3717a4;
        case 0x3717a8u: goto label_3717a8;
        case 0x3717acu: goto label_3717ac;
        case 0x3717b0u: goto label_3717b0;
        case 0x3717b4u: goto label_3717b4;
        case 0x3717b8u: goto label_3717b8;
        case 0x3717bcu: goto label_3717bc;
        case 0x3717c0u: goto label_3717c0;
        case 0x3717c4u: goto label_3717c4;
        case 0x3717c8u: goto label_3717c8;
        case 0x3717ccu: goto label_3717cc;
        case 0x3717d0u: goto label_3717d0;
        case 0x3717d4u: goto label_3717d4;
        case 0x3717d8u: goto label_3717d8;
        case 0x3717dcu: goto label_3717dc;
        case 0x3717e0u: goto label_3717e0;
        case 0x3717e4u: goto label_3717e4;
        case 0x3717e8u: goto label_3717e8;
        case 0x3717ecu: goto label_3717ec;
        case 0x3717f0u: goto label_3717f0;
        case 0x3717f4u: goto label_3717f4;
        case 0x3717f8u: goto label_3717f8;
        case 0x3717fcu: goto label_3717fc;
        case 0x371800u: goto label_371800;
        case 0x371804u: goto label_371804;
        case 0x371808u: goto label_371808;
        case 0x37180cu: goto label_37180c;
        case 0x371810u: goto label_371810;
        case 0x371814u: goto label_371814;
        case 0x371818u: goto label_371818;
        case 0x37181cu: goto label_37181c;
        case 0x371820u: goto label_371820;
        case 0x371824u: goto label_371824;
        case 0x371828u: goto label_371828;
        case 0x37182cu: goto label_37182c;
        case 0x371830u: goto label_371830;
        case 0x371834u: goto label_371834;
        case 0x371838u: goto label_371838;
        case 0x37183cu: goto label_37183c;
        case 0x371840u: goto label_371840;
        case 0x371844u: goto label_371844;
        case 0x371848u: goto label_371848;
        case 0x37184cu: goto label_37184c;
        case 0x371850u: goto label_371850;
        case 0x371854u: goto label_371854;
        case 0x371858u: goto label_371858;
        case 0x37185cu: goto label_37185c;
        case 0x371860u: goto label_371860;
        case 0x371864u: goto label_371864;
        case 0x371868u: goto label_371868;
        case 0x37186cu: goto label_37186c;
        case 0x371870u: goto label_371870;
        case 0x371874u: goto label_371874;
        case 0x371878u: goto label_371878;
        case 0x37187cu: goto label_37187c;
        case 0x371880u: goto label_371880;
        case 0x371884u: goto label_371884;
        case 0x371888u: goto label_371888;
        case 0x37188cu: goto label_37188c;
        case 0x371890u: goto label_371890;
        case 0x371894u: goto label_371894;
        case 0x371898u: goto label_371898;
        case 0x37189cu: goto label_37189c;
        case 0x3718a0u: goto label_3718a0;
        case 0x3718a4u: goto label_3718a4;
        case 0x3718a8u: goto label_3718a8;
        case 0x3718acu: goto label_3718ac;
        case 0x3718b0u: goto label_3718b0;
        case 0x3718b4u: goto label_3718b4;
        case 0x3718b8u: goto label_3718b8;
        case 0x3718bcu: goto label_3718bc;
        case 0x3718c0u: goto label_3718c0;
        case 0x3718c4u: goto label_3718c4;
        case 0x3718c8u: goto label_3718c8;
        case 0x3718ccu: goto label_3718cc;
        case 0x3718d0u: goto label_3718d0;
        case 0x3718d4u: goto label_3718d4;
        case 0x3718d8u: goto label_3718d8;
        case 0x3718dcu: goto label_3718dc;
        case 0x3718e0u: goto label_3718e0;
        case 0x3718e4u: goto label_3718e4;
        case 0x3718e8u: goto label_3718e8;
        case 0x3718ecu: goto label_3718ec;
        case 0x3718f0u: goto label_3718f0;
        case 0x3718f4u: goto label_3718f4;
        case 0x3718f8u: goto label_3718f8;
        case 0x3718fcu: goto label_3718fc;
        case 0x371900u: goto label_371900;
        case 0x371904u: goto label_371904;
        case 0x371908u: goto label_371908;
        case 0x37190cu: goto label_37190c;
        case 0x371910u: goto label_371910;
        case 0x371914u: goto label_371914;
        case 0x371918u: goto label_371918;
        case 0x37191cu: goto label_37191c;
        case 0x371920u: goto label_371920;
        case 0x371924u: goto label_371924;
        case 0x371928u: goto label_371928;
        case 0x37192cu: goto label_37192c;
        case 0x371930u: goto label_371930;
        case 0x371934u: goto label_371934;
        case 0x371938u: goto label_371938;
        case 0x37193cu: goto label_37193c;
        case 0x371940u: goto label_371940;
        case 0x371944u: goto label_371944;
        case 0x371948u: goto label_371948;
        case 0x37194cu: goto label_37194c;
        case 0x371950u: goto label_371950;
        case 0x371954u: goto label_371954;
        case 0x371958u: goto label_371958;
        case 0x37195cu: goto label_37195c;
        case 0x371960u: goto label_371960;
        case 0x371964u: goto label_371964;
        case 0x371968u: goto label_371968;
        case 0x37196cu: goto label_37196c;
        case 0x371970u: goto label_371970;
        case 0x371974u: goto label_371974;
        case 0x371978u: goto label_371978;
        case 0x37197cu: goto label_37197c;
        case 0x371980u: goto label_371980;
        case 0x371984u: goto label_371984;
        case 0x371988u: goto label_371988;
        case 0x37198cu: goto label_37198c;
        case 0x371990u: goto label_371990;
        case 0x371994u: goto label_371994;
        case 0x371998u: goto label_371998;
        case 0x37199cu: goto label_37199c;
        case 0x3719a0u: goto label_3719a0;
        case 0x3719a4u: goto label_3719a4;
        case 0x3719a8u: goto label_3719a8;
        case 0x3719acu: goto label_3719ac;
        case 0x3719b0u: goto label_3719b0;
        case 0x3719b4u: goto label_3719b4;
        default: break;
    }

    ctx->pc = 0x3716d8u;

label_3716d8:
    // 0x3716d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3716d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3716dc:
    // 0x3716dc: 0x3c03fffc  lui         $v1, 0xFFFC
    ctx->pc = 0x3716dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65532 << 16));
label_3716e0:
    // 0x3716e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3716e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3716e4:
    // 0x3716e4: 0x34633fff  ori         $v1, $v1, 0x3FFF
    ctx->pc = 0x3716e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16383);
label_3716e8:
    // 0x3716e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3716e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3716ec:
    // 0x3716ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3716ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3716f0:
    // 0x3716f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3716f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3716f4:
    // 0x3716f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3716f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3716f8:
    // 0x3716f8: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3716f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3716fc:
    // 0x3716fc: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3716fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_371700:
    // 0x371700: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x371700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_371704:
    // 0x371704: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x371704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_371708:
    // 0x371708: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x371708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_37170c:
    // 0x37170c: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x37170cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_371710:
    // 0x371710: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x371710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371714:
    // 0x371714: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x371714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_371718:
    // 0x371718: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x371718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_37171c:
    // 0x37171c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x37171cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_371720:
    // 0x371720: 0x84c50018  lh          $a1, 0x18($a2)
    ctx->pc = 0x371720u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
label_371724:
    // 0x371724: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x371724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_371728:
    // 0x371728: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x371728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_37172c:
    // 0x37172c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x37172cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_371730:
    // 0x371730: 0x40f809  jalr        $v0
label_371734:
    if (ctx->pc == 0x371734u) {
        ctx->pc = 0x371734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371730u;
        // 0x371734: 0x8c7200ac  lw          $s2, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371738u;
        goto label_371738;
    }
    ctx->pc = 0x371730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371738u);
        ctx->pc = 0x371734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371730u;
        // 0x371734: 0x8c7200ac  lw          $s2, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371730u, 0x371738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371738u;
label_371738:
    // 0x371738: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x371738u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_37173c:
    // 0x37173c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37173cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_371740:
    // 0x371740: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x371740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_371744:
    // 0x371744: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x371744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_371748:
    // 0x371748: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x371748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_37174c:
    // 0x37174c: 0x24c60690  addiu       $a2, $a2, 0x690
    ctx->pc = 0x37174cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1680));
label_371750:
    // 0x371750: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x371750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_371754:
    // 0x371754: 0x24a50680  addiu       $a1, $a1, 0x680
    ctx->pc = 0x371754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
label_371758:
    // 0x371758: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x371758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37175c:
    // 0x37175c: 0x60f809  jalr        $v1
label_371760:
    if (ctx->pc == 0x371760u) {
        ctx->pc = 0x371760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37175Cu;
        // 0x371760: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371764u;
        goto label_371764;
    }
    ctx->pc = 0x37175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371764u);
        ctx->pc = 0x371760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37175Cu;
        // 0x371760: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37175Cu, 0x371764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371764u;
label_371764:
    // 0x371764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x371764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_371768:
    // 0x371768: 0xc0fab66  jal         func_3EAD98
label_37176c:
    if (ctx->pc == 0x37176Cu) {
        ctx->pc = 0x37176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371768u;
        // 0x37176c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371770u;
        goto label_371770;
    }
    ctx->pc = 0x371768u;
    SET_GPR_U32(ctx, 31, 0x371770u);
    ctx->pc = 0x37176Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371768u;
    // 0x37176c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD98u, 0x371768u, 0x371770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371770u;
label_371770:
    // 0x371770: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x371770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_371774:
    // 0x371774: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x371774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_371778:
    // 0x371778: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x371778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37177c:
    // 0x37177c: 0x84650008  lh          $a1, 0x8($v1)
    ctx->pc = 0x37177cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_371780:
    // 0x371780: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x371780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_371784:
    // 0x371784: 0x40f809  jalr        $v0
label_371788:
    if (ctx->pc == 0x371788u) {
        ctx->pc = 0x371788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371784u;
        // 0x371788: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37178Cu;
        goto label_37178c;
    }
    ctx->pc = 0x371784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37178Cu);
        ctx->pc = 0x371788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371784u;
        // 0x371788: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371784u, 0x37178Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37178Cu;
label_37178c:
    // 0x37178c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x37178cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_371790:
    // 0x371790: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x371790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371794:
    // 0x371794: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x371794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_371798:
    // 0x371798: 0xa0f809  jalr        $a1
label_37179c:
    if (ctx->pc == 0x37179Cu) {
        ctx->pc = 0x37179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371798u;
        // 0x37179c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3717A0u;
        goto label_3717a0;
    }
    ctx->pc = 0x371798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3717A0u);
        ctx->pc = 0x37179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371798u;
        // 0x37179c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371798u, 0x3717A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3717A0u;
label_3717a0:
    // 0x3717a0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x3717a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_3717a4:
    // 0x3717a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3717a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3717a8:
    // 0x3717a8: 0x26101858  addiu       $s0, $s0, 0x1858
    ctx->pc = 0x3717a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6232));
label_3717ac:
    // 0x3717ac: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3717acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3717b0:
    // 0x3717b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3717b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3717b4:
    // 0x3717b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3717b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3717b8:
    // 0x3717b8: 0xc0fa8d2  jal         func_3EA348
label_3717bc:
    if (ctx->pc == 0x3717BCu) {
        ctx->pc = 0x3717BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3717B8u;
        // 0x3717bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3717C0u;
        goto label_3717c0;
    }
    ctx->pc = 0x3717B8u;
    SET_GPR_U32(ctx, 31, 0x3717C0u);
    ctx->pc = 0x3717BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3717B8u;
    // 0x3717bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA348u, 0x3717B8u, 0x3717C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3717C0u;
label_3717c0:
    // 0x3717c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3717c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3717c4:
    // 0x3717c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3717c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3717c8:
    // 0x3717c8: 0xc0dcc2e  jal         func_3730B8
label_3717cc:
    if (ctx->pc == 0x3717CCu) {
        ctx->pc = 0x3717CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3717C8u;
        // 0x3717cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3717D0u;
        goto label_3717d0;
    }
    ctx->pc = 0x3717C8u;
    SET_GPR_U32(ctx, 31, 0x3717D0u);
    ctx->pc = 0x3717CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3717C8u;
    // 0x3717cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x3717C8u, 0x3717D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3717D0u;
label_3717d0:
    // 0x3717d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3717d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3717d4:
    // 0x3717d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3717d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3717d8:
    // 0x3717d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3717d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3717dc:
    // 0x3717dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3717dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3717e0:
    // 0x3717e0: 0x3e00008  jr          $ra
label_3717e4:
    if (ctx->pc == 0x3717E4u) {
        ctx->pc = 0x3717E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3717E0u;
        // 0x3717e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3717E8u;
        goto label_3717e8;
    }
    ctx->pc = 0x3717E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3717E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3717E0u;
        // 0x3717e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3717E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3717E8u;
label_3717e8:
    // 0x3717e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3717e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3717ec:
    // 0x3717ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3717ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3717f0:
    // 0x3717f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3717f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3717f4:
    // 0x3717f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3717f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3717f8:
    // 0x3717f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3717f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3717fc:
    // 0x3717fc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3717fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_371800:
    // 0x371800: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x371800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_371804:
    // 0x371804: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371804u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371808:
    // 0x371808: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_37180c:
    // 0x37180c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_371810:
    if (ctx->pc == 0x371810u) {
        ctx->pc = 0x371810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37180Cu;
        // 0x371810: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371814u;
        goto label_371814;
    }
    ctx->pc = 0x37180Cu;
    {
        const bool branch_taken_0x37180c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37180Cu;
        // 0x371810: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37180c) {
            ctx->pc = 0x371834u;
            goto label_371834;
        }
    }
    ctx->pc = 0x371814u;
label_371814:
    // 0x371814: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371818:
    // 0x371818: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_37181c:
    if (ctx->pc == 0x37181Cu) {
        ctx->pc = 0x37181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371818u;
        // 0x37181c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371820u;
        goto label_371820;
    }
    ctx->pc = 0x371818u;
    {
        const bool branch_taken_0x371818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x37181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371818u;
        // 0x37181c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371818) {
            ctx->pc = 0x371834u;
            goto label_371834;
        }
    }
    ctx->pc = 0x371820u;
label_371820:
    // 0x371820: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371824:
    // 0x371824: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371828:
    // 0x371828: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37182c:
    // 0x37182c: 0x60f809  jalr        $v1
label_371830:
    if (ctx->pc == 0x371830u) {
        ctx->pc = 0x371830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37182Cu;
        // 0x371830: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371834u;
        goto label_371834;
    }
    ctx->pc = 0x37182Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371834u);
        ctx->pc = 0x371830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37182Cu;
        // 0x371830: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37182Cu, 0x371834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371834u;
label_371834:
    // 0x371834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x371834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371838:
    // 0x371838: 0xc0dcc22  jal         func_373088
label_37183c:
    if (ctx->pc == 0x37183Cu) {
        ctx->pc = 0x37183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371838u;
        // 0x37183c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371840u;
        goto label_371840;
    }
    ctx->pc = 0x371838u;
    SET_GPR_U32(ctx, 31, 0x371840u);
    ctx->pc = 0x37183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371838u;
    // 0x37183c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x371838u, 0x371840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371840u;
label_371840:
    // 0x371840: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x371840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371844:
    // 0x371844: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x371844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371848:
    // 0x371848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37184c:
    // 0x37184c: 0x3e00008  jr          $ra
label_371850:
    if (ctx->pc == 0x371850u) {
        ctx->pc = 0x371850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37184Cu;
        // 0x371850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371854u;
        goto label_371854;
    }
    ctx->pc = 0x37184Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37184Cu;
        // 0x371850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37184Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371854u;
label_371854:
    // 0x371854: 0x0  nop
    ctx->pc = 0x371854u;
    // NOP
label_371858:
    // 0x371858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37185c:
    // 0x37185c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37185cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371860:
    // 0x371860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371864:
    // 0x371864: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371868:
    // 0x371868: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x371868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_37186c:
    // 0x37186c: 0x10e00018  beqz        $a3, . + 4 + (0x18 << 2)
label_371870:
    if (ctx->pc == 0x371870u) {
        ctx->pc = 0x371870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37186Cu;
        // 0x371870: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371874u;
        goto label_371874;
    }
    ctx->pc = 0x37186Cu;
    {
        const bool branch_taken_0x37186c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x371870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37186Cu;
        // 0x371870: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37186c) {
            ctx->pc = 0x3718D0u;
            goto label_3718d0;
        }
    }
    ctx->pc = 0x371874u;
label_371874:
    // 0x371874: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_371878:
    if (ctx->pc == 0x371878u) {
        ctx->pc = 0x371878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371874u;
        // 0x371878: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37187Cu;
        goto label_37187c;
    }
    ctx->pc = 0x371874u;
    {
        const bool branch_taken_0x371874 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x371878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371874u;
        // 0x371878: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371874) {
            ctx->pc = 0x3718A0u;
            goto label_3718a0;
        }
    }
    ctx->pc = 0x37187Cu;
label_37187c:
    // 0x37187c: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
label_371880:
    if (ctx->pc == 0x371880u) {
        ctx->pc = 0x371884u;
        goto label_371884;
    }
    ctx->pc = 0x37187Cu;
    {
        const bool branch_taken_0x37187c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x37187c) {
            ctx->pc = 0x3718BCu;
            goto label_3718bc;
        }
    }
    ctx->pc = 0x371884u;
label_371884:
    // 0x371884: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x371884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_371888:
    // 0x371888: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37188c:
    // 0x37188c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37188cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371890:
    // 0x371890: 0x60f809  jalr        $v1
label_371894:
    if (ctx->pc == 0x371894u) {
        ctx->pc = 0x371894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371890u;
        // 0x371894: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371898u;
        goto label_371898;
    }
    ctx->pc = 0x371890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371898u);
        ctx->pc = 0x371894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371890u;
        // 0x371894: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371890u, 0x371898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371898u;
label_371898:
    // 0x371898: 0x1000000d  b           . + 4 + (0xD << 2)
label_37189c:
    if (ctx->pc == 0x37189Cu) {
        ctx->pc = 0x37189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371898u;
        // 0x37189c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718A0u;
        goto label_3718a0;
    }
    ctx->pc = 0x371898u;
    {
        const bool branch_taken_0x371898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371898u;
        // 0x37189c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371898) {
            ctx->pc = 0x3718D0u;
            goto label_3718d0;
        }
    }
    ctx->pc = 0x3718A0u;
label_3718a0:
    // 0x3718a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3718a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3718a4:
    // 0x3718a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3718a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3718a8:
    // 0x3718a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3718a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3718ac:
    // 0x3718ac: 0x60f809  jalr        $v1
label_3718b0:
    if (ctx->pc == 0x3718B0u) {
        ctx->pc = 0x3718B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718ACu;
        // 0x3718b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718B4u;
        goto label_3718b4;
    }
    ctx->pc = 0x3718ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3718B4u);
        ctx->pc = 0x3718B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718ACu;
        // 0x3718b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3718ACu, 0x3718B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3718B4u;
label_3718b4:
    // 0x3718b4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3718b8:
    if (ctx->pc == 0x3718B8u) {
        ctx->pc = 0x3718B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718B4u;
        // 0x3718b8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718BCu;
        goto label_3718bc;
    }
    ctx->pc = 0x3718B4u;
    {
        const bool branch_taken_0x3718b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3718B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718B4u;
        // 0x3718b8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3718b4) {
            ctx->pc = 0x3718D4u;
            goto label_3718d4;
        }
    }
    ctx->pc = 0x3718BCu;
label_3718bc:
    // 0x3718bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3718bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3718c0:
    // 0x3718c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3718c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3718c4:
    // 0x3718c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3718c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3718c8:
    // 0x3718c8: 0x60f809  jalr        $v1
label_3718cc:
    if (ctx->pc == 0x3718CCu) {
        ctx->pc = 0x3718CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718C8u;
        // 0x3718cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718D0u;
        goto label_3718d0;
    }
    ctx->pc = 0x3718C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3718D0u);
        ctx->pc = 0x3718CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718C8u;
        // 0x3718cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3718C8u, 0x3718D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3718D0u;
label_3718d0:
    // 0x3718d0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3718d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3718d4:
    // 0x3718d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3718d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3718d8:
    // 0x3718d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3718d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3718dc:
    // 0x3718dc: 0x3e00008  jr          $ra
label_3718e0:
    if (ctx->pc == 0x3718E0u) {
        ctx->pc = 0x3718E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718DCu;
        // 0x3718e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3718E4u;
        goto label_3718e4;
    }
    ctx->pc = 0x3718DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3718E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718DCu;
        // 0x3718e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3718DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3718E4u;
label_3718e4:
    // 0x3718e4: 0x0  nop
    ctx->pc = 0x3718e4u;
    // NOP
label_3718e8:
    // 0x3718e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3718e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3718ec:
    // 0x3718ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3718ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3718f0:
    // 0x3718f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3718f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3718f4:
    // 0x3718f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3718f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3718f8:
    // 0x3718f8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3718f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3718fc:
    // 0x3718fc: 0x10c00028  beqz        $a2, . + 4 + (0x28 << 2)
label_371900:
    if (ctx->pc == 0x371900u) {
        ctx->pc = 0x371900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718FCu;
        // 0x371900: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371904u;
        goto label_371904;
    }
    ctx->pc = 0x3718FCu;
    {
        const bool branch_taken_0x3718fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x371900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718FCu;
        // 0x371900: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3718fc) {
            ctx->pc = 0x3719A0u;
            goto label_3719a0;
        }
    }
    ctx->pc = 0x371904u;
label_371904:
    // 0x371904: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x371904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371908:
    // 0x371908: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x371908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_37190c:
    // 0x37190c: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
label_371910:
    if (ctx->pc == 0x371910u) {
        ctx->pc = 0x371910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37190Cu;
        // 0x371910: 0x45102a  slt         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x371914u;
        goto label_371914;
    }
    ctx->pc = 0x37190Cu;
    {
        const bool branch_taken_0x37190c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x371910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37190Cu;
        // 0x371910: 0x45102a  slt         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37190c) {
            ctx->pc = 0x371968u;
            goto label_371968;
        }
    }
    ctx->pc = 0x371914u;
label_371914:
    // 0x371914: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_371918:
    if (ctx->pc == 0x371918u) {
        ctx->pc = 0x371918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371914u;
        // 0x371918: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37191Cu;
        goto label_37191c;
    }
    ctx->pc = 0x371914u;
    {
        const bool branch_taken_0x371914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371914u;
        // 0x371918: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371914) {
            ctx->pc = 0x37192Cu;
            goto label_37192c;
        }
    }
    ctx->pc = 0x37191Cu;
label_37191c:
    // 0x37191c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_371920:
    if (ctx->pc == 0x371920u) {
        ctx->pc = 0x371920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37191Cu;
        // 0x371920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371924u;
        goto label_371924;
    }
    ctx->pc = 0x37191Cu;
    {
        const bool branch_taken_0x37191c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x371920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37191Cu;
        // 0x371920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37191c) {
            ctx->pc = 0x371940u;
            goto label_371940;
        }
    }
    ctx->pc = 0x371924u;
label_371924:
    // 0x371924: 0x1000001a  b           . + 4 + (0x1A << 2)
label_371928:
    if (ctx->pc == 0x371928u) {
        ctx->pc = 0x371928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371924u;
        // 0x371928: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37192Cu;
        goto label_37192c;
    }
    ctx->pc = 0x371924u;
    {
        const bool branch_taken_0x371924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371924u;
        // 0x371928: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371924) {
            ctx->pc = 0x371990u;
            goto label_371990;
        }
    }
    ctx->pc = 0x37192Cu;
label_37192c:
    // 0x37192c: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x37192cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_371930:
    // 0x371930: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
label_371934:
    if (ctx->pc == 0x371934u) {
        ctx->pc = 0x371934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371930u;
        // 0x371934: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371938u;
        goto label_371938;
    }
    ctx->pc = 0x371930u;
    {
        const bool branch_taken_0x371930 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x371930) {
            ctx->pc = 0x371934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371930u;
            // 0x371934: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371960u;
            goto label_371960;
        }
    }
    ctx->pc = 0x371938u;
label_371938:
    // 0x371938: 0x10000013  b           . + 4 + (0x13 << 2)
label_37193c:
    if (ctx->pc == 0x37193Cu) {
        ctx->pc = 0x37193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371938u;
        // 0x37193c: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371940u;
        goto label_371940;
    }
    ctx->pc = 0x371938u;
    {
        const bool branch_taken_0x371938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371938u;
        // 0x37193c: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371938) {
            ctx->pc = 0x371988u;
            goto label_371988;
        }
    }
    ctx->pc = 0x371940u;
label_371940:
    // 0x371940: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371944:
    // 0x371944: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x371944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_371948:
    // 0x371948: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37194c:
    // 0x37194c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37194cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371950:
    // 0x371950: 0x60f809  jalr        $v1
label_371954:
    if (ctx->pc == 0x371954u) {
        ctx->pc = 0x371954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371950u;
        // 0x371954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371958u;
        goto label_371958;
    }
    ctx->pc = 0x371950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371958u);
        ctx->pc = 0x371954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371950u;
        // 0x371954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371950u, 0x371958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371958u;
label_371958:
    // 0x371958: 0x10000011  b           . + 4 + (0x11 << 2)
label_37195c:
    if (ctx->pc == 0x37195Cu) {
        ctx->pc = 0x37195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371958u;
        // 0x37195c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371960u;
        goto label_371960;
    }
    ctx->pc = 0x371958u;
    {
        const bool branch_taken_0x371958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371958u;
        // 0x37195c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371958) {
            ctx->pc = 0x3719A0u;
            goto label_3719a0;
        }
    }
    ctx->pc = 0x371960u;
label_371960:
    // 0x371960: 0x10000003  b           . + 4 + (0x3 << 2)
label_371964:
    if (ctx->pc == 0x371964u) {
        ctx->pc = 0x371964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371960u;
        // 0x371964: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371968u;
        goto label_371968;
    }
    ctx->pc = 0x371960u;
    {
        const bool branch_taken_0x371960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371960u;
        // 0x371964: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371960) {
            ctx->pc = 0x371970u;
            goto label_371970;
        }
    }
    ctx->pc = 0x371968u;
label_371968:
    // 0x371968: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37196c:
    // 0x37196c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x37196cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371970:
    // 0x371970: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371974:
    // 0x371974: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371978:
    // 0x371978: 0x60f809  jalr        $v1
label_37197c:
    if (ctx->pc == 0x37197Cu) {
        ctx->pc = 0x37197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371978u;
        // 0x37197c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371980u;
        goto label_371980;
    }
    ctx->pc = 0x371978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371980u);
        ctx->pc = 0x37197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371978u;
        // 0x37197c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371978u, 0x371980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371980u;
label_371980:
    // 0x371980: 0x10000008  b           . + 4 + (0x8 << 2)
label_371984:
    if (ctx->pc == 0x371984u) {
        ctx->pc = 0x371984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371980u;
        // 0x371984: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371988u;
        goto label_371988;
    }
    ctx->pc = 0x371980u;
    {
        const bool branch_taken_0x371980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371980u;
        // 0x371984: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371980) {
            ctx->pc = 0x3719A4u;
            goto label_3719a4;
        }
    }
    ctx->pc = 0x371988u;
label_371988:
    // 0x371988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37198c:
    // 0x37198c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37198cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371990:
    // 0x371990: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371994:
    // 0x371994: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371998:
    // 0x371998: 0x60f809  jalr        $v1
label_37199c:
    if (ctx->pc == 0x37199Cu) {
        ctx->pc = 0x37199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371998u;
        // 0x37199c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3719A0u;
        goto label_3719a0;
    }
    ctx->pc = 0x371998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3719A0u);
        ctx->pc = 0x37199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371998u;
        // 0x37199c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371998u, 0x3719A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3719A0u;
label_3719a0:
    // 0x3719a0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3719a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3719a4:
    // 0x3719a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3719a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3719a8:
    // 0x3719a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3719a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3719ac:
    // 0x3719ac: 0x3e00008  jr          $ra
label_3719b0:
    if (ctx->pc == 0x3719B0u) {
        ctx->pc = 0x3719B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3719ACu;
        // 0x3719b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3719B4u;
        goto label_3719b4;
    }
    ctx->pc = 0x3719ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3719B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3719ACu;
        // 0x3719b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3719ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3719B4u;
label_3719b4:
    // 0x3719b4: 0x0  nop
    ctx->pc = 0x3719b4u;
    // NOP
}
