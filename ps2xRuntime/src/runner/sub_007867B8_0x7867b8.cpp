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

// Function: sub_007867B8
// Address: 0x7867b8 - 0x786bb0
void sub_007867B8_0x7867b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007867B8_0x7867b8");
#endif

    switch (ctx->pc) {
        case 0x7867b8u: goto label_7867b8;
        case 0x7867bcu: goto label_7867bc;
        case 0x7867c0u: goto label_7867c0;
        case 0x7867c4u: goto label_7867c4;
        case 0x7867c8u: goto label_7867c8;
        case 0x7867ccu: goto label_7867cc;
        case 0x7867d0u: goto label_7867d0;
        case 0x7867d4u: goto label_7867d4;
        case 0x7867d8u: goto label_7867d8;
        case 0x7867dcu: goto label_7867dc;
        case 0x7867e0u: goto label_7867e0;
        case 0x7867e4u: goto label_7867e4;
        case 0x7867e8u: goto label_7867e8;
        case 0x7867ecu: goto label_7867ec;
        case 0x7867f0u: goto label_7867f0;
        case 0x7867f4u: goto label_7867f4;
        case 0x7867f8u: goto label_7867f8;
        case 0x7867fcu: goto label_7867fc;
        case 0x786800u: goto label_786800;
        case 0x786804u: goto label_786804;
        case 0x786808u: goto label_786808;
        case 0x78680cu: goto label_78680c;
        case 0x786810u: goto label_786810;
        case 0x786814u: goto label_786814;
        case 0x786818u: goto label_786818;
        case 0x78681cu: goto label_78681c;
        case 0x786820u: goto label_786820;
        case 0x786824u: goto label_786824;
        case 0x786828u: goto label_786828;
        case 0x78682cu: goto label_78682c;
        case 0x786830u: goto label_786830;
        case 0x786834u: goto label_786834;
        case 0x786838u: goto label_786838;
        case 0x78683cu: goto label_78683c;
        case 0x786840u: goto label_786840;
        case 0x786844u: goto label_786844;
        case 0x786848u: goto label_786848;
        case 0x78684cu: goto label_78684c;
        case 0x786850u: goto label_786850;
        case 0x786854u: goto label_786854;
        case 0x786858u: goto label_786858;
        case 0x78685cu: goto label_78685c;
        case 0x786860u: goto label_786860;
        case 0x786864u: goto label_786864;
        case 0x786868u: goto label_786868;
        case 0x78686cu: goto label_78686c;
        case 0x786870u: goto label_786870;
        case 0x786874u: goto label_786874;
        case 0x786878u: goto label_786878;
        case 0x78687cu: goto label_78687c;
        case 0x786880u: goto label_786880;
        case 0x786884u: goto label_786884;
        case 0x786888u: goto label_786888;
        case 0x78688cu: goto label_78688c;
        case 0x786890u: goto label_786890;
        case 0x786894u: goto label_786894;
        case 0x786898u: goto label_786898;
        case 0x78689cu: goto label_78689c;
        case 0x7868a0u: goto label_7868a0;
        case 0x7868a4u: goto label_7868a4;
        case 0x7868a8u: goto label_7868a8;
        case 0x7868acu: goto label_7868ac;
        case 0x7868b0u: goto label_7868b0;
        case 0x7868b4u: goto label_7868b4;
        case 0x7868b8u: goto label_7868b8;
        case 0x7868bcu: goto label_7868bc;
        case 0x7868c0u: goto label_7868c0;
        case 0x7868c4u: goto label_7868c4;
        case 0x7868c8u: goto label_7868c8;
        case 0x7868ccu: goto label_7868cc;
        case 0x7868d0u: goto label_7868d0;
        case 0x7868d4u: goto label_7868d4;
        case 0x7868d8u: goto label_7868d8;
        case 0x7868dcu: goto label_7868dc;
        case 0x7868e0u: goto label_7868e0;
        case 0x7868e4u: goto label_7868e4;
        case 0x7868e8u: goto label_7868e8;
        case 0x7868ecu: goto label_7868ec;
        case 0x7868f0u: goto label_7868f0;
        case 0x7868f4u: goto label_7868f4;
        case 0x7868f8u: goto label_7868f8;
        case 0x7868fcu: goto label_7868fc;
        case 0x786900u: goto label_786900;
        case 0x786904u: goto label_786904;
        case 0x786908u: goto label_786908;
        case 0x78690cu: goto label_78690c;
        case 0x786910u: goto label_786910;
        case 0x786914u: goto label_786914;
        case 0x786918u: goto label_786918;
        case 0x78691cu: goto label_78691c;
        case 0x786920u: goto label_786920;
        case 0x786924u: goto label_786924;
        case 0x786928u: goto label_786928;
        case 0x78692cu: goto label_78692c;
        case 0x786930u: goto label_786930;
        case 0x786934u: goto label_786934;
        case 0x786938u: goto label_786938;
        case 0x78693cu: goto label_78693c;
        case 0x786940u: goto label_786940;
        case 0x786944u: goto label_786944;
        case 0x786948u: goto label_786948;
        case 0x78694cu: goto label_78694c;
        case 0x786950u: goto label_786950;
        case 0x786954u: goto label_786954;
        case 0x786958u: goto label_786958;
        case 0x78695cu: goto label_78695c;
        case 0x786960u: goto label_786960;
        case 0x786964u: goto label_786964;
        case 0x786968u: goto label_786968;
        case 0x78696cu: goto label_78696c;
        case 0x786970u: goto label_786970;
        case 0x786974u: goto label_786974;
        case 0x786978u: goto label_786978;
        case 0x78697cu: goto label_78697c;
        case 0x786980u: goto label_786980;
        case 0x786984u: goto label_786984;
        case 0x786988u: goto label_786988;
        case 0x78698cu: goto label_78698c;
        case 0x786990u: goto label_786990;
        case 0x786994u: goto label_786994;
        case 0x786998u: goto label_786998;
        case 0x78699cu: goto label_78699c;
        case 0x7869a0u: goto label_7869a0;
        case 0x7869a4u: goto label_7869a4;
        case 0x7869a8u: goto label_7869a8;
        case 0x7869acu: goto label_7869ac;
        case 0x7869b0u: goto label_7869b0;
        case 0x7869b4u: goto label_7869b4;
        case 0x7869b8u: goto label_7869b8;
        case 0x7869bcu: goto label_7869bc;
        case 0x7869c0u: goto label_7869c0;
        case 0x7869c4u: goto label_7869c4;
        case 0x7869c8u: goto label_7869c8;
        case 0x7869ccu: goto label_7869cc;
        case 0x7869d0u: goto label_7869d0;
        case 0x7869d4u: goto label_7869d4;
        case 0x7869d8u: goto label_7869d8;
        case 0x7869dcu: goto label_7869dc;
        case 0x7869e0u: goto label_7869e0;
        case 0x7869e4u: goto label_7869e4;
        case 0x7869e8u: goto label_7869e8;
        case 0x7869ecu: goto label_7869ec;
        case 0x7869f0u: goto label_7869f0;
        case 0x7869f4u: goto label_7869f4;
        case 0x7869f8u: goto label_7869f8;
        case 0x7869fcu: goto label_7869fc;
        case 0x786a00u: goto label_786a00;
        case 0x786a04u: goto label_786a04;
        case 0x786a08u: goto label_786a08;
        case 0x786a0cu: goto label_786a0c;
        case 0x786a10u: goto label_786a10;
        case 0x786a14u: goto label_786a14;
        case 0x786a18u: goto label_786a18;
        case 0x786a1cu: goto label_786a1c;
        case 0x786a20u: goto label_786a20;
        case 0x786a24u: goto label_786a24;
        case 0x786a28u: goto label_786a28;
        case 0x786a2cu: goto label_786a2c;
        case 0x786a30u: goto label_786a30;
        case 0x786a34u: goto label_786a34;
        case 0x786a38u: goto label_786a38;
        case 0x786a3cu: goto label_786a3c;
        case 0x786a40u: goto label_786a40;
        case 0x786a44u: goto label_786a44;
        case 0x786a48u: goto label_786a48;
        case 0x786a4cu: goto label_786a4c;
        case 0x786a50u: goto label_786a50;
        case 0x786a54u: goto label_786a54;
        case 0x786a58u: goto label_786a58;
        case 0x786a5cu: goto label_786a5c;
        case 0x786a60u: goto label_786a60;
        case 0x786a64u: goto label_786a64;
        case 0x786a68u: goto label_786a68;
        case 0x786a6cu: goto label_786a6c;
        case 0x786a70u: goto label_786a70;
        case 0x786a74u: goto label_786a74;
        case 0x786a78u: goto label_786a78;
        case 0x786a7cu: goto label_786a7c;
        case 0x786a80u: goto label_786a80;
        case 0x786a84u: goto label_786a84;
        case 0x786a88u: goto label_786a88;
        case 0x786a8cu: goto label_786a8c;
        case 0x786a90u: goto label_786a90;
        case 0x786a94u: goto label_786a94;
        case 0x786a98u: goto label_786a98;
        case 0x786a9cu: goto label_786a9c;
        case 0x786aa0u: goto label_786aa0;
        case 0x786aa4u: goto label_786aa4;
        case 0x786aa8u: goto label_786aa8;
        case 0x786aacu: goto label_786aac;
        case 0x786ab0u: goto label_786ab0;
        case 0x786ab4u: goto label_786ab4;
        case 0x786ab8u: goto label_786ab8;
        case 0x786abcu: goto label_786abc;
        case 0x786ac0u: goto label_786ac0;
        case 0x786ac4u: goto label_786ac4;
        case 0x786ac8u: goto label_786ac8;
        case 0x786accu: goto label_786acc;
        case 0x786ad0u: goto label_786ad0;
        case 0x786ad4u: goto label_786ad4;
        case 0x786ad8u: goto label_786ad8;
        case 0x786adcu: goto label_786adc;
        case 0x786ae0u: goto label_786ae0;
        case 0x786ae4u: goto label_786ae4;
        case 0x786ae8u: goto label_786ae8;
        case 0x786aecu: goto label_786aec;
        case 0x786af0u: goto label_786af0;
        case 0x786af4u: goto label_786af4;
        case 0x786af8u: goto label_786af8;
        case 0x786afcu: goto label_786afc;
        case 0x786b00u: goto label_786b00;
        case 0x786b04u: goto label_786b04;
        case 0x786b08u: goto label_786b08;
        case 0x786b0cu: goto label_786b0c;
        case 0x786b10u: goto label_786b10;
        case 0x786b14u: goto label_786b14;
        case 0x786b18u: goto label_786b18;
        case 0x786b1cu: goto label_786b1c;
        case 0x786b20u: goto label_786b20;
        case 0x786b24u: goto label_786b24;
        case 0x786b28u: goto label_786b28;
        case 0x786b2cu: goto label_786b2c;
        case 0x786b30u: goto label_786b30;
        case 0x786b34u: goto label_786b34;
        case 0x786b38u: goto label_786b38;
        case 0x786b3cu: goto label_786b3c;
        case 0x786b40u: goto label_786b40;
        case 0x786b44u: goto label_786b44;
        case 0x786b48u: goto label_786b48;
        case 0x786b4cu: goto label_786b4c;
        case 0x786b50u: goto label_786b50;
        case 0x786b54u: goto label_786b54;
        case 0x786b58u: goto label_786b58;
        case 0x786b5cu: goto label_786b5c;
        case 0x786b60u: goto label_786b60;
        case 0x786b64u: goto label_786b64;
        case 0x786b68u: goto label_786b68;
        case 0x786b6cu: goto label_786b6c;
        case 0x786b70u: goto label_786b70;
        case 0x786b74u: goto label_786b74;
        case 0x786b78u: goto label_786b78;
        case 0x786b7cu: goto label_786b7c;
        case 0x786b80u: goto label_786b80;
        case 0x786b84u: goto label_786b84;
        case 0x786b88u: goto label_786b88;
        case 0x786b8cu: goto label_786b8c;
        case 0x786b90u: goto label_786b90;
        case 0x786b94u: goto label_786b94;
        case 0x786b98u: goto label_786b98;
        case 0x786b9cu: goto label_786b9c;
        case 0x786ba0u: goto label_786ba0;
        case 0x786ba4u: goto label_786ba4;
        case 0x786ba8u: goto label_786ba8;
        case 0x786bacu: goto label_786bac;
        default: break;
    }

    ctx->pc = 0x7867b8u;

