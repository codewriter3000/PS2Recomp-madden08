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

// Function: sub_003376B0
// Address: 0x3376b0 - 0x337b20
void sub_003376B0_0x3376b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003376B0_0x3376b0");
#endif

    switch (ctx->pc) {
        case 0x3376b0u: goto label_3376b0;
        case 0x3376b4u: goto label_3376b4;
        case 0x3376b8u: goto label_3376b8;
        case 0x3376bcu: goto label_3376bc;
        case 0x3376c0u: goto label_3376c0;
        case 0x3376c4u: goto label_3376c4;
        case 0x3376c8u: goto label_3376c8;
        case 0x3376ccu: goto label_3376cc;
        case 0x3376d0u: goto label_3376d0;
        case 0x3376d4u: goto label_3376d4;
        case 0x3376d8u: goto label_3376d8;
        case 0x3376dcu: goto label_3376dc;
        case 0x3376e0u: goto label_3376e0;
        case 0x3376e4u: goto label_3376e4;
        case 0x3376e8u: goto label_3376e8;
        case 0x3376ecu: goto label_3376ec;
        case 0x3376f0u: goto label_3376f0;
        case 0x3376f4u: goto label_3376f4;
        case 0x3376f8u: goto label_3376f8;
        case 0x3376fcu: goto label_3376fc;
        case 0x337700u: goto label_337700;
        case 0x337704u: goto label_337704;
        case 0x337708u: goto label_337708;
        case 0x33770cu: goto label_33770c;
        case 0x337710u: goto label_337710;
        case 0x337714u: goto label_337714;
        case 0x337718u: goto label_337718;
        case 0x33771cu: goto label_33771c;
        case 0x337720u: goto label_337720;
        case 0x337724u: goto label_337724;
        case 0x337728u: goto label_337728;
        case 0x33772cu: goto label_33772c;
        case 0x337730u: goto label_337730;
        case 0x337734u: goto label_337734;
        case 0x337738u: goto label_337738;
        case 0x33773cu: goto label_33773c;
        case 0x337740u: goto label_337740;
        case 0x337744u: goto label_337744;
        case 0x337748u: goto label_337748;
        case 0x33774cu: goto label_33774c;
        case 0x337750u: goto label_337750;
        case 0x337754u: goto label_337754;
        case 0x337758u: goto label_337758;
        case 0x33775cu: goto label_33775c;
        case 0x337760u: goto label_337760;
        case 0x337764u: goto label_337764;
        case 0x337768u: goto label_337768;
        case 0x33776cu: goto label_33776c;
        case 0x337770u: goto label_337770;
        case 0x337774u: goto label_337774;
        case 0x337778u: goto label_337778;
        case 0x33777cu: goto label_33777c;
        case 0x337780u: goto label_337780;
        case 0x337784u: goto label_337784;
        case 0x337788u: goto label_337788;
        case 0x33778cu: goto label_33778c;
        case 0x337790u: goto label_337790;
        case 0x337794u: goto label_337794;
        case 0x337798u: goto label_337798;
        case 0x33779cu: goto label_33779c;
        case 0x3377a0u: goto label_3377a0;
        case 0x3377a4u: goto label_3377a4;
        case 0x3377a8u: goto label_3377a8;
        case 0x3377acu: goto label_3377ac;
        case 0x3377b0u: goto label_3377b0;
        case 0x3377b4u: goto label_3377b4;
        case 0x3377b8u: goto label_3377b8;
        case 0x3377bcu: goto label_3377bc;
        case 0x3377c0u: goto label_3377c0;
        case 0x3377c4u: goto label_3377c4;
        case 0x3377c8u: goto label_3377c8;
        case 0x3377ccu: goto label_3377cc;
        case 0x3377d0u: goto label_3377d0;
        case 0x3377d4u: goto label_3377d4;
        case 0x3377d8u: goto label_3377d8;
        case 0x3377dcu: goto label_3377dc;
        case 0x3377e0u: goto label_3377e0;
        case 0x3377e4u: goto label_3377e4;
        case 0x3377e8u: goto label_3377e8;
        case 0x3377ecu: goto label_3377ec;
        case 0x3377f0u: goto label_3377f0;
        case 0x3377f4u: goto label_3377f4;
        case 0x3377f8u: goto label_3377f8;
        case 0x3377fcu: goto label_3377fc;
        case 0x337800u: goto label_337800;
        case 0x337804u: goto label_337804;
        case 0x337808u: goto label_337808;
        case 0x33780cu: goto label_33780c;
        case 0x337810u: goto label_337810;
        case 0x337814u: goto label_337814;
        case 0x337818u: goto label_337818;
        case 0x33781cu: goto label_33781c;
        case 0x337820u: goto label_337820;
        case 0x337824u: goto label_337824;
        case 0x337828u: goto label_337828;
        case 0x33782cu: goto label_33782c;
        case 0x337830u: goto label_337830;
        case 0x337834u: goto label_337834;
        case 0x337838u: goto label_337838;
        case 0x33783cu: goto label_33783c;
        case 0x337840u: goto label_337840;
        case 0x337844u: goto label_337844;
        case 0x337848u: goto label_337848;
        case 0x33784cu: goto label_33784c;
        case 0x337850u: goto label_337850;
        case 0x337854u: goto label_337854;
        case 0x337858u: goto label_337858;
        case 0x33785cu: goto label_33785c;
        case 0x337860u: goto label_337860;
        case 0x337864u: goto label_337864;
        case 0x337868u: goto label_337868;
        case 0x33786cu: goto label_33786c;
        case 0x337870u: goto label_337870;
        case 0x337874u: goto label_337874;
        case 0x337878u: goto label_337878;
        case 0x33787cu: goto label_33787c;
        case 0x337880u: goto label_337880;
        case 0x337884u: goto label_337884;
        case 0x337888u: goto label_337888;
        case 0x33788cu: goto label_33788c;
        case 0x337890u: goto label_337890;
        case 0x337894u: goto label_337894;
        case 0x337898u: goto label_337898;
        case 0x33789cu: goto label_33789c;
        case 0x3378a0u: goto label_3378a0;
        case 0x3378a4u: goto label_3378a4;
        case 0x3378a8u: goto label_3378a8;
        case 0x3378acu: goto label_3378ac;
        case 0x3378b0u: goto label_3378b0;
        case 0x3378b4u: goto label_3378b4;
        case 0x3378b8u: goto label_3378b8;
        case 0x3378bcu: goto label_3378bc;
        case 0x3378c0u: goto label_3378c0;
        case 0x3378c4u: goto label_3378c4;
        case 0x3378c8u: goto label_3378c8;
        case 0x3378ccu: goto label_3378cc;
        case 0x3378d0u: goto label_3378d0;
        case 0x3378d4u: goto label_3378d4;
        case 0x3378d8u: goto label_3378d8;
        case 0x3378dcu: goto label_3378dc;
        case 0x3378e0u: goto label_3378e0;
        case 0x3378e4u: goto label_3378e4;
        case 0x3378e8u: goto label_3378e8;
        case 0x3378ecu: goto label_3378ec;
        case 0x3378f0u: goto label_3378f0;
        case 0x3378f4u: goto label_3378f4;
        case 0x3378f8u: goto label_3378f8;
        case 0x3378fcu: goto label_3378fc;
        case 0x337900u: goto label_337900;
        case 0x337904u: goto label_337904;
        case 0x337908u: goto label_337908;
        case 0x33790cu: goto label_33790c;
        case 0x337910u: goto label_337910;
        case 0x337914u: goto label_337914;
        case 0x337918u: goto label_337918;
        case 0x33791cu: goto label_33791c;
        case 0x337920u: goto label_337920;
        case 0x337924u: goto label_337924;
        case 0x337928u: goto label_337928;
        case 0x33792cu: goto label_33792c;
        case 0x337930u: goto label_337930;
        case 0x337934u: goto label_337934;
        case 0x337938u: goto label_337938;
        case 0x33793cu: goto label_33793c;
        case 0x337940u: goto label_337940;
        case 0x337944u: goto label_337944;
        case 0x337948u: goto label_337948;
        case 0x33794cu: goto label_33794c;
        case 0x337950u: goto label_337950;
        case 0x337954u: goto label_337954;
        case 0x337958u: goto label_337958;
        case 0x33795cu: goto label_33795c;
        case 0x337960u: goto label_337960;
        case 0x337964u: goto label_337964;
        case 0x337968u: goto label_337968;
        case 0x33796cu: goto label_33796c;
        case 0x337970u: goto label_337970;
        case 0x337974u: goto label_337974;
        case 0x337978u: goto label_337978;
        case 0x33797cu: goto label_33797c;
        case 0x337980u: goto label_337980;
        case 0x337984u: goto label_337984;
        case 0x337988u: goto label_337988;
        case 0x33798cu: goto label_33798c;
        case 0x337990u: goto label_337990;
        case 0x337994u: goto label_337994;
        case 0x337998u: goto label_337998;
        case 0x33799cu: goto label_33799c;
        case 0x3379a0u: goto label_3379a0;
        case 0x3379a4u: goto label_3379a4;
        case 0x3379a8u: goto label_3379a8;
        case 0x3379acu: goto label_3379ac;
        case 0x3379b0u: goto label_3379b0;
        case 0x3379b4u: goto label_3379b4;
        case 0x3379b8u: goto label_3379b8;
        case 0x3379bcu: goto label_3379bc;
        case 0x3379c0u: goto label_3379c0;
        case 0x3379c4u: goto label_3379c4;
        case 0x3379c8u: goto label_3379c8;
        case 0x3379ccu: goto label_3379cc;
        case 0x3379d0u: goto label_3379d0;
        case 0x3379d4u: goto label_3379d4;
        case 0x3379d8u: goto label_3379d8;
        case 0x3379dcu: goto label_3379dc;
        case 0x3379e0u: goto label_3379e0;
        case 0x3379e4u: goto label_3379e4;
        case 0x3379e8u: goto label_3379e8;
        case 0x3379ecu: goto label_3379ec;
        case 0x3379f0u: goto label_3379f0;
        case 0x3379f4u: goto label_3379f4;
        case 0x3379f8u: goto label_3379f8;
        case 0x3379fcu: goto label_3379fc;
        case 0x337a00u: goto label_337a00;
        case 0x337a04u: goto label_337a04;
        case 0x337a08u: goto label_337a08;
        case 0x337a0cu: goto label_337a0c;
        case 0x337a10u: goto label_337a10;
        case 0x337a14u: goto label_337a14;
        case 0x337a18u: goto label_337a18;
        case 0x337a1cu: goto label_337a1c;
        case 0x337a20u: goto label_337a20;
        case 0x337a24u: goto label_337a24;
        case 0x337a28u: goto label_337a28;
        case 0x337a2cu: goto label_337a2c;
        case 0x337a30u: goto label_337a30;
        case 0x337a34u: goto label_337a34;
        case 0x337a38u: goto label_337a38;
        case 0x337a3cu: goto label_337a3c;
        case 0x337a40u: goto label_337a40;
        case 0x337a44u: goto label_337a44;
        case 0x337a48u: goto label_337a48;
        case 0x337a4cu: goto label_337a4c;
        case 0x337a50u: goto label_337a50;
        case 0x337a54u: goto label_337a54;
        case 0x337a58u: goto label_337a58;
        case 0x337a5cu: goto label_337a5c;
        case 0x337a60u: goto label_337a60;
        case 0x337a64u: goto label_337a64;
        case 0x337a68u: goto label_337a68;
        case 0x337a6cu: goto label_337a6c;
        case 0x337a70u: goto label_337a70;
        case 0x337a74u: goto label_337a74;
        case 0x337a78u: goto label_337a78;
        case 0x337a7cu: goto label_337a7c;
        case 0x337a80u: goto label_337a80;
        case 0x337a84u: goto label_337a84;
        case 0x337a88u: goto label_337a88;
        case 0x337a8cu: goto label_337a8c;
        case 0x337a90u: goto label_337a90;
        case 0x337a94u: goto label_337a94;
        case 0x337a98u: goto label_337a98;
        case 0x337a9cu: goto label_337a9c;
        case 0x337aa0u: goto label_337aa0;
        case 0x337aa4u: goto label_337aa4;
        case 0x337aa8u: goto label_337aa8;
        case 0x337aacu: goto label_337aac;
        case 0x337ab0u: goto label_337ab0;
        case 0x337ab4u: goto label_337ab4;
        case 0x337ab8u: goto label_337ab8;
        case 0x337abcu: goto label_337abc;
        case 0x337ac0u: goto label_337ac0;
        case 0x337ac4u: goto label_337ac4;
        case 0x337ac8u: goto label_337ac8;
        case 0x337accu: goto label_337acc;
        case 0x337ad0u: goto label_337ad0;
        case 0x337ad4u: goto label_337ad4;
        case 0x337ad8u: goto label_337ad8;
        case 0x337adcu: goto label_337adc;
        case 0x337ae0u: goto label_337ae0;
        case 0x337ae4u: goto label_337ae4;
        case 0x337ae8u: goto label_337ae8;
        case 0x337aecu: goto label_337aec;
        case 0x337af0u: goto label_337af0;
        case 0x337af4u: goto label_337af4;
        case 0x337af8u: goto label_337af8;
        case 0x337afcu: goto label_337afc;
        case 0x337b00u: goto label_337b00;
        case 0x337b04u: goto label_337b04;
        case 0x337b08u: goto label_337b08;
        case 0x337b0cu: goto label_337b0c;
        case 0x337b10u: goto label_337b10;
        case 0x337b14u: goto label_337b14;
        case 0x337b18u: goto label_337b18;
        case 0x337b1cu: goto label_337b1c;
        default: break;
    }

    ctx->pc = 0x3376b0u;

