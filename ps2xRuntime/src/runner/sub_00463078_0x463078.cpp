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

// Function: sub_00463078
// Address: 0x463078 - 0x4634e8
void sub_00463078_0x463078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00463078_0x463078");
#endif

    switch (ctx->pc) {
        case 0x463078u: goto label_463078;
        case 0x46307cu: goto label_46307c;
        case 0x463080u: goto label_463080;
        case 0x463084u: goto label_463084;
        case 0x463088u: goto label_463088;
        case 0x46308cu: goto label_46308c;
        case 0x463090u: goto label_463090;
        case 0x463094u: goto label_463094;
        case 0x463098u: goto label_463098;
        case 0x46309cu: goto label_46309c;
        case 0x4630a0u: goto label_4630a0;
        case 0x4630a4u: goto label_4630a4;
        case 0x4630a8u: goto label_4630a8;
        case 0x4630acu: goto label_4630ac;
        case 0x4630b0u: goto label_4630b0;
        case 0x4630b4u: goto label_4630b4;
        case 0x4630b8u: goto label_4630b8;
        case 0x4630bcu: goto label_4630bc;
        case 0x4630c0u: goto label_4630c0;
        case 0x4630c4u: goto label_4630c4;
        case 0x4630c8u: goto label_4630c8;
        case 0x4630ccu: goto label_4630cc;
        case 0x4630d0u: goto label_4630d0;
        case 0x4630d4u: goto label_4630d4;
        case 0x4630d8u: goto label_4630d8;
        case 0x4630dcu: goto label_4630dc;
        case 0x4630e0u: goto label_4630e0;
        case 0x4630e4u: goto label_4630e4;
        case 0x4630e8u: goto label_4630e8;
        case 0x4630ecu: goto label_4630ec;
        case 0x4630f0u: goto label_4630f0;
        case 0x4630f4u: goto label_4630f4;
        case 0x4630f8u: goto label_4630f8;
        case 0x4630fcu: goto label_4630fc;
        case 0x463100u: goto label_463100;
        case 0x463104u: goto label_463104;
        case 0x463108u: goto label_463108;
        case 0x46310cu: goto label_46310c;
        case 0x463110u: goto label_463110;
        case 0x463114u: goto label_463114;
        case 0x463118u: goto label_463118;
        case 0x46311cu: goto label_46311c;
        case 0x463120u: goto label_463120;
        case 0x463124u: goto label_463124;
        case 0x463128u: goto label_463128;
        case 0x46312cu: goto label_46312c;
        case 0x463130u: goto label_463130;
        case 0x463134u: goto label_463134;
        case 0x463138u: goto label_463138;
        case 0x46313cu: goto label_46313c;
        case 0x463140u: goto label_463140;
        case 0x463144u: goto label_463144;
        case 0x463148u: goto label_463148;
        case 0x46314cu: goto label_46314c;
        case 0x463150u: goto label_463150;
        case 0x463154u: goto label_463154;
        case 0x463158u: goto label_463158;
        case 0x46315cu: goto label_46315c;
        case 0x463160u: goto label_463160;
        case 0x463164u: goto label_463164;
        case 0x463168u: goto label_463168;
        case 0x46316cu: goto label_46316c;
        case 0x463170u: goto label_463170;
        case 0x463174u: goto label_463174;
        case 0x463178u: goto label_463178;
        case 0x46317cu: goto label_46317c;
        case 0x463180u: goto label_463180;
        case 0x463184u: goto label_463184;
        case 0x463188u: goto label_463188;
        case 0x46318cu: goto label_46318c;
        case 0x463190u: goto label_463190;
        case 0x463194u: goto label_463194;
        case 0x463198u: goto label_463198;
        case 0x46319cu: goto label_46319c;
        case 0x4631a0u: goto label_4631a0;
        case 0x4631a4u: goto label_4631a4;
        case 0x4631a8u: goto label_4631a8;
        case 0x4631acu: goto label_4631ac;
        case 0x4631b0u: goto label_4631b0;
        case 0x4631b4u: goto label_4631b4;
        case 0x4631b8u: goto label_4631b8;
        case 0x4631bcu: goto label_4631bc;
        case 0x4631c0u: goto label_4631c0;
        case 0x4631c4u: goto label_4631c4;
        case 0x4631c8u: goto label_4631c8;
        case 0x4631ccu: goto label_4631cc;
        case 0x4631d0u: goto label_4631d0;
        case 0x4631d4u: goto label_4631d4;
        case 0x4631d8u: goto label_4631d8;
        case 0x4631dcu: goto label_4631dc;
        case 0x4631e0u: goto label_4631e0;
        case 0x4631e4u: goto label_4631e4;
        case 0x4631e8u: goto label_4631e8;
        case 0x4631ecu: goto label_4631ec;
        case 0x4631f0u: goto label_4631f0;
        case 0x4631f4u: goto label_4631f4;
        case 0x4631f8u: goto label_4631f8;
        case 0x4631fcu: goto label_4631fc;
        case 0x463200u: goto label_463200;
        case 0x463204u: goto label_463204;
        case 0x463208u: goto label_463208;
        case 0x46320cu: goto label_46320c;
        case 0x463210u: goto label_463210;
        case 0x463214u: goto label_463214;
        case 0x463218u: goto label_463218;
        case 0x46321cu: goto label_46321c;
        case 0x463220u: goto label_463220;
        case 0x463224u: goto label_463224;
        case 0x463228u: goto label_463228;
        case 0x46322cu: goto label_46322c;
        case 0x463230u: goto label_463230;
        case 0x463234u: goto label_463234;
        case 0x463238u: goto label_463238;
        case 0x46323cu: goto label_46323c;
        case 0x463240u: goto label_463240;
        case 0x463244u: goto label_463244;
        case 0x463248u: goto label_463248;
        case 0x46324cu: goto label_46324c;
        case 0x463250u: goto label_463250;
        case 0x463254u: goto label_463254;
        case 0x463258u: goto label_463258;
        case 0x46325cu: goto label_46325c;
        case 0x463260u: goto label_463260;
        case 0x463264u: goto label_463264;
        case 0x463268u: goto label_463268;
        case 0x46326cu: goto label_46326c;
        case 0x463270u: goto label_463270;
        case 0x463274u: goto label_463274;
        case 0x463278u: goto label_463278;
        case 0x46327cu: goto label_46327c;
        case 0x463280u: goto label_463280;
        case 0x463284u: goto label_463284;
        case 0x463288u: goto label_463288;
        case 0x46328cu: goto label_46328c;
        case 0x463290u: goto label_463290;
        case 0x463294u: goto label_463294;
        case 0x463298u: goto label_463298;
        case 0x46329cu: goto label_46329c;
        case 0x4632a0u: goto label_4632a0;
        case 0x4632a4u: goto label_4632a4;
        case 0x4632a8u: goto label_4632a8;
        case 0x4632acu: goto label_4632ac;
        case 0x4632b0u: goto label_4632b0;
        case 0x4632b4u: goto label_4632b4;
        case 0x4632b8u: goto label_4632b8;
        case 0x4632bcu: goto label_4632bc;
        case 0x4632c0u: goto label_4632c0;
        case 0x4632c4u: goto label_4632c4;
        case 0x4632c8u: goto label_4632c8;
        case 0x4632ccu: goto label_4632cc;
        case 0x4632d0u: goto label_4632d0;
        case 0x4632d4u: goto label_4632d4;
        case 0x4632d8u: goto label_4632d8;
        case 0x4632dcu: goto label_4632dc;
        case 0x4632e0u: goto label_4632e0;
        case 0x4632e4u: goto label_4632e4;
        case 0x4632e8u: goto label_4632e8;
        case 0x4632ecu: goto label_4632ec;
        case 0x4632f0u: goto label_4632f0;
        case 0x4632f4u: goto label_4632f4;
        case 0x4632f8u: goto label_4632f8;
        case 0x4632fcu: goto label_4632fc;
        case 0x463300u: goto label_463300;
        case 0x463304u: goto label_463304;
        case 0x463308u: goto label_463308;
        case 0x46330cu: goto label_46330c;
        case 0x463310u: goto label_463310;
        case 0x463314u: goto label_463314;
        case 0x463318u: goto label_463318;
        case 0x46331cu: goto label_46331c;
        case 0x463320u: goto label_463320;
        case 0x463324u: goto label_463324;
        case 0x463328u: goto label_463328;
        case 0x46332cu: goto label_46332c;
        case 0x463330u: goto label_463330;
        case 0x463334u: goto label_463334;
        case 0x463338u: goto label_463338;
        case 0x46333cu: goto label_46333c;
        case 0x463340u: goto label_463340;
        case 0x463344u: goto label_463344;
        case 0x463348u: goto label_463348;
        case 0x46334cu: goto label_46334c;
        case 0x463350u: goto label_463350;
        case 0x463354u: goto label_463354;
        case 0x463358u: goto label_463358;
        case 0x46335cu: goto label_46335c;
        case 0x463360u: goto label_463360;
        case 0x463364u: goto label_463364;
        case 0x463368u: goto label_463368;
        case 0x46336cu: goto label_46336c;
        case 0x463370u: goto label_463370;
        case 0x463374u: goto label_463374;
        case 0x463378u: goto label_463378;
        case 0x46337cu: goto label_46337c;
        case 0x463380u: goto label_463380;
        case 0x463384u: goto label_463384;
        case 0x463388u: goto label_463388;
        case 0x46338cu: goto label_46338c;
        case 0x463390u: goto label_463390;
        case 0x463394u: goto label_463394;
        case 0x463398u: goto label_463398;
        case 0x46339cu: goto label_46339c;
        case 0x4633a0u: goto label_4633a0;
        case 0x4633a4u: goto label_4633a4;
        case 0x4633a8u: goto label_4633a8;
        case 0x4633acu: goto label_4633ac;
        case 0x4633b0u: goto label_4633b0;
        case 0x4633b4u: goto label_4633b4;
        case 0x4633b8u: goto label_4633b8;
        case 0x4633bcu: goto label_4633bc;
        case 0x4633c0u: goto label_4633c0;
        case 0x4633c4u: goto label_4633c4;
        case 0x4633c8u: goto label_4633c8;
        case 0x4633ccu: goto label_4633cc;
        case 0x4633d0u: goto label_4633d0;
        case 0x4633d4u: goto label_4633d4;
        case 0x4633d8u: goto label_4633d8;
        case 0x4633dcu: goto label_4633dc;
        case 0x4633e0u: goto label_4633e0;
        case 0x4633e4u: goto label_4633e4;
        case 0x4633e8u: goto label_4633e8;
        case 0x4633ecu: goto label_4633ec;
        case 0x4633f0u: goto label_4633f0;
        case 0x4633f4u: goto label_4633f4;
        case 0x4633f8u: goto label_4633f8;
        case 0x4633fcu: goto label_4633fc;
        case 0x463400u: goto label_463400;
        case 0x463404u: goto label_463404;
        case 0x463408u: goto label_463408;
        case 0x46340cu: goto label_46340c;
        case 0x463410u: goto label_463410;
        case 0x463414u: goto label_463414;
        case 0x463418u: goto label_463418;
        case 0x46341cu: goto label_46341c;
        case 0x463420u: goto label_463420;
        case 0x463424u: goto label_463424;
        case 0x463428u: goto label_463428;
        case 0x46342cu: goto label_46342c;
        case 0x463430u: goto label_463430;
        case 0x463434u: goto label_463434;
        case 0x463438u: goto label_463438;
        case 0x46343cu: goto label_46343c;
        case 0x463440u: goto label_463440;
        case 0x463444u: goto label_463444;
        case 0x463448u: goto label_463448;
        case 0x46344cu: goto label_46344c;
        case 0x463450u: goto label_463450;
        case 0x463454u: goto label_463454;
        case 0x463458u: goto label_463458;
        case 0x46345cu: goto label_46345c;
        case 0x463460u: goto label_463460;
        case 0x463464u: goto label_463464;
        case 0x463468u: goto label_463468;
        case 0x46346cu: goto label_46346c;
        case 0x463470u: goto label_463470;
        case 0x463474u: goto label_463474;
        case 0x463478u: goto label_463478;
        case 0x46347cu: goto label_46347c;
        case 0x463480u: goto label_463480;
        case 0x463484u: goto label_463484;
        case 0x463488u: goto label_463488;
        case 0x46348cu: goto label_46348c;
        case 0x463490u: goto label_463490;
        case 0x463494u: goto label_463494;
        case 0x463498u: goto label_463498;
        case 0x46349cu: goto label_46349c;
        case 0x4634a0u: goto label_4634a0;
        case 0x4634a4u: goto label_4634a4;
        case 0x4634a8u: goto label_4634a8;
        case 0x4634acu: goto label_4634ac;
        case 0x4634b0u: goto label_4634b0;
        case 0x4634b4u: goto label_4634b4;
        case 0x4634b8u: goto label_4634b8;
        case 0x4634bcu: goto label_4634bc;
        case 0x4634c0u: goto label_4634c0;
        case 0x4634c4u: goto label_4634c4;
        case 0x4634c8u: goto label_4634c8;
        case 0x4634ccu: goto label_4634cc;
        case 0x4634d0u: goto label_4634d0;
        case 0x4634d4u: goto label_4634d4;
        case 0x4634d8u: goto label_4634d8;
        case 0x4634dcu: goto label_4634dc;
        case 0x4634e0u: goto label_4634e0;
        case 0x4634e4u: goto label_4634e4;
        default: break;
    }

    ctx->pc = 0x463078u;