label_7867b8:
    // 0x7867b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7867bc:
    if (ctx->pc == 0x7867BCu) {
        ctx->pc = 0x7867BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7867B8u;
        // 0x7867bc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7867C0u;
        goto label_7867c0;
    }
    ctx->pc = 0x7867B8u;
    {
        const bool branch_taken_0x7867b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7867BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7867B8u;
        // 0x7867bc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7867b8) {
            ctx->pc = 0x7867CCu;
            goto label_7867cc;
        }
    }
    ctx->pc = 0x7867C0u;
label_7867c0:
    // 0x7867c0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7867c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_7867c4:
    // 0x7867c4: 0x2442f280  addiu       $v0, $v0, -0xD80
    ctx->pc = 0x7867c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963840));
label_7867c8:
    // 0x7867c8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7867c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7867cc:
    // 0x7867cc: 0x3e00008  jr          $ra
label_7867d0:
    if (ctx->pc == 0x7867D0u) {
        ctx->pc = 0x7867D4u;
        goto label_7867d4;
    }
    ctx->pc = 0x7867CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7867CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7867D4u;
label_7867d4:
    // 0x7867d4: 0x0  nop
    ctx->pc = 0x7867d4u;
    // NOP
label_7867d8:
    // 0x7867d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7867d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7867dc:
    // 0x7867dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7867dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_7867e0:
    // 0x7867e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7867e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7867e4:
    // 0x7867e4: 0xc1e19cc  jal         func_786730