label_3376b0:
    // 0x3376b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3376b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3376b4:
    // 0x3376b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3376b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3376b8:
    // 0x3376b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3376b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3376bc:
    // 0x3376bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3376bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3376c0:
    // 0x3376c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3376c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3376c4:
    // 0x3376c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3376c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3376c8:
    // 0x3376c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3376c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3376cc:
    // 0x3376cc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3376ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3376d0:
    // 0x3376d0: 0x2444fffc  addiu       $a0, $v0, -0x4
    ctx->pc = 0x3376d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_3376d4:
    // 0x3376d4: 0x2c83001c  sltiu       $v1, $a0, 0x1C
    ctx->pc = 0x3376d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
label_3376d8:
    // 0x3376d8: 0x1060010a  beqz        $v1, . + 4 + (0x10A << 2)
label_3376dc:
    if (ctx->pc == 0x3376DCu) {
        ctx->pc = 0x3376DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3376D8u;
        // 0x3376dc: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3376E0u;
        goto label_3376e0;
    }
    ctx->pc = 0x3376D8u;
    {
        const bool branch_taken_0x3376d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3376DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3376D8u;
        // 0x3376dc: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3376d8) {
            ctx->pc = 0x337B04u;
            goto label_337b04;
        }
    }
    ctx->pc = 0x3376E0u;
label_3376e0:
    // 0x3376e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3376e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3376e4:
    // 0x3376e4: 0x2442d5d0  addiu       $v0, $v0, -0x2A30
    ctx->pc = 0x3376e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