label_463078:
    // 0x463078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x463078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_46307c:
    // 0x46307c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46307cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_463080:
    // 0x463080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x463080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_463084:
    // 0x463084: 0x24426520  addiu       $v0, $v0, 0x6520
    ctx->pc = 0x463084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25888));
label_463088:
    // 0x463088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x463088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_46308c:
    // 0x46308c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46308cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_463090:
    // 0x463090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463094:
    // 0x463094: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x463094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463098:
    // 0x463098: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x463098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_46309c:
    // 0x46309c: 0xc115d7a  jal         func_4575E8
label_4630a0:
    if (ctx->pc == 0x4630A0u) {
        ctx->pc = 0x4630A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46309Cu;
        // 0x4630a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4630A4u;
        goto label_4630a4;
    }
    ctx->pc = 0x46309Cu;
    SET_GPR_U32(ctx, 31, 0x4630A4u);
    ctx->pc = 0x4630A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46309Cu;
    // 0x4630a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x46309Cu, 0x4630A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4630A4u;
label_4630a4:
    // 0x4630a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4630a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_4630a8:
    // 0x4630a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_4630ac:
    if (ctx->pc == 0x4630ACu) {
        ctx->pc = 0x4630ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630A8u;
        // 0x4630ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4630B0u;
        goto label_4630b0;
    }
    ctx->pc = 0x4630A8u;
    {
        const bool branch_taken_0x4630a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4630ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630A8u;
        // 0x4630ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4630a8) {
            ctx->pc = 0x4630BCu;
            goto label_4630bc;
        }
    }
    ctx->pc = 0x4630B0u;