label_7867e8:
    if (ctx->pc == 0x7867E8u) {
        ctx->pc = 0x7867E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7867E4u;
        // 0x7867e8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7867ECu;
        goto label_7867ec;
    }
    ctx->pc = 0x7867E4u;
    SET_GPR_U32(ctx, 31, 0x7867ECu);
    ctx->pc = 0x7867E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7867E4u;
    // 0x7867e8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x7867E4u, 0x7867ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7867ECu;
label_7867ec:
    // 0x7867ec: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7867ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7867f0:
    // 0x7867f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7867f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7867f4:
    // 0x7867f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7867f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7867f8:
    // 0x7867f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7867f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7867fc:
    // 0x7867fc: 0x3e00008  jr          $ra
label_786800:
    if (ctx->pc == 0x786800u) {
        ctx->pc = 0x786800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7867FCu;
        // 0x786800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786804u;
        goto label_786804;
    }
    ctx->pc = 0x7867FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7867FCu;
        // 0x786800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7867FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786804u;
label_786804:
    // 0x786804: 0x0  nop
    ctx->pc = 0x786804u;
    // NOP
label_786808:
    // 0x786808: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x786808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_78680c:
    // 0x78680c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x78680cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_786810:
    // 0x786810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_786814:
    // 0x786814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x786814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_786818:
    // 0x786818: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x786818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_78681c:
    // 0x78681c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78681cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_786820:
    // 0x786820: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x786820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_786824:
    // 0x786824: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x786824u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_786828:
    // 0x786828: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x786828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_78682c:
    // 0x78682c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x78682cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_786830:
    // 0x786830: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x786830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_786834:
    // 0x786834: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x786834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_786838:
    // 0x786838: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x786838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_78683c:
    // 0x78683c: 0xc1e19cc  jal         func_786730
label_786840:
    if (ctx->pc == 0x786840u) {
        ctx->pc = 0x786840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78683Cu;
        // 0x786840: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786844u;
        goto label_786844;
    }
    ctx->pc = 0x78683Cu;
    SET_GPR_U32(ctx, 31, 0x786844u);
    ctx->pc = 0x786840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78683Cu;
    // 0x786840: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x78683Cu, 0x786844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786844u;
label_786844:
    // 0x786844: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_786848:
    if (ctx->pc == 0x786848u) {
        ctx->pc = 0x786848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786844u;
        // 0x786848: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78684Cu;
        goto label_78684c;
    }
    ctx->pc = 0x786844u;
    {
        const bool branch_taken_0x786844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786844u;
        // 0x786848: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786844) {
            ctx->pc = 0x786878u;
            goto label_786878;
        }
    }
    ctx->pc = 0x78684Cu;