label_3376e8:
    // 0x3376e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3376e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3376ec:
    // 0x3376ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3376ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3376f0:
    // 0x3376f0: 0x800008  jr          $a0
label_3376f4:
    if (ctx->pc == 0x3376F4u) {
        ctx->pc = 0x3376F8u;
        goto label_3376f8;
    }
    ctx->pc = 0x3376F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3376F8u: goto label_3376f8;
            case 0x33770Cu: goto label_33770c;
            case 0x337718u: goto label_337718;
            case 0x337734u: goto label_337734;
            case 0x337740u: goto label_337740;
            case 0x337760u: goto label_337760;
            case 0x337804u: goto label_337804;
            case 0x337998u: goto label_337998;
            case 0x337A98u: goto label_337a98;
            case 0x337B04u: goto label_337b04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3376F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3376F8u;
label_3376f8:
    // 0x3376f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3376f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3376fc:
    // 0x3376fc: 0xc0ce152  jal         func_338548
label_337700:
    if (ctx->pc == 0x337700u) {
        ctx->pc = 0x337700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3376FCu;
        // 0x337700: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337704u;
        goto label_337704;
    }
    ctx->pc = 0x3376FCu;
    SET_GPR_U32(ctx, 31, 0x337704u);
    ctx->pc = 0x337700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3376FCu;
    // 0x337700: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x3376FCu, 0x337704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337704u;
label_337704:
    // 0x337704: 0x10000100  b           . + 4 + (0x100 << 2)
label_337708:
    if (ctx->pc == 0x337708u) {
        ctx->pc = 0x337708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337704u;
        // 0x337708: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33770Cu;
        goto label_33770c;
    }
    ctx->pc = 0x337704u;
    {
        const bool branch_taken_0x337704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337704u;
        // 0x337708: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337704) {
            ctx->pc = 0x337B08u;
            goto label_337b08;
        }
    }
    ctx->pc = 0x33770Cu;
label_33770c:
    // 0x33770c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x33770cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_337710:
    // 0x337710: 0x100000fc  b           . + 4 + (0xFC << 2)
label_337714:
    if (ctx->pc == 0x337714u) {
        ctx->pc = 0x337714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337710u;
        // 0x337714: 0xae2200fc  sw          $v0, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337718u;
        goto label_337718;
    }
    ctx->pc = 0x337710u;
    {
        const bool branch_taken_0x337710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337710u;
        // 0x337714: 0xae2200fc  sw          $v0, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337710) {
            ctx->pc = 0x337B04u;
            goto label_337b04;
        }
    }
    ctx->pc = 0x337718u;
label_337718:
    // 0x337718: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x337718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33771c:
    // 0x33771c: 0x26260128  addiu       $a2, $s1, 0x128
    ctx->pc = 0x33771cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 296));
label_337720:
    // 0x337720: 0x26250074  addiu       $a1, $s1, 0x74
    ctx->pc = 0x337720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_337724:
    // 0x337724: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x337724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337728:
    // 0x337728: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x337728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_33772c:
    // 0x33772c: 0x100000d6  b           . + 4 + (0xD6 << 2)
label_337730:
    if (ctx->pc == 0x337730u) {
        ctx->pc = 0x337730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33772Cu;
        // 0x337730: 0x8c430034  lw          $v1, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337734u;
        goto label_337734;
    }
    ctx->pc = 0x33772Cu;
    {
        const bool branch_taken_0x33772c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33772Cu;
        // 0x337730: 0x8c430034  lw          $v1, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33772c) {
            ctx->pc = 0x337A88u;
            goto label_337a88;
        }
    }
    ctx->pc = 0x337734u;
label_337734:
    // 0x337734: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x337734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_337738:
    // 0x337738: 0x100000f2  b           . + 4 + (0xF2 << 2)
label_33773c:
    if (ctx->pc == 0x33773Cu) {
        ctx->pc = 0x33773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337738u;
        // 0x33773c: 0xae220134  sw          $v0, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337740u;
        goto label_337740;
    }
    ctx->pc = 0x337738u;
    {
        const bool branch_taken_0x337738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337738u;
        // 0x33773c: 0xae220134  sw          $v0, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337738) {
            ctx->pc = 0x337B04u;
            goto label_337b04;
        }
    }
    ctx->pc = 0x337740u;
label_337740:
    // 0x337740: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x337740u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337744:
    // 0x337744: 0x8e270144  lw          $a3, 0x144($s1)
    ctx->pc = 0x337744u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_337748:
    // 0x337748: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x337748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_33774c:
    // 0x33774c: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x33774cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_337750:
    // 0x337750: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x337750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_337754:
    // 0x337754: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x337754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_337758:
    // 0x337758: 0x10000080  b           . + 4 + (0x80 << 2)
label_33775c:
    if (ctx->pc == 0x33775Cu) {
        ctx->pc = 0x33775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337758u;
        // 0x33775c: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337760u;
        goto label_337760;
    }
    ctx->pc = 0x337758u;
    {
        const bool branch_taken_0x337758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337758u;
        // 0x33775c: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337758) {
            ctx->pc = 0x33795Cu;
            goto label_33795c;
        }
    }
    ctx->pc = 0x337760u;
label_337760:
    // 0x337760: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x337760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
label_337764:
    // 0x337764: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_337768:
    if (ctx->pc == 0x337768u) {
        ctx->pc = 0x337768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337764u;
        // 0x337768: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33776Cu;
        goto label_33776c;
    }
    ctx->pc = 0x337764u;
    {
        const bool branch_taken_0x337764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337764) {
            ctx->pc = 0x337768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337764u;
            // 0x337768: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337788u;
            goto label_337788;
        }
    }
    ctx->pc = 0x33776Cu;
label_33776c:
    // 0x33776c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33776cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_337770:
    // 0x337770: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x337770u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337774:
    // 0x337774: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x337774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_337778:
    // 0x337778: 0x26260138  addiu       $a2, $s1, 0x138
    ctx->pc = 0x337778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
label_33777c:
    // 0x33777c: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x33777cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_337780:
    // 0x337780: 0x10000073  b           . + 4 + (0x73 << 2)
label_337784:
    if (ctx->pc == 0x337784u) {
        ctx->pc = 0x337784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337780u;
        // 0x337784: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337788u;
        goto label_337788;
    }
    ctx->pc = 0x337780u;
    {
        const bool branch_taken_0x337780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337780u;
        // 0x337784: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337780) {
            ctx->pc = 0x337950u;
            goto label_337950;
        }
    }
    ctx->pc = 0x337788u;
label_337788:
    // 0x337788: 0x14c00018  bnez        $a2, . + 4 + (0x18 << 2)
label_33778c:
    if (ctx->pc == 0x33778Cu) {
        ctx->pc = 0x33778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337788u;
        // 0x33778c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337790u;
        goto label_337790;
    }
    ctx->pc = 0x337788u;
    {
        const bool branch_taken_0x337788 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x33778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337788u;
        // 0x33778c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337788) {
            ctx->pc = 0x3377ECu;
            goto label_3377ec;
        }
    }
    ctx->pc = 0x337790u;
label_337790:
    // 0x337790: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x337790u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_337794:
    // 0x337794: 0x262500dc  addiu       $a1, $s1, 0xDC
    ctx->pc = 0x337794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
label_337798:
    // 0x337798: 0x8e2700fc  lw          $a3, 0xFC($s1)
    ctx->pc = 0x337798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_33779c:
    // 0x33779c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33779cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3377a0:
    // 0x3377a0: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x3377a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_3377a4:
    // 0x3377a4: 0x26280154  addiu       $t0, $s1, 0x154
    ctx->pc = 0x3377a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
label_3377a8:
    // 0x3377a8: 0x26290158  addiu       $t1, $s1, 0x158
    ctx->pc = 0x3377a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