label_4630b0:
    // 0x4630b0: 0xc115cfa  jal         func_4573E8
label_4630b4:
    if (ctx->pc == 0x4630B4u) {
        ctx->pc = 0x4630B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630B0u;
        // 0x4630b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4630B8u;
        goto label_4630b8;
    }
    ctx->pc = 0x4630B0u;
    SET_GPR_U32(ctx, 31, 0x4630B8u);
    ctx->pc = 0x4630B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4630B0u;
    // 0x4630b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4630B0u, 0x4630B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4630B8u;
label_4630b8:
    // 0x4630b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4630b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4630bc:
    // 0x4630bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4630bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4630c0:
    // 0x4630c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4630c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4630c4:
    // 0x4630c4: 0x3e00008  jr          $ra
label_4630c8:
    if (ctx->pc == 0x4630C8u) {
        ctx->pc = 0x4630C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630C4u;
        // 0x4630c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4630CCu;
        goto label_4630cc;
    }
    ctx->pc = 0x4630C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4630C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630C4u;
        // 0x4630c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4630C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4630CCu;
label_4630cc:
    // 0x4630cc: 0x0  nop
    ctx->pc = 0x4630ccu;
    // NOP
label_4630d0:
    // 0x4630d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4630d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4630d4:
    // 0x4630d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4630d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4630d8:
    // 0x4630d8: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x4630d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_4630dc:
    // 0x4630dc: 0xc0fb8ec  jal         func_3EE3B0
label_4630e0:
    if (ctx->pc == 0x4630E0u) {
        ctx->pc = 0x4630E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630DCu;
        // 0x4630e0: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4630E4u;
        goto label_4630e4;
    }
    ctx->pc = 0x4630DCu;
    SET_GPR_U32(ctx, 31, 0x4630E4u);
    ctx->pc = 0x4630E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4630DCu;
    // 0x4630e0: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x4630DCu, 0x4630E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4630E4u;
label_4630e4:
    // 0x4630e4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4630e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_4630e8:
    // 0x4630e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4630e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4630ec:
    // 0x4630ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4630ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4630f0:
    // 0x4630f0: 0x3e00008  jr          $ra
label_4630f4:
    if (ctx->pc == 0x4630F4u) {
        ctx->pc = 0x4630F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630F0u;
        // 0x4630f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4630F8u;
        goto label_4630f8;
    }
    ctx->pc = 0x4630F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4630F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4630F0u;
        // 0x4630f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4630F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4630F8u;
label_4630f8:
    // 0x4630f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4630f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4630fc:
    // 0x4630fc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4630fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_463100:
    // 0x463100: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x463100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_463104:
    // 0x463104: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x463104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463108:
    // 0x463108: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x463108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_46310c:
    // 0x46310c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463110:
    // 0x463110: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x463110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_463114:
    // 0x463114: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x463114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_463118:
    // 0x463118: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x463118u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_46311c:
    // 0x46311c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_463120:
    if (ctx->pc == 0x463120u) {
        ctx->pc = 0x463120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46311Cu;
        // 0x463120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463124u;
        goto label_463124;
    }
    ctx->pc = 0x46311Cu;
    {
        const bool branch_taken_0x46311c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x463120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46311Cu;
        // 0x463120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46311c) {
            ctx->pc = 0x46315Cu;
            goto label_46315c;
        }
    }
    ctx->pc = 0x463124u;