label_78684c:
    // 0x78684c: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x78684cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_786850:
    // 0x786850: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x786850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_786854:
    // 0x786854: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x786854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_786858:
    // 0x786858: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x786858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_78685c:
    // 0x78685c: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x78685cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_786860:
    // 0x786860: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x786860u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_786864:
    // 0x786864: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x786864u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_786868:
    // 0x786868: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x786868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_78686c:
    // 0x78686c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x78686cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_786870:
    // 0x786870: 0x40f809  jalr        $v0
label_786874:
    if (ctx->pc == 0x786874u) {
        ctx->pc = 0x786874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786870u;
        // 0x786874: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786878u;
        goto label_786878;
    }
    ctx->pc = 0x786870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x786878u);
        ctx->pc = 0x786874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786870u;
        // 0x786874: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786870u, 0x786878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x786878u;
label_786878:
    // 0x786878: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x786878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_78687c:
    // 0x78687c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x78687cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_786880:
    // 0x786880: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x786880u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_786884:
    // 0x786884: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x786884u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_786888:
    // 0x786888: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x786888u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_78688c:
    // 0x78688c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x78688cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_786890:
    // 0x786890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_786894:
    // 0x786894: 0x3e00008  jr          $ra
label_786898:
    if (ctx->pc == 0x786898u) {
        ctx->pc = 0x786898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786894u;
        // 0x786898: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78689Cu;
        goto label_78689c;
    }
    ctx->pc = 0x786894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786894u;
        // 0x786898: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78689Cu;
label_78689c:
    // 0x78689c: 0x0  nop
    ctx->pc = 0x78689cu;
    // NOP
label_7868a0:
    // 0x7868a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7868a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7868a4:
    // 0x7868a4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x7868a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_7868a8:
    // 0x7868a8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x7868a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_7868ac:
    // 0x7868ac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7868acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7868b0:
    // 0x7868b0: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x7868b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_7868b4:
    // 0x7868b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7868b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7868b8:
    // 0x7868b8: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x7868b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_7868bc:
    // 0x7868bc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7868bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7868c0:
    // 0x7868c0: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x7868c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_7868c4:
    // 0x7868c4: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x7868c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7868c8:
    // 0x7868c8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x7868c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_7868cc:
    // 0x7868cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7868ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7868d0:
    // 0x7868d0: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x7868d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_7868d4:
    // 0x7868d4: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x7868d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_7868d8:
    // 0x7868d8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x7868d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_7868dc:
    // 0x7868dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x7868dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_7868e0:
    // 0x7868e0: 0xc1e19cc  jal         func_786730
label_7868e4:
    if (ctx->pc == 0x7868E4u) {
        ctx->pc = 0x7868E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7868E0u;
        // 0x7868e4: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7868E8u;
        goto label_7868e8;
    }
    ctx->pc = 0x7868E0u;
    SET_GPR_U32(ctx, 31, 0x7868E8u);
    ctx->pc = 0x7868E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7868E0u;
    // 0x7868e4: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x7868E0u, 0x7868E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7868E8u;
label_7868e8:
    // 0x7868e8: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_7868ec:
    if (ctx->pc == 0x7868ECu) {
        ctx->pc = 0x7868ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7868E8u;
        // 0x7868ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7868F0u;
        goto label_7868f0;
    }
    ctx->pc = 0x7868E8u;
    {
        const bool branch_taken_0x7868e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7868ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7868E8u;
        // 0x7868ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7868e8) {
            ctx->pc = 0x786A48u;
            goto label_786a48;
        }
    }
    ctx->pc = 0x7868F0u;
label_7868f0:
    // 0x7868f0: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x7868f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_7868f4:
    // 0x7868f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7868f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7868f8:
    // 0x7868f8: 0x10a00052  beqz        $a1, . + 4 + (0x52 << 2)
label_7868fc:
    if (ctx->pc == 0x7868FCu) {
        ctx->pc = 0x7868FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7868F8u;
        // 0x7868fc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786900u;
        goto label_786900;
    }
    ctx->pc = 0x7868F8u;
    {
        const bool branch_taken_0x7868f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7868FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7868F8u;
        // 0x7868fc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7868f8) {
            ctx->pc = 0x786A44u;
            goto label_786a44;
        }
    }
    ctx->pc = 0x786900u;
label_786900:
    // 0x786900: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x786900u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_786904:
    // 0x786904: 0x0  nop
    ctx->pc = 0x786904u;
    // NOP
label_786908:
    // 0x786908: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
label_78690c:
    if (ctx->pc == 0x78690Cu) {
        ctx->pc = 0x78690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786908u;
        // 0x78690c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786910u;
        goto label_786910;
    }
    ctx->pc = 0x786908u;
    {
        const bool branch_taken_0x786908 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x78690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786908u;
        // 0x78690c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786908) {
            ctx->pc = 0x786930u;
            goto label_786930;
        }
    }
    ctx->pc = 0x786910u;
label_786910:
    // 0x786910: 0x8e4a0008  lw          $t2, 0x8($s2)
    ctx->pc = 0x786910u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_786914:
    // 0x786914: 0x2ca1821  addu        $v1, $s6, $t2
    ctx->pc = 0x786914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 10)));
label_786918:
    // 0x786918: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x786918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_78691c:
    // 0x78691c: 0x21782  srl         $v0, $v0, 30
    ctx->pc = 0x78691cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 30));