label_3377ac:
    // 0x3377ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3377acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3377b0:
    // 0x3377b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3377b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3377b4:
    // 0x3377b4: 0x40f809  jalr        $v0
label_3377b8:
    if (ctx->pc == 0x3377B8u) {
        ctx->pc = 0x3377B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377B4u;
        // 0x3377b8: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3377BCu;
        goto label_3377bc;
    }
    ctx->pc = 0x3377B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3377BCu);
        ctx->pc = 0x3377B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377B4u;
        // 0x3377b8: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3377B4u, 0x3377BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3377BCu;
label_3377bc:
    // 0x3377bc: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
label_3377c0:
    if (ctx->pc == 0x3377C0u) {
        ctx->pc = 0x3377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377BCu;
        // 0x3377c0: 0xae220164  sw          $v0, 0x164($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 356), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3377C4u;
        goto label_3377c4;
    }
    ctx->pc = 0x3377BCu;
    {
        const bool branch_taken_0x3377bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377BCu;
        // 0x3377c0: 0xae220164  sw          $v0, 0x164($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 356), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3377bc) {
            ctx->pc = 0x33796Cu;
            goto label_33796c;
        }
    }
    ctx->pc = 0x3377C4u;
label_3377c4:
    // 0x3377c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3377c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3377c8:
    // 0x3377c8: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x3377c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3377cc:
    // 0x3377cc: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x3377ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_3377d0:
    // 0x3377d0: 0x8e2700fc  lw          $a3, 0xFC($s1)
    ctx->pc = 0x3377d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_3377d4:
    // 0x3377d4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3377d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3377d8:
    // 0x3377d8: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x3377d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_3377dc:
    // 0x3377dc: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x3377dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_3377e0:
    // 0x3377e0: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x3377e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_3377e4:
    // 0x3377e4: 0x1000005d  b           . + 4 + (0x5D << 2)
label_3377e8:
    if (ctx->pc == 0x3377E8u) {
        ctx->pc = 0x3377E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377E4u;
        // 0x3377e8: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3377ECu;
        goto label_3377ec;
    }
    ctx->pc = 0x3377E4u;
    {
        const bool branch_taken_0x3377e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3377E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377E4u;
        // 0x3377e8: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3377e4) {
            ctx->pc = 0x33795Cu;
            goto label_33795c;
        }
    }
    ctx->pc = 0x3377ECu;
label_3377ec:
    // 0x3377ec: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x3377ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3377f0:
    // 0x3377f0: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x3377f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_3377f4:
    // 0x3377f4: 0x8e2700fc  lw          $a3, 0xFC($s1)
    ctx->pc = 0x3377f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_3377f8:
    // 0x3377f8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3377f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3377fc:
    // 0x3377fc: 0x10000055  b           . + 4 + (0x55 << 2)
label_337800:
    if (ctx->pc == 0x337800u) {
        ctx->pc = 0x337800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377FCu;
        // 0x337800: 0x8e250134  lw          $a1, 0x134($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337804u;
        goto label_337804;
    }
    ctx->pc = 0x3377FCu;
    {
        const bool branch_taken_0x3377fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3377FCu;
        // 0x337800: 0x8e250134  lw          $a1, 0x134($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3377fc) {
            ctx->pc = 0x337954u;
            goto label_337954;
        }
    }
    ctx->pc = 0x337804u;
label_337804:
    // 0x337804: 0x8e230084  lw          $v1, 0x84($s1)
    ctx->pc = 0x337804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_337808:
    // 0x337808: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x337808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_33780c:
    // 0x33780c: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
label_337810:
    if (ctx->pc == 0x337810u) {
        ctx->pc = 0x337810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33780Cu;
        // 0x337810: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x337814u;
        goto label_337814;
    }
    ctx->pc = 0x33780Cu;
    {
        const bool branch_taken_0x33780c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33780Cu;
        // 0x337810: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33780c) {
            ctx->pc = 0x33792Cu;
            goto label_33792c;
        }
    }
    ctx->pc = 0x337814u;
label_337814:
    // 0x337814: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_337818:
    if (ctx->pc == 0x337818u) {
        ctx->pc = 0x337818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337814u;
        // 0x337818: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33781Cu;
        goto label_33781c;
    }
    ctx->pc = 0x337814u;
    {
        const bool branch_taken_0x337814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x337818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337814u;
        // 0x337818: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337814) {
            ctx->pc = 0x33782Cu;
            goto label_33782c;
        }
    }
    ctx->pc = 0x33781Cu;
label_33781c:
    // 0x33781c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_337820:
    if (ctx->pc == 0x337820u) {
        ctx->pc = 0x337820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33781Cu;
        // 0x337820: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337824u;
        goto label_337824;
    }
    ctx->pc = 0x33781Cu;
    {
        const bool branch_taken_0x33781c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33781Cu;
        // 0x337820: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33781c) {
            ctx->pc = 0x337840u;
            goto label_337840;
        }
    }
    ctx->pc = 0x337824u;
label_337824:
    // 0x337824: 0x100000b9  b           . + 4 + (0xB9 << 2)
label_337828:
    if (ctx->pc == 0x337828u) {
        ctx->pc = 0x337828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337824u;
        // 0x337828: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33782Cu;
        goto label_33782c;
    }
    ctx->pc = 0x337824u;
    {
        const bool branch_taken_0x337824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337824u;
        // 0x337828: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337824) {
            ctx->pc = 0x337B0Cu;
            goto label_337b0c;
        }
    }
    ctx->pc = 0x33782Cu;
label_33782c:
    // 0x33782c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x33782cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_337830:
    // 0x337830: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
label_337834:
    if (ctx->pc == 0x337834u) {
        ctx->pc = 0x337834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337830u;
        // 0x337834: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337838u;
        goto label_337838;
    }
    ctx->pc = 0x337830u;
    {
        const bool branch_taken_0x337830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337830u;
        // 0x337834: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337830) {
            ctx->pc = 0x33796Cu;
            goto label_33796c;
        }
    }
    ctx->pc = 0x337838u;
label_337838:
    // 0x337838: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_33783c:
    if (ctx->pc == 0x33783Cu) {
        ctx->pc = 0x33783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337838u;
        // 0x33783c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337840u;
        goto label_337840;
    }
    ctx->pc = 0x337838u;
    {
        const bool branch_taken_0x337838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337838u;
        // 0x33783c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337838) {
            ctx->pc = 0x337B0Cu;
            goto label_337b0c;
        }
    }
    ctx->pc = 0x337840u;
label_337840:
    // 0x337840: 0x8e23013c  lw          $v1, 0x13C($s1)
    ctx->pc = 0x337840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
label_337844:
    // 0x337844: 0x8e2200fc  lw          $v0, 0xFC($s1)
    ctx->pc = 0x337844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_337848:
    // 0x337848: 0x54620049  bnel        $v1, $v0, . + 4 + (0x49 << 2)
label_33784c:
    if (ctx->pc == 0x33784Cu) {
        ctx->pc = 0x33784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337848u;
        // 0x33784c: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337850u;
        goto label_337850;
    }
    ctx->pc = 0x337848u;
    {
        const bool branch_taken_0x337848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x337848) {
            ctx->pc = 0x33784Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337848u;
            // 0x33784c: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337970u;
            goto label_337970;
        }
    }
    ctx->pc = 0x337850u;
label_337850:
    // 0x337850: 0x3c024d43  lui         $v0, 0x4D43
    ctx->pc = 0x337850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19779 << 16));
label_337854:
    // 0x337854: 0x8e230138  lw          $v1, 0x138($s1)
    ctx->pc = 0x337854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