label_463124:
    // 0x463124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463128:
    // 0x463128: 0xc117016  jal         func_45C058
label_46312c:
    if (ctx->pc == 0x46312Cu) {
        ctx->pc = 0x46312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463128u;
        // 0x46312c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463130u;
        goto label_463130;
    }
    ctx->pc = 0x463128u;
    SET_GPR_U32(ctx, 31, 0x463130u);
    ctx->pc = 0x46312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463128u;
    // 0x46312c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463128u, 0x463130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463130u;
label_463130:
    // 0x463130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x463130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_463134:
    // 0x463134: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x463134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_463138:
    // 0x463138: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x463138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_46313c:
    // 0x46313c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x46313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_463140:
    // 0x463140: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x463140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_463144:
    // 0x463144: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x463144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_463148:
    // 0x463148: 0x60f809  jalr        $v1
label_46314c:
    if (ctx->pc == 0x46314Cu) {
        ctx->pc = 0x46314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463148u;
        // 0x46314c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463150u;
        goto label_463150;
    }
    ctx->pc = 0x463148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x463150u);
        ctx->pc = 0x46314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463148u;
        // 0x46314c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463148u, 0x463150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463150u;
label_463150:
    // 0x463150: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x463150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_463154:
    // 0x463154: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_463158:
    if (ctx->pc == 0x463158u) {
        ctx->pc = 0x463158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463154u;
        // 0x463158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46315Cu;
        goto label_46315c;
    }
    ctx->pc = 0x463154u;
    {
        const bool branch_taken_0x463154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x463158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463154u;
        // 0x463158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463154) {
            ctx->pc = 0x463128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463128;
        }
    }
    ctx->pc = 0x46315Cu;
label_46315c:
    // 0x46315c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46315cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_463160:
    // 0x463160: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x463160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_463164:
    // 0x463164: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x463164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_463168:
    // 0x463168: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x463168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46316c:
    // 0x46316c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46316cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_463170:
    // 0x463170: 0x3e00008  jr          $ra
label_463174:
    if (ctx->pc == 0x463174u) {
        ctx->pc = 0x463174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463170u;
        // 0x463174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463178u;
        goto label_463178;
    }
    ctx->pc = 0x463170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463170u;
        // 0x463174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463178u;
label_463178:
    // 0x463178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x463178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_46317c:
    // 0x46317c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46317cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_463180:
    // 0x463180: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x463180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_463184:
    // 0x463184: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x463184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463188:
    // 0x463188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x463188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_46318c:
    // 0x46318c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_463190:
    // 0x463190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463194:
    // 0x463194: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x463194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_463198:
    // 0x463198: 0xc0fb8ec  jal         func_3EE3B0
label_46319c:
    if (ctx->pc == 0x46319Cu) {
        ctx->pc = 0x46319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463198u;
        // 0x46319c: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631A0u;
        goto label_4631a0;
    }
    ctx->pc = 0x463198u;
    SET_GPR_U32(ctx, 31, 0x4631A0u);
    ctx->pc = 0x46319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463198u;
    // 0x46319c: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x463198u, 0x4631A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4631A0u;
label_4631a0:
    // 0x4631a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4631a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4631a4:
    // 0x4631a4: 0x1443004f  bne         $v0, $v1, . + 4 + (0x4F << 2)
label_4631a8:
    if (ctx->pc == 0x4631A8u) {
        ctx->pc = 0x4631A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631A4u;
        // 0x4631a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631ACu;
        goto label_4631ac;
    }
    ctx->pc = 0x4631A4u;
    {
        const bool branch_taken_0x4631a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4631A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631A4u;
        // 0x4631a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4631a4) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x4631ACu;
label_4631ac:
    // 0x4631ac: 0xc0fb920  jal         func_3EE480
label_4631b0:
    if (ctx->pc == 0x4631B0u) {
        ctx->pc = 0x4631B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631ACu;
        // 0x4631b0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631B4u;
        goto label_4631b4;
    }
    ctx->pc = 0x4631ACu;
    SET_GPR_U32(ctx, 31, 0x4631B4u);
    ctx->pc = 0x4631B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4631ACu;
    // 0x4631b0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x4631ACu, 0x4631B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4631B4u;
label_4631b4:
    // 0x4631b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4631b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4631b8:
    // 0x4631b8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4631b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_4631bc:
    // 0x4631bc: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_4631c0:
    if (ctx->pc == 0x4631C0u) {
        ctx->pc = 0x4631C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631BCu;
        // 0x4631c0: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631C4u;
        goto label_4631c4;
    }
    ctx->pc = 0x4631BCu;
    {
        const bool branch_taken_0x4631bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4631C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631BCu;
        // 0x4631c0: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4631bc) {
            ctx->pc = 0x4632E0u;
            goto label_4632e0;
        }
    }
    ctx->pc = 0x4631C4u;
label_4631c4:
    // 0x4631c4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4631c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_4631c8:
    // 0x4631c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4631c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4631cc:
    // 0x4631cc: 0x24422b30  addiu       $v0, $v0, 0x2B30
    ctx->pc = 0x4631ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11056));
label_4631d0:
    // 0x4631d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4631d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4631d4:
    // 0x4631d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4631d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4631d8:
    // 0x4631d8: 0x800008  jr          $a0
label_4631dc:
    if (ctx->pc == 0x4631DCu) {
        ctx->pc = 0x4631E0u;
        goto label_4631e0;
    }
    ctx->pc = 0x4631D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4631E0u: goto label_4631e0;
            case 0x463228u: goto label_463228;
            case 0x46327Cu: goto label_46327c;
            case 0x4632D4u: goto label_4632d4;
            case 0x4632E0u: goto label_4632e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4631D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4631E0u;
label_4631e0:
    // 0x4631e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4631e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4631e4:
    // 0x4631e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4631e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4631e8:
    // 0x4631e8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x4631e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4631ec:
    // 0x4631ec: 0x40f809  jalr        $v0
label_4631f0:
    if (ctx->pc == 0x4631F0u) {
        ctx->pc = 0x4631F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631ECu;
        // 0x4631f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631F4u;
        goto label_4631f4;
    }
    ctx->pc = 0x4631ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4631F4u);
        ctx->pc = 0x4631F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631ECu;
        // 0x4631f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4631ECu, 0x4631F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4631F4u;