label_786920:
    // 0x786920: 0x14440043  bne         $v0, $a0, . + 4 + (0x43 << 2)
label_786924:
    if (ctx->pc == 0x786924u) {
        ctx->pc = 0x786924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786920u;
        // 0x786924: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786928u;
        goto label_786928;
    }
    ctx->pc = 0x786920u;
    {
        const bool branch_taken_0x786920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x786924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786920u;
        // 0x786924: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786920) {
            ctx->pc = 0x786A30u;
            goto label_786a30;
        }
    }
    ctx->pc = 0x786928u;
label_786928:
    // 0x786928: 0x10000003  b           . + 4 + (0x3 << 2)
label_78692c:
    if (ctx->pc == 0x78692Cu) {
        ctx->pc = 0x78692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786928u;
        // 0x78692c: 0x2ca5021  addu        $t2, $s6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786930u;
        goto label_786930;
    }
    ctx->pc = 0x786928u;
    {
        const bool branch_taken_0x786928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786928u;
        // 0x78692c: 0x2ca5021  addu        $t2, $s6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786928) {
            ctx->pc = 0x786938u;
            goto label_786938;
        }
    }
    ctx->pc = 0x786930u;
label_786930:
    // 0x786930: 0x8e4a0008  lw          $t2, 0x8($s2)
    ctx->pc = 0x786930u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_786934:
    // 0x786934: 0x2ca5021  addu        $t2, $s6, $t2
    ctx->pc = 0x786934u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 10)));
label_786938:
    // 0x786938: 0x3c021fff  lui         $v0, 0x1FFF
    ctx->pc = 0x786938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8191 << 16));
label_78693c:
    // 0x78693c: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x78693cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_786940:
    // 0x786940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x786940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_786944:
    // 0x786944: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x786944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_786948:
    // 0x786948: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x786948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_78694c:
    // 0x78694c: 0x31f42  srl         $v1, $v1, 29
    ctx->pc = 0x78694cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 29));
label_786950:
    // 0x786950: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x786950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_786954:
    // 0x786954: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_786958:
    if (ctx->pc == 0x786958u) {
        ctx->pc = 0x786958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786954u;
        // 0x786958: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78695Cu;
        goto label_78695c;
    }
    ctx->pc = 0x786954u;
    {
        const bool branch_taken_0x786954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x786958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786954u;
        // 0x786958: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786954) {
            ctx->pc = 0x786960u;
            goto label_786960;
        }
    }
    ctx->pc = 0x78695Cu;
label_78695c:
    // 0x78695c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x78695cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_786960:
    // 0x786960: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x786960u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_786964:
    // 0x786964: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x786964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_786968:
    // 0x786968: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x786968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_78696c:
    // 0x78696c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x78696cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_786970:
    // 0x786970: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x786970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_786974:
    // 0x786974: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x786974u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_786978:
    // 0x786978: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x786978u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_78697c:
    // 0x78697c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x78697cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_786980:
    // 0x786980: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x786980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_786984:
    // 0x786984: 0x40f809  jalr        $v0
label_786988:
    if (ctx->pc == 0x786988u) {
        ctx->pc = 0x786988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786984u;
        // 0x786988: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78698Cu;
        goto label_78698c;
    }
    ctx->pc = 0x786984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78698Cu);
        ctx->pc = 0x786988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786984u;
        // 0x786988: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786984u, 0x78698Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78698Cu;
label_78698c:
    // 0x78698c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78698cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_786990:
    // 0x786990: 0x52000026  beql        $s0, $zero, . + 4 + (0x26 << 2)
label_786994:
    if (ctx->pc == 0x786994u) {
        ctx->pc = 0x786994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786990u;
        // 0x786994: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786998u;
        goto label_786998;
    }
    ctx->pc = 0x786990u;
    {
        const bool branch_taken_0x786990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x786990) {
            ctx->pc = 0x786994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786990u;
            // 0x786994: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x786A2Cu;
            goto label_786a2c;
        }
    }
    ctx->pc = 0x786998u;
label_786998:
    // 0x786998: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
label_78699c:
    if (ctx->pc == 0x78699Cu) {
        ctx->pc = 0x7869A0u;
        goto label_7869a0;
    }
    ctx->pc = 0x786998u;
    {
        const bool branch_taken_0x786998 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x786998) {
            ctx->pc = 0x7869A8u;
            goto label_7869a8;
        }
    }
    ctx->pc = 0x7869A0u;
label_7869a0:
    // 0x7869a0: 0x10000021  b           . + 4 + (0x21 << 2)
label_7869a4:
    if (ctx->pc == 0x7869A4u) {
        ctx->pc = 0x7869A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869A0u;
        // 0x7869a4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7869A8u;
        goto label_7869a8;
    }
    ctx->pc = 0x7869A0u;
    {
        const bool branch_taken_0x7869a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7869A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869A0u;
        // 0x7869a4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7869a0) {
            ctx->pc = 0x786A28u;
            goto label_786a28;
        }
    }
    ctx->pc = 0x7869A8u;
label_7869a8:
    // 0x7869a8: 0x52700020  beql        $s3, $s0, . + 4 + (0x20 << 2)
label_7869ac:
    if (ctx->pc == 0x7869ACu) {
        ctx->pc = 0x7869ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869A8u;
        // 0x7869ac: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7869B0u;
        goto label_7869b0;
    }
    ctx->pc = 0x7869A8u;
    {
        const bool branch_taken_0x7869a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        if (branch_taken_0x7869a8) {
            ctx->pc = 0x7869ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7869A8u;
            // 0x7869ac: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x786A2Cu;
            goto label_786a2c;
        }
    }
    ctx->pc = 0x7869B0u;