label_337858:
    // 0x337858: 0x34423032  ori         $v0, $v0, 0x3032
    ctx->pc = 0x337858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12338);
label_33785c:
    // 0x33785c: 0x54620044  bnel        $v1, $v0, . + 4 + (0x44 << 2)
label_337860:
    if (ctx->pc == 0x337860u) {
        ctx->pc = 0x337860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33785Cu;
        // 0x337860: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337864u;
        goto label_337864;
    }
    ctx->pc = 0x33785Cu;
    {
        const bool branch_taken_0x33785c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33785c) {
            ctx->pc = 0x337860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33785Cu;
            // 0x337860: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337970u;
            goto label_337970;
        }
    }
    ctx->pc = 0x337864u;
label_337864:
    // 0x337864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337868:
    // 0x337868: 0x26250138  addiu       $a1, $s1, 0x138
    ctx->pc = 0x337868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
label_33786c:
    // 0x33786c: 0xc0ce1fa  jal         func_3387E8
label_337870:
    if (ctx->pc == 0x337870u) {
        ctx->pc = 0x337870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33786Cu;
        // 0x337870: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337874u;
        goto label_337874;
    }
    ctx->pc = 0x33786Cu;
    SET_GPR_U32(ctx, 31, 0x337874u);
    ctx->pc = 0x337870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33786Cu;
    // 0x337870: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x33786Cu, 0x337874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337874u;
label_337874:
    // 0x337874: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x337874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
label_337878:
    // 0x337878: 0x5462003d  bnel        $v1, $v0, . + 4 + (0x3D << 2)
label_33787c:
    if (ctx->pc == 0x33787Cu) {
        ctx->pc = 0x33787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337878u;
        // 0x33787c: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337880u;
        goto label_337880;
    }
    ctx->pc = 0x337878u;
    {
        const bool branch_taken_0x337878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x337878) {
            ctx->pc = 0x33787Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337878u;
            // 0x33787c: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337970u;
            goto label_337970;
        }
    }
    ctx->pc = 0x337880u;
label_337880:
    // 0x337880: 0x8e220154  lw          $v0, 0x154($s1)
    ctx->pc = 0x337880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 340)));
label_337884:
    // 0x337884: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_337888:
    if (ctx->pc == 0x337888u) {
        ctx->pc = 0x337888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337884u;
        // 0x337888: 0x8e230164  lw          $v1, 0x164($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33788Cu;
        goto label_33788c;
    }
    ctx->pc = 0x337884u;
    {
        const bool branch_taken_0x337884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337884) {
            ctx->pc = 0x337888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337884u;
            // 0x337888: 0x8e230164  lw          $v1, 0x164($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3378CCu;
            goto label_3378cc;
        }
    }
    ctx->pc = 0x33788Cu;
label_33788c:
    // 0x33788c: 0x8e220158  lw          $v0, 0x158($s1)
    ctx->pc = 0x33788cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_337890:
    // 0x337890: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_337894:
    if (ctx->pc == 0x337894u) {
        ctx->pc = 0x337894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337890u;
        // 0x337894: 0x8e230164  lw          $v1, 0x164($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337898u;
        goto label_337898;
    }
    ctx->pc = 0x337890u;
    {
        const bool branch_taken_0x337890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337890) {
            ctx->pc = 0x337894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337890u;
            // 0x337894: 0x8e230164  lw          $v1, 0x164($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3378CCu;
            goto label_3378cc;
        }
    }
    ctx->pc = 0x337898u;
label_337898:
    // 0x337898: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x337898u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_33789c:
    // 0x33789c: 0x262500e9  addiu       $a1, $s1, 0xE9
    ctx->pc = 0x33789cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 233));
label_3378a0:
    // 0x3378a0: 0x8e260140  lw          $a2, 0x140($s1)
    ctx->pc = 0x3378a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_3378a4:
    // 0x3378a4: 0x26280154  addiu       $t0, $s1, 0x154
    ctx->pc = 0x3378a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
label_3378a8:
    // 0x3378a8: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x3378a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_3378ac:
    // 0x3378ac: 0x26290158  addiu       $t1, $s1, 0x158
    ctx->pc = 0x3378acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
label_3378b0:
    // 0x3378b0: 0x8e270144  lw          $a3, 0x144($s1)
    ctx->pc = 0x3378b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_3378b4:
    // 0x3378b4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3378b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3378b8:
    // 0x3378b8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3378b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3378bc:
    // 0x3378bc: 0x40f809  jalr        $v0
label_3378c0:
    if (ctx->pc == 0x3378C0u) {
        ctx->pc = 0x3378C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378BCu;
        // 0x3378c0: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3378C4u;
        goto label_3378c4;
    }
    ctx->pc = 0x3378BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3378C4u);
        ctx->pc = 0x3378C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378BCu;
        // 0x3378c0: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3378BCu, 0x3378C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3378C4u;
label_3378c4:
    // 0x3378c4: 0xae220164  sw          $v0, 0x164($s1)
    ctx->pc = 0x3378c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 356), GPR_U32(ctx, 2));
label_3378c8:
    // 0x3378c8: 0x8e230164  lw          $v1, 0x164($s1)
    ctx->pc = 0x3378c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
label_3378cc:
    // 0x3378cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3378ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3378d0:
    // 0x3378d0: 0x50620027  beql        $v1, $v0, . + 4 + (0x27 << 2)
label_3378d4:
    if (ctx->pc == 0x3378D4u) {
        ctx->pc = 0x3378D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378D0u;
        // 0x3378d4: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3378D8u;
        goto label_3378d8;
    }
    ctx->pc = 0x3378D0u;
    {
        const bool branch_taken_0x3378d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3378d0) {
            ctx->pc = 0x3378D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3378D0u;
            // 0x3378d4: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337970u;
            goto label_337970;
        }
    }
    ctx->pc = 0x3378D8u;
label_3378d8:
    // 0x3378d8: 0x8e270140  lw          $a3, 0x140($s1)
    ctx->pc = 0x3378d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_3378dc:
    // 0x3378dc: 0x50e00005  beql        $a3, $zero, . + 4 + (0x5 << 2)
label_3378e0:
    if (ctx->pc == 0x3378E0u) {
        ctx->pc = 0x3378E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378DCu;
        // 0x3378e0: 0x8e220144  lw          $v0, 0x144($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3378E4u;
        goto label_3378e4;
    }
    ctx->pc = 0x3378DCu;
    {
        const bool branch_taken_0x3378dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3378dc) {
            ctx->pc = 0x3378E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3378DCu;
            // 0x3378e0: 0x8e220144  lw          $v0, 0x144($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3378F4u;
            goto label_3378f4;
        }
    }
    ctx->pc = 0x3378E4u;
label_3378e4:
    // 0x3378e4: 0x8e260154  lw          $a2, 0x154($s1)
    ctx->pc = 0x3378e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 340)));
label_3378e8:
    // 0x3378e8: 0x14c00016  bnez        $a2, . + 4 + (0x16 << 2)
label_3378ec:
    if (ctx->pc == 0x3378ECu) {
        ctx->pc = 0x3378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378E8u;
        // 0x3378ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3378F0u;
        goto label_3378f0;
    }
    ctx->pc = 0x3378E8u;
    {
        const bool branch_taken_0x3378e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378E8u;
        // 0x3378ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3378e8) {
            ctx->pc = 0x337944u;
            goto label_337944;
        }
    }
    ctx->pc = 0x3378F0u;
label_3378f0:
    // 0x3378f0: 0x8e220144  lw          $v0, 0x144($s1)
    ctx->pc = 0x3378f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_3378f4:
    // 0x3378f4: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