label_4631f4:
    // 0x4631f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4631f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4631f8:
    // 0x4631f8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4631f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4631fc:
    // 0x4631fc: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x4631fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_463200:
    // 0x463200: 0xa0f809  jalr        $a1
label_463204:
    if (ctx->pc == 0x463204u) {
        ctx->pc = 0x463204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463200u;
        // 0x463204: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463208u;
        goto label_463208;
    }
    ctx->pc = 0x463200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x463208u);
        ctx->pc = 0x463204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463200u;
        // 0x463204: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463200u, 0x463208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463208u;
label_463208:
    // 0x463208: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x463208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_46320c:
    // 0x46320c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46320cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463210:
    // 0x463210: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x463210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_463214:
    // 0x463214: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463218:
    // 0x463218: 0xc0fb7a4  jal         func_3EDE90
label_46321c:
    if (ctx->pc == 0x46321Cu) {
        ctx->pc = 0x46321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463218u;
        // 0x46321c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463220u;
        goto label_463220;
    }
    ctx->pc = 0x463218u;
    SET_GPR_U32(ctx, 31, 0x463220u);
    ctx->pc = 0x46321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463218u;
    // 0x46321c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463218u, 0x463220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463220u;
label_463220:
    // 0x463220: 0x10000030  b           . + 4 + (0x30 << 2)
label_463224:
    if (ctx->pc == 0x463224u) {
        ctx->pc = 0x463224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463220u;
        // 0x463224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463228u;
        goto label_463228;
    }
    ctx->pc = 0x463220u;
    {
        const bool branch_taken_0x463220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463220u;
        // 0x463224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463220) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x463228u;
label_463228:
    // 0x463228: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x463228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_46322c:
    // 0x46322c: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x46322cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_463230:
    // 0x463230: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x463230u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_463234:
    // 0x463234: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
label_463238:
    if (ctx->pc == 0x463238u) {
        ctx->pc = 0x463238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463234u;
        // 0x463238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46323Cu;
        goto label_46323c;
    }
    ctx->pc = 0x463234u;
    {
        const bool branch_taken_0x463234 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x463238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463234u;
        // 0x463238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463234) {
            ctx->pc = 0x4632E0u;
            goto label_4632e0;
        }
    }
    ctx->pc = 0x46323Cu;
label_46323c:
    // 0x46323c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463240:
    // 0x463240: 0xc117016  jal         func_45C058
label_463244:
    if (ctx->pc == 0x463244u) {
        ctx->pc = 0x463244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463240u;
        // 0x463244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463248u;
        goto label_463248;
    }
    ctx->pc = 0x463240u;
    SET_GPR_U32(ctx, 31, 0x463248u);
    ctx->pc = 0x463244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463240u;
    // 0x463244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463240u, 0x463248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463248u;
label_463248:
    // 0x463248: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x463248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46324c:
    // 0x46324c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x46324cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_463250:
    // 0x463250: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x463250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463254:
    // 0x463254: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x463254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_463258:
    // 0x463258: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x463258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_46325c:
    // 0x46325c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x46325cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_463260:
    // 0x463260: 0x60f809  jalr        $v1
label_463264:
    if (ctx->pc == 0x463264u) {
        ctx->pc = 0x463264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463260u;
        // 0x463264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463268u;
        goto label_463268;
    }
    ctx->pc = 0x463260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x463268u);
        ctx->pc = 0x463264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463260u;
        // 0x463264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463260u, 0x463268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463268u;
label_463268:
    // 0x463268: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x463268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_46326c:
    // 0x46326c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_463270:
    if (ctx->pc == 0x463270u) {
        ctx->pc = 0x463270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46326Cu;
        // 0x463270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463274u;
        goto label_463274;
    }
    ctx->pc = 0x46326Cu;
    {
        const bool branch_taken_0x46326c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x463270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46326Cu;
        // 0x463270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46326c) {
            ctx->pc = 0x463240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463240;
        }
    }
    ctx->pc = 0x463274u;
label_463274:
    // 0x463274: 0x1000001b  b           . + 4 + (0x1B << 2)
label_463278:
    if (ctx->pc == 0x463278u) {
        ctx->pc = 0x463278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463274u;
        // 0x463278: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46327Cu;
        goto label_46327c;
    }
    ctx->pc = 0x463274u;
    {
        const bool branch_taken_0x463274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463274u;
        // 0x463278: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463274) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x46327Cu;
label_46327c:
    // 0x46327c: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x46327cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_463280:
    // 0x463280: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x463280u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_463284:
    // 0x463284: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x463284u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_463288:
    // 0x463288: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
label_46328c:
    if (ctx->pc == 0x46328Cu) {
        ctx->pc = 0x46328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463288u;
        // 0x46328c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463290u;
        goto label_463290;
    }
    ctx->pc = 0x463288u;
    {
        const bool branch_taken_0x463288 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x46328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463288u;
        // 0x46328c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463288) {
            ctx->pc = 0x4632E0u;
            goto label_4632e0;
        }
    }
    ctx->pc = 0x463290u;
label_463290:
    // 0x463290: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463294:
    // 0x463294: 0x0  nop
    ctx->pc = 0x463294u;
    // NOP
label_463298:
    // 0x463298: 0xc117016  jal         func_45C058
label_46329c:
    if (ctx->pc == 0x46329Cu) {
        ctx->pc = 0x46329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463298u;
        // 0x46329c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632A0u;
        goto label_4632a0;
    }
    ctx->pc = 0x463298u;
    SET_GPR_U32(ctx, 31, 0x4632A0u);
    ctx->pc = 0x46329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463298u;
    // 0x46329c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463298u, 0x4632A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4632A0u;
label_4632a0:
    // 0x4632a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4632a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4632a4:
    // 0x4632a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4632a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4632a8:
    // 0x4632a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4632a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4632ac:
    // 0x4632ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4632acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4632b0:
    // 0x4632b0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4632b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4632b4:
    // 0x4632b4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4632b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4632b8:
    // 0x4632b8: 0x60f809  jalr        $v1