label_7869b0:
    // 0x7869b0: 0x12a0001b  beqz        $s5, . + 4 + (0x1B << 2)
label_7869b4:
    if (ctx->pc == 0x7869B4u) {
        ctx->pc = 0x7869B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869B0u;
        // 0x7869b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7869B8u;
        goto label_7869b8;
    }
    ctx->pc = 0x7869B0u;
    {
        const bool branch_taken_0x7869b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7869B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869B0u;
        // 0x7869b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7869b0) {
            ctx->pc = 0x786A20u;
            goto label_786a20;
        }
    }
    ctx->pc = 0x7869B8u;
label_7869b8:
    // 0x7869b8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x7869b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7869bc:
    // 0x7869bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7869bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7869c0:
    // 0x7869c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7869c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7869c4:
    // 0x7869c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x7869c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_7869c8:
    // 0x7869c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7869c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7869cc:
    // 0x7869cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7869ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7869d0:
    // 0x7869d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7869d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7869d4:
    // 0x7869d4: 0x40f809  jalr        $v0
label_7869d8:
    if (ctx->pc == 0x7869D8u) {
        ctx->pc = 0x7869D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869D4u;
        // 0x7869d8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7869DCu;
        goto label_7869dc;
    }
    ctx->pc = 0x7869D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7869DCu);
        ctx->pc = 0x7869D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7869D4u;
        // 0x7869d8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7869D4u, 0x7869DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7869DCu;
label_7869dc:
    // 0x7869dc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x7869dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7869e0:
    // 0x7869e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7869e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7869e4:
    // 0x7869e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7869e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7869e8:
    // 0x7869e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7869e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7869ec:
    // 0x7869ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x7869ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_7869f0:
    // 0x7869f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7869f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7869f4:
    // 0x7869f4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7869f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7869f8:
    // 0x7869f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7869f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7869fc:
    // 0x7869fc: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x7869fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_786a00:
    // 0x786a00: 0x40f809  jalr        $v0
label_786a04:
    if (ctx->pc == 0x786A04u) {
        ctx->pc = 0x786A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A00u;
        // 0x786a04: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A08u;
        goto label_786a08;
    }
    ctx->pc = 0x786A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x786A08u);
        ctx->pc = 0x786A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A00u;
        // 0x786a04: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786A00u, 0x786A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x786A08u;
label_786a08:
    // 0x786a08: 0x5222000f  beql        $s1, $v0, . + 4 + (0xF << 2)
label_786a0c:
    if (ctx->pc == 0x786A0Cu) {
        ctx->pc = 0x786A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A08u;
        // 0x786a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A10u;
        goto label_786a10;
    }
    ctx->pc = 0x786A08u;
    {
        const bool branch_taken_0x786a08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x786a08) {
            ctx->pc = 0x786A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786A08u;
            // 0x786a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x786A48u;
            goto label_786a48;
        }
    }
    ctx->pc = 0x786A10u;
label_786a10:
    // 0x786a10: 0x52370006  beql        $s1, $s7, . + 4 + (0x6 << 2)
label_786a14:
    if (ctx->pc == 0x786A14u) {
        ctx->pc = 0x786A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A10u;
        // 0x786a14: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A18u;
        goto label_786a18;
    }
    ctx->pc = 0x786A10u;
    {
        const bool branch_taken_0x786a10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        if (branch_taken_0x786a10) {
            ctx->pc = 0x786A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786A10u;
            // 0x786a14: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x786A2Cu;
            goto label_786a2c;
        }
    }
    ctx->pc = 0x786A18u;
label_786a18:
    // 0x786a18: 0x10570003  beq         $v0, $s7, . + 4 + (0x3 << 2)
label_786a1c:
    if (ctx->pc == 0x786A1Cu) {
        ctx->pc = 0x786A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A18u;
        // 0x786a1c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A20u;
        goto label_786a20;
    }
    ctx->pc = 0x786A18u;
    {
        const bool branch_taken_0x786a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x786A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A18u;
        // 0x786a1c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786a18) {
            ctx->pc = 0x786A28u;
            goto label_786a28;
        }
    }
    ctx->pc = 0x786A20u;
label_786a20:
    // 0x786a20: 0x10000009  b           . + 4 + (0x9 << 2)
label_786a24:
    if (ctx->pc == 0x786A24u) {
        ctx->pc = 0x786A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A20u;
        // 0x786a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A28u;
        goto label_786a28;
    }
    ctx->pc = 0x786A20u;
    {
        const bool branch_taken_0x786a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A20u;
        // 0x786a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786a20) {
            ctx->pc = 0x786A48u;
            goto label_786a48;
        }
    }
    ctx->pc = 0x786A28u;
label_786a28:
    // 0x786a28: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x786a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_786a2c:
    // 0x786a2c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x786a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_786a30:
    // 0x786a30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x786a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_786a34:
    // 0x786a34: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x786a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_786a38:
    // 0x786a38: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x786a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_786a3c:
    // 0x786a3c: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
label_786a40:
    if (ctx->pc == 0x786A40u) {
        ctx->pc = 0x786A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A3Cu;
        // 0x786a40: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A44u;
        goto label_786a44;
    }
    ctx->pc = 0x786A3Cu;
    {
        const bool branch_taken_0x786a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A3Cu;
        // 0x786a40: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786a3c) {
            ctx->pc = 0x786908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786908;
        }
    }
    ctx->pc = 0x786A44u;