label_3378f8:
    if (ctx->pc == 0x3378F8u) {
        ctx->pc = 0x3378F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378F4u;
        // 0x3378f8: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3378FCu;
        goto label_3378fc;
    }
    ctx->pc = 0x3378F4u;
    {
        const bool branch_taken_0x3378f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3378f4) {
            ctx->pc = 0x3378F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3378F4u;
            // 0x3378f8: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337970u;
            goto label_337970;
        }
    }
    ctx->pc = 0x3378FCu;
label_3378fc:
    // 0x3378fc: 0x8e220158  lw          $v0, 0x158($s1)
    ctx->pc = 0x3378fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_337900:
    // 0x337900: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_337904:
    if (ctx->pc == 0x337904u) {
        ctx->pc = 0x337904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337900u;
        // 0x337904: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337908u;
        goto label_337908;
    }
    ctx->pc = 0x337900u;
    {
        const bool branch_taken_0x337900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x337904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337900u;
        // 0x337904: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337900) {
            ctx->pc = 0x33796Cu;
            goto label_33796c;
        }
    }
    ctx->pc = 0x337908u;
label_337908:
    // 0x337908: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x337908u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33790c:
    // 0x33790c: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x33790cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_337910:
    // 0x337910: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x337910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337914:
    // 0x337914: 0x8e260140  lw          $a2, 0x140($s1)
    ctx->pc = 0x337914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_337918:
    // 0x337918: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x337918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_33791c:
    // 0x33791c: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x33791cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_337920:
    // 0x337920: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x337920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_337924:
    // 0x337924: 0x1000000d  b           . + 4 + (0xD << 2)
label_337928:
    if (ctx->pc == 0x337928u) {
        ctx->pc = 0x337928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337924u;
        // 0x337928: 0x8c43008c  lw          $v1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33792Cu;
        goto label_33792c;
    }
    ctx->pc = 0x337924u;
    {
        const bool branch_taken_0x337924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337924u;
        // 0x337928: 0x8c43008c  lw          $v1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337924) {
            ctx->pc = 0x33795Cu;
            goto label_33795c;
        }
    }
    ctx->pc = 0x33792Cu;
label_33792c:
    // 0x33792c: 0x8e270144  lw          $a3, 0x144($s1)
    ctx->pc = 0x33792cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_337930:
    // 0x337930: 0x50e0000f  beql        $a3, $zero, . + 4 + (0xF << 2)
label_337934:
    if (ctx->pc == 0x337934u) {
        ctx->pc = 0x337934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337930u;
        // 0x337934: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337938u;
        goto label_337938;
    }
    ctx->pc = 0x337930u;
    {
        const bool branch_taken_0x337930 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x337930) {
            ctx->pc = 0x337934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337930u;
            // 0x337934: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337970u;
            goto label_337970;
        }
    }
    ctx->pc = 0x337938u;
label_337938:
    // 0x337938: 0x8e260158  lw          $a2, 0x158($s1)
    ctx->pc = 0x337938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_33793c:
    // 0x33793c: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_337940:
    if (ctx->pc == 0x337940u) {
        ctx->pc = 0x337940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33793Cu;
        // 0x337940: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337944u;
        goto label_337944;
    }
    ctx->pc = 0x33793Cu;
    {
        const bool branch_taken_0x33793c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x337940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33793Cu;
        // 0x337940: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33793c) {
            ctx->pc = 0x33796Cu;
            goto label_33796c;
        }
    }
    ctx->pc = 0x337944u;
label_337944:
    // 0x337944: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x337944u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337948:
    // 0x337948: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x337948u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_33794c:
    // 0x33794c: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x33794cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_337950:
    // 0x337950: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x337950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_337954:
    // 0x337954: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x337954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_337958:
    // 0x337958: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x337958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_33795c:
    // 0x33795c: 0x60f809  jalr        $v1
label_337960:
    if (ctx->pc == 0x337960u) {
        ctx->pc = 0x337960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33795Cu;
        // 0x337960: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337964u;
        goto label_337964;
    }
    ctx->pc = 0x33795Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337964u);
        ctx->pc = 0x337960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33795Cu;
        // 0x337960: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33795Cu, 0x337964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337964u;
label_337964:
    // 0x337964: 0x10000068  b           . + 4 + (0x68 << 2)
label_337968:
    if (ctx->pc == 0x337968u) {
        ctx->pc = 0x337968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337964u;
        // 0x337968: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33796Cu;
        goto label_33796c;
    }
    ctx->pc = 0x337964u;
    {
        const bool branch_taken_0x337964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337964u;
        // 0x337968: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337964) {
            ctx->pc = 0x337B08u;
            goto label_337b08;
        }
    }
    ctx->pc = 0x33796Cu;
label_33796c:
    // 0x33796c: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x33796cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_337970:
    // 0x337970: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x337970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_337974:
    // 0x337974: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x337974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337978:
    // 0x337978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33797c:
    // 0x33797c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33797cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337980:
    // 0x337980: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x337980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_337984:
    // 0x337984: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x337984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_337988:
    // 0x337988: 0x60f809  jalr        $v1
label_33798c:
    if (ctx->pc == 0x33798Cu) {
        ctx->pc = 0x33798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337988u;
        // 0x33798c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337990u;
        goto label_337990;
    }
    ctx->pc = 0x337988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337990u);
        ctx->pc = 0x33798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337988u;
        // 0x33798c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337988u, 0x337990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337990u;
label_337990:
    // 0x337990: 0x1000005c  b           . + 4 + (0x5C << 2)
label_337994:
    if (ctx->pc == 0x337994u) {
        ctx->pc = 0x337994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337990u;
        // 0x337994: 0xae200134  sw          $zero, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337998u;
        goto label_337998;
    }
    ctx->pc = 0x337990u;
    {
        const bool branch_taken_0x337990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337990u;
        // 0x337994: 0xae200134  sw          $zero, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337990) {
            ctx->pc = 0x337B04u;
            goto label_337b04;
        }
    }
    ctx->pc = 0x337998u;
label_337998:
    // 0x337998: 0x8e220164  lw          $v0, 0x164($s1)
    ctx->pc = 0x337998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 356)));
label_33799c:
    // 0x33799c: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
label_3379a0:
    if (ctx->pc == 0x3379A0u) {
        ctx->pc = 0x3379A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33799Cu;
        // 0x3379a0: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379A4u;
        goto label_3379a4;
    }
    ctx->pc = 0x33799Cu;
    {
        const bool branch_taken_0x33799c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33799c) {
            ctx->pc = 0x3379A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33799Cu;
            // 0x3379a0: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A74u;
            goto label_337a74;
        }
    }
    ctx->pc = 0x3379A4u;
label_3379a4:
    // 0x3379a4: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x3379a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
label_3379a8:
    // 0x3379a8: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
label_3379ac:
    if (ctx->pc == 0x3379ACu) {
        ctx->pc = 0x3379ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379A8u;
        // 0x3379ac: 0x8e260010  lw          $a2, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379B0u;
        goto label_3379b0;
    }
    ctx->pc = 0x3379A8u;
    {
        const bool branch_taken_0x3379a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3379a8) {
            ctx->pc = 0x3379ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3379A8u;
            // 0x3379ac: 0x8e260010  lw          $a2, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A48u;
            goto label_337a48;
        }
    }
    ctx->pc = 0x3379B0u;
label_3379b0:
    // 0x3379b0: 0x8e23013c  lw          $v1, 0x13C($s1)
    ctx->pc = 0x3379b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
label_3379b4:
    // 0x3379b4: 0x8e2200fc  lw          $v0, 0xFC($s1)
    ctx->pc = 0x3379b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_3379b8:
    // 0x3379b8: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