label_4632bc:
    if (ctx->pc == 0x4632BCu) {
        ctx->pc = 0x4632BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632B8u;
        // 0x4632bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632C0u;
        goto label_4632c0;
    }
    ctx->pc = 0x4632B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4632C0u);
        ctx->pc = 0x4632BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632B8u;
        // 0x4632bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4632B8u, 0x4632C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4632C0u;
label_4632c0:
    // 0x4632c0: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x4632c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_4632c4:
    // 0x4632c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4632c8:
    if (ctx->pc == 0x4632C8u) {
        ctx->pc = 0x4632C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632C4u;
        // 0x4632c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632CCu;
        goto label_4632cc;
    }
    ctx->pc = 0x4632C4u;
    {
        const bool branch_taken_0x4632c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4632C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632C4u;
        // 0x4632c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4632c4) {
            ctx->pc = 0x463298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463298;
        }
    }
    ctx->pc = 0x4632CCu;
label_4632cc:
    // 0x4632cc: 0x10000005  b           . + 4 + (0x5 << 2)
label_4632d0:
    if (ctx->pc == 0x4632D0u) {
        ctx->pc = 0x4632D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632CCu;
        // 0x4632d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632D4u;
        goto label_4632d4;
    }
    ctx->pc = 0x4632CCu;
    {
        const bool branch_taken_0x4632cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4632D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632CCu;
        // 0x4632d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4632cc) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x4632D4u;
label_4632d4:
    // 0x4632d4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4632d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4632d8:
    // 0x4632d8: 0xc115956  jal         func_456558
label_4632dc:
    if (ctx->pc == 0x4632DCu) {
        ctx->pc = 0x4632DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632D8u;
        // 0x4632dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632E0u;
        goto label_4632e0;
    }
    ctx->pc = 0x4632D8u;
    SET_GPR_U32(ctx, 31, 0x4632E0u);
    ctx->pc = 0x4632DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4632D8u;
    // 0x4632dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456558u, 0x4632D8u, 0x4632E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4632E0u;
label_4632e0:
    // 0x4632e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4632e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4632e4:
    // 0x4632e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4632e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4632e8:
    // 0x4632e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4632e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4632ec:
    // 0x4632ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4632ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4632f0:
    // 0x4632f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4632f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4632f4:
    // 0x4632f4: 0x3e00008  jr          $ra
label_4632f8:
    if (ctx->pc == 0x4632F8u) {
        ctx->pc = 0x4632F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632F4u;
        // 0x4632f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632FCu;
        goto label_4632fc;
    }
    ctx->pc = 0x4632F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4632F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632F4u;
        // 0x4632f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4632F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4632FCu;
label_4632fc:
    // 0x4632fc: 0x0  nop
    ctx->pc = 0x4632fcu;
    // NOP
label_463300:
    // 0x463300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x463300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_463304:
    // 0x463304: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x463304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_463308:
    // 0x463308: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x463308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_46330c:
    // 0x46330c: 0xc117170  jal         func_45C5C0
label_463310:
    if (ctx->pc == 0x463310u) {
        ctx->pc = 0x463310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46330Cu;
        // 0x463310: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463314u;
        goto label_463314;
    }
    ctx->pc = 0x46330Cu;
    SET_GPR_U32(ctx, 31, 0x463314u);
    ctx->pc = 0x463310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46330Cu;
    // 0x463310: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x46330Cu, 0x463314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463314u;
label_463314:
    // 0x463314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x463314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463318:
    // 0x463318: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x463318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_46331c:
    // 0x46331c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46331cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463320:
    // 0x463320: 0xc11600c  jal         func_458030
label_463324:
    if (ctx->pc == 0x463324u) {
        ctx->pc = 0x463324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463320u;
        // 0x463324: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463328u;
        goto label_463328;
    }
    ctx->pc = 0x463320u;
    SET_GPR_U32(ctx, 31, 0x463328u);
    ctx->pc = 0x463324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463320u;
    // 0x463324: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x463320u, 0x463328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463328u;
label_463328:
    // 0x463328: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x463328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46332c:
    // 0x46332c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46332cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463330:
    // 0x463330: 0x24a5fae0  addiu       $a1, $a1, -0x520
    ctx->pc = 0x463330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965984));
label_463334:
    // 0x463334: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x463334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_463338:
    // 0x463338: 0xc1161a0  jal         func_458680
label_46333c:
    if (ctx->pc == 0x46333Cu) {
        ctx->pc = 0x46333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463338u;
        // 0x46333c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463340u;
        goto label_463340;
    }
    ctx->pc = 0x463338u;
    SET_GPR_U32(ctx, 31, 0x463340u);
    ctx->pc = 0x46333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463338u;
    // 0x46333c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x463338u, 0x463340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463340u;
label_463340:
    // 0x463340: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x463340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_463344:
    // 0x463344: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x463344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_463348:
    // 0x463348: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x463348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_46334c:
    // 0x46334c: 0x40f809  jalr        $v0
label_463350:
    if (ctx->pc == 0x463350u) {
        ctx->pc = 0x463350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46334Cu;
        // 0x463350: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463354u;
        goto label_463354;
    }
    ctx->pc = 0x46334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x463354u);
        ctx->pc = 0x463350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46334Cu;
        // 0x463350: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46334Cu, 0x463354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463354u;
label_463354:
    // 0x463354: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x463354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_463358:
    // 0x463358: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x463358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46335c:
    // 0x46335c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x46335cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_463360:
    // 0x463360: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463364:
    // 0x463364: 0xc0fb7a4  jal         func_3EDE90
label_463368:
    if (ctx->pc == 0x463368u) {
        ctx->pc = 0x463368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463364u;
        // 0x463368: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46336Cu;
        goto label_46336c;
    }
    ctx->pc = 0x463364u;
    SET_GPR_U32(ctx, 31, 0x46336Cu);
    ctx->pc = 0x463368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463364u;
    // 0x463368: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463364u, 0x46336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46336Cu;
label_46336c:
    // 0x46336c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46336cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463370:
    // 0x463370: 0xc11608c  jal         func_458230
label_463374:
    if (ctx->pc == 0x463374u) {
        ctx->pc = 0x463374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463370u;
        // 0x463374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463378u;
        goto label_463378;
    }
    ctx->pc = 0x463370u;
    SET_GPR_U32(ctx, 31, 0x463378u);
    ctx->pc = 0x463374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463370u;
    // 0x463374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x463370u, 0x463378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463378u;