label_786a44:
    // 0x786a44: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x786a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_786a48:
    // 0x786a48: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x786a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_786a4c:
    // 0x786a4c: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x786a4cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_786a50:
    // 0x786a50: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x786a50u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_786a54:
    // 0x786a54: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x786a54u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_786a58:
    // 0x786a58: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x786a58u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_786a5c:
    // 0x786a5c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x786a5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_786a60:
    // 0x786a60: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x786a60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_786a64:
    // 0x786a64: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x786a64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_786a68:
    // 0x786a68: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x786a68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_786a6c:
    // 0x786a6c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x786a6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_786a70:
    // 0x786a70: 0x3e00008  jr          $ra
label_786a74:
    if (ctx->pc == 0x786A74u) {
        ctx->pc = 0x786A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A70u;
        // 0x786a74: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A78u;
        goto label_786a78;
    }
    ctx->pc = 0x786A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A70u;
        // 0x786a74: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786A78u;
label_786a78:
    // 0x786a78: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x786a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_786a7c:
    // 0x786a7c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x786a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_786a80:
    // 0x786a80: 0x2442f250  addiu       $v0, $v0, -0xDB0
    ctx->pc = 0x786a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963792));
label_786a84:
    // 0x786a84: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x786a84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
label_786a88:
    // 0x786a88: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x786a88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_786a8c:
    // 0x786a8c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x786a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_786a90:
    // 0x786a90: 0x3e00008  jr          $ra
label_786a94:
    if (ctx->pc == 0x786A94u) {
        ctx->pc = 0x786A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A90u;
        // 0x786a94: 0xac87000c  sw          $a3, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786A98u;
        goto label_786a98;
    }
    ctx->pc = 0x786A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786A90u;
        // 0x786a94: 0xac87000c  sw          $a3, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786A98u;
label_786a98:
    // 0x786a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_786a9c:
    // 0x786a9c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_786aa0:
    // 0x786aa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_786aa4:
    // 0x786aa4: 0x8c621fe0  lw          $v0, 0x1FE0($v1)
    ctx->pc = 0x786aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8160)));
label_786aa8:
    // 0x786aa8: 0x24701fe0  addiu       $s0, $v1, 0x1FE0
    ctx->pc = 0x786aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8160));
label_786aac:
    // 0x786aac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_786ab0:
    if (ctx->pc == 0x786AB0u) {
        ctx->pc = 0x786AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AACu;
        // 0x786ab0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786AB4u;
        goto label_786ab4;
    }
    ctx->pc = 0x786AACu;
    {
        const bool branch_taken_0x786aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AACu;
        // 0x786ab0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786aac) {
            ctx->pc = 0x786AD4u;
            goto label_786ad4;
        }
    }
    ctx->pc = 0x786AB4u;
label_786ab4:
    // 0x786ab4: 0xc1e1aec  jal         func_786BB0
label_786ab8:
    if (ctx->pc == 0x786AB8u) {
        ctx->pc = 0x786ABCu;
        goto label_786abc;
    }
    ctx->pc = 0x786AB4u;
    SET_GPR_U32(ctx, 31, 0x786ABCu);
    ctx->pc = 0x786BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786BB0u, 0x786AB4u, 0x786ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786ABCu;
label_786abc:
    // 0x786abc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_786ac0:
    // 0x786ac0: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x786ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
label_786ac4:
    // 0x786ac4: 0x24a5f2d8  addiu       $a1, $a1, -0xD28
    ctx->pc = 0x786ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963928));
label_786ac8:
    // 0x786ac8: 0x24c61ff0  addiu       $a2, $a2, 0x1FF0
    ctx->pc = 0x786ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8176));
label_786acc:
    // 0x786acc: 0xc1e19e6  jal         func_786798
label_786ad0:
    if (ctx->pc == 0x786AD0u) {
        ctx->pc = 0x786AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786ACCu;
        // 0x786ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786AD4u;
        goto label_786ad4;
    }
    ctx->pc = 0x786ACCu;
    SET_GPR_U32(ctx, 31, 0x786AD4u);
    ctx->pc = 0x786AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786ACCu;
    // 0x786ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786ACCu, 0x786AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786AD4u;
label_786ad4:
    // 0x786ad4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_786ad8:
    // 0x786ad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_786adc:
    // 0x786adc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786adcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_786ae0:
    // 0x786ae0: 0x3e00008  jr          $ra
label_786ae4:
    if (ctx->pc == 0x786AE4u) {
        ctx->pc = 0x786AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AE0u;
        // 0x786ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786AE8u;
        goto label_786ae8;
    }
    ctx->pc = 0x786AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AE0u;
        // 0x786ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786AE8u;
label_786ae8:
    // 0x786ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_786aec:
    // 0x786aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_786af0:
    // 0x786af0: 0xc1e19c0  jal         func_786700
label_786af4:
    if (ctx->pc == 0x786AF4u) {
        ctx->pc = 0x786AF8u;
        goto label_786af8;
    }
    ctx->pc = 0x786AF0u;
    SET_GPR_U32(ctx, 31, 0x786AF8u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x786AF0u, 0x786AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786AF8u;
label_786af8:
    // 0x786af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_786afc:
    // 0x786afc: 0x3e00008  jr          $ra
label_786b00:
    if (ctx->pc == 0x786B00u) {
        ctx->pc = 0x786B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AFCu;
        // 0x786b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786B04u;
        goto label_786b04;
    }
    ctx->pc = 0x786AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AFCu;
        // 0x786b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786B04u;
label_786b04:
    // 0x786b04: 0x0  nop
    ctx->pc = 0x786b04u;
    // NOP
label_786b08:
    // 0x786b08: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x786b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_786b0c:
    // 0x786b0c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x786b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_786b10:
    // 0x786b10: 0x2442f268  addiu       $v0, $v0, -0xD98
    ctx->pc = 0x786b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963816));