label_3379bc:
    if (ctx->pc == 0x3379BCu) {
        ctx->pc = 0x3379BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379B8u;
        // 0x3379bc: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379C0u;
        goto label_3379c0;
    }
    ctx->pc = 0x3379B8u;
    {
        const bool branch_taken_0x3379b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3379b8) {
            ctx->pc = 0x3379BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3379B8u;
            // 0x3379bc: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A74u;
            goto label_337a74;
        }
    }
    ctx->pc = 0x3379C0u;
label_3379c0:
    // 0x3379c0: 0x3c024d43  lui         $v0, 0x4D43
    ctx->pc = 0x3379c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19779 << 16));
label_3379c4:
    // 0x3379c4: 0x8e230138  lw          $v1, 0x138($s1)
    ctx->pc = 0x3379c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
label_3379c8:
    // 0x3379c8: 0x34423032  ori         $v0, $v0, 0x3032
    ctx->pc = 0x3379c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12338);
label_3379cc:
    // 0x3379cc: 0x54620029  bnel        $v1, $v0, . + 4 + (0x29 << 2)
label_3379d0:
    if (ctx->pc == 0x3379D0u) {
        ctx->pc = 0x3379D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379CCu;
        // 0x3379d0: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379D4u;
        goto label_3379d4;
    }
    ctx->pc = 0x3379CCu;
    {
        const bool branch_taken_0x3379cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3379cc) {
            ctx->pc = 0x3379D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3379CCu;
            // 0x3379d0: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A74u;
            goto label_337a74;
        }
    }
    ctx->pc = 0x3379D4u;
label_3379d4:
    // 0x3379d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3379d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3379d8:
    // 0x3379d8: 0x26250138  addiu       $a1, $s1, 0x138
    ctx->pc = 0x3379d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
label_3379dc:
    // 0x3379dc: 0xc0ce1fa  jal         func_3387E8
label_3379e0:
    if (ctx->pc == 0x3379E0u) {
        ctx->pc = 0x3379E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379DCu;
        // 0x3379e0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379E4u;
        goto label_3379e4;
    }
    ctx->pc = 0x3379DCu;
    SET_GPR_U32(ctx, 31, 0x3379E4u);
    ctx->pc = 0x3379E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3379DCu;
    // 0x3379e0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x3379DCu, 0x3379E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3379E4u;
label_3379e4:
    // 0x3379e4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x3379e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
label_3379e8:
    // 0x3379e8: 0x54620022  bnel        $v1, $v0, . + 4 + (0x22 << 2)
label_3379ec:
    if (ctx->pc == 0x3379ECu) {
        ctx->pc = 0x3379ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379E8u;
        // 0x3379ec: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379F0u;
        goto label_3379f0;
    }
    ctx->pc = 0x3379E8u;
    {
        const bool branch_taken_0x3379e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3379e8) {
            ctx->pc = 0x3379ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3379E8u;
            // 0x3379ec: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A74u;
            goto label_337a74;
        }
    }
    ctx->pc = 0x3379F0u;
label_3379f0:
    // 0x3379f0: 0x8e250154  lw          $a1, 0x154($s1)
    ctx->pc = 0x3379f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 340)));
label_3379f4:
    // 0x3379f4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3379f8:
    if (ctx->pc == 0x3379F8u) {
        ctx->pc = 0x3379F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379F4u;
        // 0x3379f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3379FCu;
        goto label_3379fc;
    }
    ctx->pc = 0x3379F4u;
    {
        const bool branch_taken_0x3379f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3379F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379F4u;
        // 0x3379f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3379f4) {
            ctx->pc = 0x337A14u;
            goto label_337a14;
        }
    }
    ctx->pc = 0x3379FCu;
label_3379fc:
    // 0x3379fc: 0x8e260140  lw          $a2, 0x140($s1)
    ctx->pc = 0x3379fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_337a00:
    // 0x337a00: 0xc0ce1fa  jal         func_3387E8
label_337a04:
    if (ctx->pc == 0x337A04u) {
        ctx->pc = 0x337A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A00u;
        // 0x337a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A08u;
        goto label_337a08;
    }
    ctx->pc = 0x337A00u;
    SET_GPR_U32(ctx, 31, 0x337A08u);
    ctx->pc = 0x337A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337A00u;
    // 0x337a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x337A00u, 0x337A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337A08u;
label_337a08:
    // 0x337a08: 0x8e230148  lw          $v1, 0x148($s1)
    ctx->pc = 0x337a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
label_337a0c:
    // 0x337a0c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x337a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_337a10:
    // 0x337a10: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x337a10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_337a14:
    // 0x337a14: 0x8e250158  lw          $a1, 0x158($s1)
    ctx->pc = 0x337a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_337a18:
    // 0x337a18: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_337a1c:
    if (ctx->pc == 0x337A1Cu) {
        ctx->pc = 0x337A20u;
        goto label_337a20;
    }
    ctx->pc = 0x337A18u;
    {
        const bool branch_taken_0x337a18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x337a18) {
            ctx->pc = 0x337A38u;
            goto label_337a38;
        }
    }
    ctx->pc = 0x337A20u;
label_337a20:
    // 0x337a20: 0x8e260144  lw          $a2, 0x144($s1)
    ctx->pc = 0x337a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_337a24:
    // 0x337a24: 0xc0ce1fa  jal         func_3387E8
label_337a28:
    if (ctx->pc == 0x337A28u) {
        ctx->pc = 0x337A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A24u;
        // 0x337a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A2Cu;
        goto label_337a2c;
    }
    ctx->pc = 0x337A24u;
    SET_GPR_U32(ctx, 31, 0x337A2Cu);
    ctx->pc = 0x337A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337A24u;
    // 0x337a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x337A24u, 0x337A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337A2Cu;
label_337a2c:
    // 0x337a2c: 0x8e23014c  lw          $v1, 0x14C($s1)
    ctx->pc = 0x337a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
label_337a30:
    // 0x337a30: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x337a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_337a34:
    // 0x337a34: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x337a34u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_337a38:
    // 0x337a38: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_337a3c:
    if (ctx->pc == 0x337A3Cu) {
        ctx->pc = 0x337A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A38u;
        // 0x337a3c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A40u;
        goto label_337a40;
    }
    ctx->pc = 0x337A38u;
    {
        const bool branch_taken_0x337a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x337A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A38u;
        // 0x337a3c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337a38) {
            ctx->pc = 0x337A70u;
            goto label_337a70;
        }
    }
    ctx->pc = 0x337A40u;
label_337a40:
    // 0x337a40: 0x1000000d  b           . + 4 + (0xD << 2)
label_337a44:
    if (ctx->pc == 0x337A44u) {
        ctx->pc = 0x337A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A40u;
        // 0x337a44: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A48u;
        goto label_337a48;
    }
    ctx->pc = 0x337A40u;
    {
        const bool branch_taken_0x337a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A40u;
        // 0x337a44: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337a40) {
            ctx->pc = 0x337A78u;
            goto label_337a78;
        }
    }
    ctx->pc = 0x337A48u;
label_337a48:
    // 0x337a48: 0x8e250158  lw          $a1, 0x158($s1)
    ctx->pc = 0x337a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_337a4c:
    // 0x337a4c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x337a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_337a50:
    // 0x337a50: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x337a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_337a54:
    // 0x337a54: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x337a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_337a58:
    // 0x337a58: 0x40f809  jalr        $v0
label_337a5c:
    if (ctx->pc == 0x337A5Cu) {
        ctx->pc = 0x337A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A58u;
        // 0x337a5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A60u;
        goto label_337a60;
    }
    ctx->pc = 0x337A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x337A60u);
        ctx->pc = 0x337A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A58u;
        // 0x337a5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337A58u, 0x337A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337A60u;