label_463378:
    // 0x463378: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x463378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46337c:
    // 0x46337c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46337cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_463380:
    // 0x463380: 0x3e00008  jr          $ra
label_463384:
    if (ctx->pc == 0x463384u) {
        ctx->pc = 0x463384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463380u;
        // 0x463384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463388u;
        goto label_463388;
    }
    ctx->pc = 0x463380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463380u;
        // 0x463384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463388u;
label_463388:
    // 0x463388: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x463388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_46338c:
    // 0x46338c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_463390:
    // 0x463390: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x463390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_463394:
    // 0x463394: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x463394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_463398:
    // 0x463398: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x463398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_46339c:
    // 0x46339c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x46339cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4633a0:
    // 0x4633a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4633a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_4633a4:
    // 0x4633a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4633a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_4633a8:
    // 0x4633a8: 0xc117230  jal         func_45C8C0
label_4633ac:
    if (ctx->pc == 0x4633ACu) {
        ctx->pc = 0x4633ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633A8u;
        // 0x4633ac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633B0u;
        goto label_4633b0;
    }
    ctx->pc = 0x4633A8u;
    SET_GPR_U32(ctx, 31, 0x4633B0u);
    ctx->pc = 0x4633ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4633A8u;
    // 0x4633ac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x4633A8u, 0x4633B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4633B0u;
label_4633b0:
    // 0x4633b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4633b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4633b4:
    // 0x4633b4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4633b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_4633b8:
    // 0x4633b8: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x4633b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4633bc:
    // 0x4633bc: 0xa0f809  jalr        $a1
label_4633c0:
    if (ctx->pc == 0x4633C0u) {
        ctx->pc = 0x4633C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633BCu;
        // 0x4633c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633C4u;
        goto label_4633c4;
    }
    ctx->pc = 0x4633BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4633C4u);
        ctx->pc = 0x4633C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633BCu;
        // 0x4633c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4633BCu, 0x4633C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4633C4u;
label_4633c4:
    // 0x4633c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4633c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4633c8:
    // 0x4633c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4633c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4633cc:
    // 0x4633cc: 0x24a5fae8  addiu       $a1, $a1, -0x518
    ctx->pc = 0x4633ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965992));
label_4633d0:
    // 0x4633d0: 0xc1eb944  jal         func_7AE510
label_4633d4:
    if (ctx->pc == 0x4633D4u) {
        ctx->pc = 0x4633D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633D0u;
        // 0x4633d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633D8u;
        goto label_4633d8;
    }
    ctx->pc = 0x4633D0u;
    SET_GPR_U32(ctx, 31, 0x4633D8u);
    ctx->pc = 0x4633D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4633D0u;
    // 0x4633d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4633D0u, 0x4633D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4633D8u;
label_4633d8:
    // 0x4633d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4633dc:
    if (ctx->pc == 0x4633DCu) {
        ctx->pc = 0x4633DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633D8u;
        // 0x4633dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633E0u;
        goto label_4633e0;
    }
    ctx->pc = 0x4633D8u;
    {
        const bool branch_taken_0x4633d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4633DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633D8u;
        // 0x4633dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4633d8) {
            ctx->pc = 0x4633ECu;
            goto label_4633ec;
        }
    }
    ctx->pc = 0x4633E0u;
label_4633e0:
    // 0x4633e0: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x4633e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_4633e4:
    // 0x4633e4: 0x54430026  bnel        $v0, $v1, . + 4 + (0x26 << 2)
label_4633e8:
    if (ctx->pc == 0x4633E8u) {
        ctx->pc = 0x4633E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633E4u;
        // 0x4633e8: 0xae630044  sw          $v1, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633ECu;
        goto label_4633ec;
    }
    ctx->pc = 0x4633E4u;
    {
        const bool branch_taken_0x4633e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4633e4) {
            ctx->pc = 0x4633E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4633E4u;
            // 0x4633e8: 0xae630044  sw          $v1, 0x44($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x463480u;
            goto label_463480;
        }
    }
    ctx->pc = 0x4633ECu;
label_4633ec:
    // 0x4633ec: 0xc117170  jal         func_45C5C0
label_4633f0:
    if (ctx->pc == 0x4633F0u) {
        ctx->pc = 0x4633F4u;
        goto label_4633f4;
    }
    ctx->pc = 0x4633ECu;
    SET_GPR_U32(ctx, 31, 0x4633F4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x4633ECu, 0x4633F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4633F4u;
label_4633f4:
    // 0x4633f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4633f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4633f8:
    // 0x4633f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4633f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4633fc:
    // 0x4633fc: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x4633fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_463400:
    // 0x463400: 0xc11600c  jal         func_458030
label_463404:
    if (ctx->pc == 0x463404u) {
        ctx->pc = 0x463404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463400u;
        // 0x463404: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463408u;
        goto label_463408;
    }
    ctx->pc = 0x463400u;
    SET_GPR_U32(ctx, 31, 0x463408u);
    ctx->pc = 0x463404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463400u;
    // 0x463404: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x463400u, 0x463408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463408u;
label_463408:
    // 0x463408: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_46340c:
    if (ctx->pc == 0x46340Cu) {
        ctx->pc = 0x46340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463408u;
        // 0x46340c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463410u;
        goto label_463410;
    }
    ctx->pc = 0x463408u;
    {
        const bool branch_taken_0x463408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463408u;
        // 0x46340c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463408) {
            ctx->pc = 0x463414u;
            goto label_463414;
        }
    }
    ctx->pc = 0x463410u;
label_463410:
    // 0x463410: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x463410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_463414:
    // 0x463414: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x463414u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_463418:
    // 0x463418: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
label_46341c:
    if (ctx->pc == 0x46341Cu) {
        ctx->pc = 0x46341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463418u;
        // 0x46341c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463420u;
        goto label_463420;
    }
    ctx->pc = 0x463418u;
    {
        const bool branch_taken_0x463418 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463418u;
        // 0x46341c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463418) {
            ctx->pc = 0x463424u;
            goto label_463424;
        }
    }
    ctx->pc = 0x463420u;