label_786b14:
    // 0x786b14: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x786b14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
label_786b18:
    // 0x786b18: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x786b18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_786b1c:
    // 0x786b1c: 0x3e00008  jr          $ra
label_786b20:
    if (ctx->pc == 0x786B20u) {
        ctx->pc = 0x786B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B1Cu;
        // 0x786b20: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786B24u;
        goto label_786b24;
    }
    ctx->pc = 0x786B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B1Cu;
        // 0x786b20: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786B24u;
label_786b24:
    // 0x786b24: 0x0  nop
    ctx->pc = 0x786b24u;
    // NOP
label_786b28:
    // 0x786b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_786b2c:
    // 0x786b2c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_786b30:
    // 0x786b30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_786b34:
    // 0x786b34: 0x8c622000  lw          $v0, 0x2000($v1)
    ctx->pc = 0x786b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8192)));
label_786b38:
    // 0x786b38: 0x24702000  addiu       $s0, $v1, 0x2000
    ctx->pc = 0x786b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8192));
label_786b3c:
    // 0x786b3c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_786b40:
    if (ctx->pc == 0x786B40u) {
        ctx->pc = 0x786B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B3Cu;
        // 0x786b40: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786B44u;
        goto label_786b44;
    }
    ctx->pc = 0x786B3Cu;
    {
        const bool branch_taken_0x786b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B3Cu;
        // 0x786b40: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786b3c) {
            ctx->pc = 0x786B64u;
            goto label_786b64;
        }
    }
    ctx->pc = 0x786B44u;
label_786b44:
    // 0x786b44: 0xc1e1aec  jal         func_786BB0
label_786b48:
    if (ctx->pc == 0x786B48u) {
        ctx->pc = 0x786B4Cu;
        goto label_786b4c;
    }
    ctx->pc = 0x786B44u;
    SET_GPR_U32(ctx, 31, 0x786B4Cu);
    ctx->pc = 0x786BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786BB0u, 0x786B44u, 0x786B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786B4Cu;
label_786b4c:
    // 0x786b4c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_786b50:
    // 0x786b50: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x786b50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
label_786b54:
    // 0x786b54: 0x24a5f2f0  addiu       $a1, $a1, -0xD10
    ctx->pc = 0x786b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963952));
label_786b58:
    // 0x786b58: 0x24c61ff0  addiu       $a2, $a2, 0x1FF0
    ctx->pc = 0x786b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8176));
label_786b5c:
    // 0x786b5c: 0xc1e19e6  jal         func_786798
label_786b60:
    if (ctx->pc == 0x786B60u) {
        ctx->pc = 0x786B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B5Cu;
        // 0x786b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786B64u;
        goto label_786b64;
    }
    ctx->pc = 0x786B5Cu;
    SET_GPR_U32(ctx, 31, 0x786B64u);
    ctx->pc = 0x786B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786B5Cu;
    // 0x786b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786B5Cu, 0x786B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786B64u;
label_786b64:
    // 0x786b64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_786b68:
    // 0x786b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_786b6c:
    // 0x786b6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786b6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_786b70:
    // 0x786b70: 0x3e00008  jr          $ra
label_786b74:
    if (ctx->pc == 0x786B74u) {
        ctx->pc = 0x786B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B70u;
        // 0x786b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786B78u;
        goto label_786b78;
    }
    ctx->pc = 0x786B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B70u;
        // 0x786b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786B78u;
label_786b78:
    // 0x786b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_786b7c:
    // 0x786b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_786b80:
    // 0x786b80: 0xc1e19c0  jal         func_786700
label_786b84:
    if (ctx->pc == 0x786B84u) {
        ctx->pc = 0x786B88u;
        goto label_786b88;
    }
    ctx->pc = 0x786B80u;
    SET_GPR_U32(ctx, 31, 0x786B88u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x786B80u, 0x786B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786B88u;
label_786b88:
    // 0x786b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_786b8c:
    // 0x786b8c: 0x3e00008  jr          $ra
label_786b90:
    if (ctx->pc == 0x786B90u) {
        ctx->pc = 0x786B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B8Cu;
        // 0x786b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786B94u;
        goto label_786b94;
    }
    ctx->pc = 0x786B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B8Cu;
        // 0x786b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786B94u;
label_786b94:
    // 0x786b94: 0x0  nop
    ctx->pc = 0x786b94u;
    // NOP
label_786b98:
    // 0x786b98: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x786b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_786b9c:
    // 0x786b9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x786b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_786ba0:
    // 0x786ba0: 0x2463f280  addiu       $v1, $v1, -0xD80
    ctx->pc = 0x786ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963840));
label_786ba4:
    // 0x786ba4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x786ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_786ba8:
    // 0x786ba8: 0x3e00008  jr          $ra
label_786bac:
    if (ctx->pc == 0x786BACu) {
        ctx->pc = 0x786BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786BA8u;
        // 0x786bac: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786BB0u;
        goto label_fallthrough_0x786ba8;
    }
    ctx->pc = 0x786BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786BA8u;
        // 0x786bac: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x786ba8:
    ctx->pc = 0x786BB0u;
}