label_337a60:
    // 0x337a60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_337a64:
    if (ctx->pc == 0x337A64u) {
        ctx->pc = 0x337A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A60u;
        // 0x337a64: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A68u;
        goto label_337a68;
    }
    ctx->pc = 0x337A60u;
    {
        const bool branch_taken_0x337a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A60u;
        // 0x337a64: 0x8e270014  lw          $a3, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337a60) {
            ctx->pc = 0x337A74u;
            goto label_337a74;
        }
    }
    ctx->pc = 0x337A68u;
label_337a68:
    // 0x337a68: 0x10000003  b           . + 4 + (0x3 << 2)
label_337a6c:
    if (ctx->pc == 0x337A6Cu) {
        ctx->pc = 0x337A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A68u;
        // 0x337a6c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A70u;
        goto label_337a70;
    }
    ctx->pc = 0x337A68u;
    {
        const bool branch_taken_0x337a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A68u;
        // 0x337a6c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337a68) {
            ctx->pc = 0x337A78u;
            goto label_337a78;
        }
    }
    ctx->pc = 0x337A70u;
label_337a70:
    // 0x337a70: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x337a70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337a74:
    // 0x337a74: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x337a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_337a78:
    // 0x337a78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337a7c:
    // 0x337a7c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x337a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337a80:
    // 0x337a80: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x337a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_337a84:
    // 0x337a84: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x337a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_337a88:
    // 0x337a88: 0x60f809  jalr        $v1
label_337a8c:
    if (ctx->pc == 0x337A8Cu) {
        ctx->pc = 0x337A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A88u;
        // 0x337a8c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A90u;
        goto label_337a90;
    }
    ctx->pc = 0x337A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337A90u);
        ctx->pc = 0x337A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A88u;
        // 0x337a8c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337A88u, 0x337A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337A90u;
label_337a90:
    // 0x337a90: 0x1000001d  b           . + 4 + (0x1D << 2)
label_337a94:
    if (ctx->pc == 0x337A94u) {
        ctx->pc = 0x337A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A90u;
        // 0x337a94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337A98u;
        goto label_337a98;
    }
    ctx->pc = 0x337A90u;
    {
        const bool branch_taken_0x337a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A90u;
        // 0x337a94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337a90) {
            ctx->pc = 0x337B08u;
            goto label_337b08;
        }
    }
    ctx->pc = 0x337A98u;
label_337a98:
    // 0x337a98: 0xc0ccf76  jal         func_333DD8
label_337a9c:
    if (ctx->pc == 0x337A9Cu) {
        ctx->pc = 0x337A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337A98u;
        // 0x337a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AA0u;
        goto label_337aa0;
    }
    ctx->pc = 0x337A98u;
    SET_GPR_U32(ctx, 31, 0x337AA0u);
    ctx->pc = 0x337A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337A98u;
    // 0x337a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x337A98u, 0x337AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337AA0u;
label_337aa0:
    // 0x337aa0: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x337aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
label_337aa4:
    // 0x337aa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337aa8:
    // 0x337aa8: 0xc0ccf88  jal         func_333E20
label_337aac:
    if (ctx->pc == 0x337AACu) {
        ctx->pc = 0x337AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AA8u;
        // 0x337aac: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AB0u;
        goto label_337ab0;
    }
    ctx->pc = 0x337AA8u;
    SET_GPR_U32(ctx, 31, 0x337AB0u);
    ctx->pc = 0x337AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337AA8u;
    // 0x337aac: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E20u, 0x337AA8u, 0x337AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337AB0u;
label_337ab0:
    // 0x337ab0: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x337ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_337ab4:
    // 0x337ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x337ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337ab8:
    // 0x337ab8: 0xc0ccfa2  jal         func_333E88
label_337abc:
    if (ctx->pc == 0x337ABCu) {
        ctx->pc = 0x337ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AB8u;
        // 0x337abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AC0u;
        goto label_337ac0;
    }
    ctx->pc = 0x337AB8u;
    SET_GPR_U32(ctx, 31, 0x337AC0u);
    ctx->pc = 0x337ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337AB8u;
    // 0x337abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x337AB8u, 0x337AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337AC0u;
label_337ac0:
    // 0x337ac0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x337ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_337ac4:
    // 0x337ac4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x337ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337ac8:
    // 0x337ac8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x337ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_337acc:
    // 0x337acc: 0xc0cd338  jal         func_334CE0
label_337ad0:
    if (ctx->pc == 0x337AD0u) {
        ctx->pc = 0x337AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337ACCu;
        // 0x337ad0: 0x262700e9  addiu       $a3, $s1, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 233));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AD4u;
        goto label_337ad4;
    }
    ctx->pc = 0x337ACCu;
    SET_GPR_U32(ctx, 31, 0x337AD4u);
    ctx->pc = 0x337AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337ACCu;
    // 0x337ad0: 0x262700e9  addiu       $a3, $s1, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x337ACCu, 0x337AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337AD4u;
label_337ad4:
    // 0x337ad4: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x337ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_337ad8:
    // 0x337ad8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_337adc:
    if (ctx->pc == 0x337ADCu) {
        ctx->pc = 0x337ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AD8u;
        // 0x337adc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AE0u;
        goto label_337ae0;
    }
    ctx->pc = 0x337AD8u;
    {
        const bool branch_taken_0x337ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337ad8) {
            ctx->pc = 0x337ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337AD8u;
            // 0x337adc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337B08u;
            goto label_337b08;
        }
    }
    ctx->pc = 0x337AE0u;
label_337ae0:
    // 0x337ae0: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x337ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_337ae4:
    // 0x337ae4: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x337ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_337ae8:
    // 0x337ae8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x337ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_337aec:
    // 0x337aec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_337af0:
    if (ctx->pc == 0x337AF0u) {
        ctx->pc = 0x337AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AECu;
        // 0x337af0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AF4u;
        goto label_337af4;
    }
    ctx->pc = 0x337AECu;
    {
        const bool branch_taken_0x337aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AECu;
        // 0x337af0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337aec) {
            ctx->pc = 0x337AFCu;
            goto label_337afc;
        }
    }
    ctx->pc = 0x337AF4u;
label_337af4:
    // 0x337af4: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_337af8:
    if (ctx->pc == 0x337AF8u) {
        ctx->pc = 0x337AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AF4u;
        // 0x337af8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337AFCu;
        goto label_337afc;
    }
    ctx->pc = 0x337AF4u;
    {
        const bool branch_taken_0x337af4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x337AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AF4u;
        // 0x337af8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337af4) {
            ctx->pc = 0x337B08u;
            goto label_337b08;
        }
    }
    ctx->pc = 0x337AFCu;
label_337afc:
    // 0x337afc: 0xc0ce1e6  jal         func_338798
label_337b00:
    if (ctx->pc == 0x337B00u) {
        ctx->pc = 0x337B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AFCu;
        // 0x337b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B04u;
        goto label_337b04;
    }
    ctx->pc = 0x337AFCu;
    SET_GPR_U32(ctx, 31, 0x337B04u);
    ctx->pc = 0x337B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337AFCu;
    // 0x337b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x337AFCu, 0x337B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337B04u;
label_337b04:
    // 0x337b04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x337b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_337b08:
    // 0x337b08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x337b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_337b0c:
    // 0x337b0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x337b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_337b10:
    // 0x337b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x337b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_337b14:
    // 0x337b14: 0x3e00008  jr          $ra
label_337b18:
    if (ctx->pc == 0x337B18u) {
        ctx->pc = 0x337B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B14u;
        // 0x337b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B1Cu;
        goto label_337b1c;
    }
    ctx->pc = 0x337B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B14u;
        // 0x337b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337B1Cu;
label_337b1c:
    // 0x337b1c: 0x0  nop
    ctx->pc = 0x337b1cu;
    // NOP
}