label_463420:
    // 0x463420: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x463420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_463424:
    // 0x463424: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x463424u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
label_463428:
    // 0x463428: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x463428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46342c:
    // 0x46342c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463430:
    // 0x463430: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x463430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_463434:
    // 0x463434: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x463434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
label_463438:
    // 0x463438: 0xc116110  jal         func_458440
label_46343c:
    if (ctx->pc == 0x46343Cu) {
        ctx->pc = 0x46343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463438u;
        // 0x46343c: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463440u;
        goto label_463440;
    }
    ctx->pc = 0x463438u;
    SET_GPR_U32(ctx, 31, 0x463440u);
    ctx->pc = 0x46343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463438u;
    // 0x46343c: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x463438u, 0x463440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463440u;
label_463440:
    // 0x463440: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x463440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_463444:
    // 0x463444: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x463444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_463448:
    // 0x463448: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x463448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_46344c:
    // 0x46344c: 0x40f809  jalr        $v0
label_463450:
    if (ctx->pc == 0x463450u) {
        ctx->pc = 0x463450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46344Cu;
        // 0x463450: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463454u;
        goto label_463454;
    }
    ctx->pc = 0x46344Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x463454u);
        ctx->pc = 0x463450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46344Cu;
        // 0x463450: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46344Cu, 0x463454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463454u;
label_463454:
    // 0x463454: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x463454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_463458:
    // 0x463458: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x463458u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46345c:
    // 0x46345c: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x46345cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_463460:
    // 0x463460: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463464:
    // 0x463464: 0xc0fb7a4  jal         func_3EDE90
label_463468:
    if (ctx->pc == 0x463468u) {
        ctx->pc = 0x463468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463464u;
        // 0x463468: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46346Cu;
        goto label_46346c;
    }
    ctx->pc = 0x463464u;
    SET_GPR_U32(ctx, 31, 0x46346Cu);
    ctx->pc = 0x463468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463464u;
    // 0x463468: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463464u, 0x46346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46346Cu;
label_46346c:
    // 0x46346c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46346cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463470:
    // 0x463470: 0xc11608c  jal         func_458230
label_463474:
    if (ctx->pc == 0x463474u) {
        ctx->pc = 0x463474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463470u;
        // 0x463474: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463478u;
        goto label_463478;
    }
    ctx->pc = 0x463470u;
    SET_GPR_U32(ctx, 31, 0x463478u);
    ctx->pc = 0x463474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463470u;
    // 0x463474: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x463470u, 0x463478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463478u;
label_463478:
    // 0x463478: 0x10000015  b           . + 4 + (0x15 << 2)
label_46347c:
    if (ctx->pc == 0x46347Cu) {
        ctx->pc = 0x46347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463478u;
        // 0x46347c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463480u;
        goto label_463480;
    }
    ctx->pc = 0x463478u;
    {
        const bool branch_taken_0x463478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463478u;
        // 0x46347c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463478) {
            ctx->pc = 0x4634D0u;
            goto label_4634d0;
        }
    }
    ctx->pc = 0x463480u;
label_463480:
    // 0x463480: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x463480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_463484:
    // 0x463484: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x463484u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_463488:
    // 0x463488: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_46348c:
    if (ctx->pc == 0x46348Cu) {
        ctx->pc = 0x46348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463488u;
        // 0x46348c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463490u;
        goto label_463490;
    }
    ctx->pc = 0x463488u;
    {
        const bool branch_taken_0x463488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463488u;
        // 0x46348c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463488) {
            ctx->pc = 0x4634CCu;
            goto label_4634cc;
        }
    }
    ctx->pc = 0x463490u;
label_463490:
    // 0x463490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463494:
    // 0x463494: 0x0  nop
    ctx->pc = 0x463494u;
    // NOP
label_463498:
    // 0x463498: 0xc117016  jal         func_45C058
label_46349c:
    if (ctx->pc == 0x46349Cu) {
        ctx->pc = 0x46349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463498u;
        // 0x46349c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634A0u;
        goto label_4634a0;
    }
    ctx->pc = 0x463498u;
    SET_GPR_U32(ctx, 31, 0x4634A0u);
    ctx->pc = 0x46349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463498u;
    // 0x46349c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463498u, 0x4634A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4634A0u;
label_4634a0:
    // 0x4634a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4634a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4634a4:
    // 0x4634a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4634a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4634a8:
    // 0x4634a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4634a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4634ac:
    // 0x4634ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4634acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4634b0:
    // 0x4634b0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x4634b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_4634b4:
    // 0x4634b4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x4634b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_4634b8:
    // 0x4634b8: 0x60f809  jalr        $v1
label_4634bc:
    if (ctx->pc == 0x4634BCu) {
        ctx->pc = 0x4634BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634B8u;
        // 0x4634bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634C0u;
        goto label_4634c0;
    }
    ctx->pc = 0x4634B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4634C0u);
        ctx->pc = 0x4634BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634B8u;
        // 0x4634bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4634B8u, 0x4634C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4634C0u;
label_4634c0:
    // 0x4634c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4634c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4634c4:
    // 0x4634c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4634c8:
    if (ctx->pc == 0x4634C8u) {
        ctx->pc = 0x4634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634C4u;
        // 0x4634c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634CCu;
        goto label_4634cc;
    }
    ctx->pc = 0x4634C4u;
    {
        const bool branch_taken_0x4634c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634C4u;
        // 0x4634c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4634c4) {
            ctx->pc = 0x463498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463498;
        }
    }
    ctx->pc = 0x4634CCu;
label_4634cc:
    // 0x4634cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4634ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4634d0:
    // 0x4634d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4634d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4634d4:
    // 0x4634d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4634d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4634d8:
    // 0x4634d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4634d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4634dc:
    // 0x4634dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4634dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_4634e0:
    // 0x4634e0: 0x3e00008  jr          $ra
label_4634e4:
    if (ctx->pc == 0x4634E4u) {
        ctx->pc = 0x4634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634E0u;
        // 0x4634e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634E8u;
        goto label_fallthrough_0x4634e0;
    }
    ctx->pc = 0x4634E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634E0u;
        // 0x4634e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4634E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4634e0:
    ctx->pc = 0x4634E8u;
}
