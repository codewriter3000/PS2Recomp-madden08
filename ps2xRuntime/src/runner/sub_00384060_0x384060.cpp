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

// Function: sub_00384060
// Address: 0x384060 - 0x3843c8
void sub_00384060_0x384060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00384060_0x384060");
#endif

    switch (ctx->pc) {
        case 0x384060u: goto label_384060;
        case 0x384064u: goto label_384064;
        case 0x384068u: goto label_384068;
        case 0x38406cu: goto label_38406c;
        case 0x384070u: goto label_384070;
        case 0x384074u: goto label_384074;
        case 0x384078u: goto label_384078;
        case 0x38407cu: goto label_38407c;
        case 0x384080u: goto label_384080;
        case 0x384084u: goto label_384084;
        case 0x384088u: goto label_384088;
        case 0x38408cu: goto label_38408c;
        case 0x384090u: goto label_384090;
        case 0x384094u: goto label_384094;
        case 0x384098u: goto label_384098;
        case 0x38409cu: goto label_38409c;
        case 0x3840a0u: goto label_3840a0;
        case 0x3840a4u: goto label_3840a4;
        case 0x3840a8u: goto label_3840a8;
        case 0x3840acu: goto label_3840ac;
        case 0x3840b0u: goto label_3840b0;
        case 0x3840b4u: goto label_3840b4;
        case 0x3840b8u: goto label_3840b8;
        case 0x3840bcu: goto label_3840bc;
        case 0x3840c0u: goto label_3840c0;
        case 0x3840c4u: goto label_3840c4;
        case 0x3840c8u: goto label_3840c8;
        case 0x3840ccu: goto label_3840cc;
        case 0x3840d0u: goto label_3840d0;
        case 0x3840d4u: goto label_3840d4;
        case 0x3840d8u: goto label_3840d8;
        case 0x3840dcu: goto label_3840dc;
        case 0x3840e0u: goto label_3840e0;
        case 0x3840e4u: goto label_3840e4;
        case 0x3840e8u: goto label_3840e8;
        case 0x3840ecu: goto label_3840ec;
        case 0x3840f0u: goto label_3840f0;
        case 0x3840f4u: goto label_3840f4;
        case 0x3840f8u: goto label_3840f8;
        case 0x3840fcu: goto label_3840fc;
        case 0x384100u: goto label_384100;
        case 0x384104u: goto label_384104;
        case 0x384108u: goto label_384108;
        case 0x38410cu: goto label_38410c;
        case 0x384110u: goto label_384110;
        case 0x384114u: goto label_384114;
        case 0x384118u: goto label_384118;
        case 0x38411cu: goto label_38411c;
        case 0x384120u: goto label_384120;
        case 0x384124u: goto label_384124;
        case 0x384128u: goto label_384128;
        case 0x38412cu: goto label_38412c;
        case 0x384130u: goto label_384130;
        case 0x384134u: goto label_384134;
        case 0x384138u: goto label_384138;
        case 0x38413cu: goto label_38413c;
        case 0x384140u: goto label_384140;
        case 0x384144u: goto label_384144;
        case 0x384148u: goto label_384148;
        case 0x38414cu: goto label_38414c;
        case 0x384150u: goto label_384150;
        case 0x384154u: goto label_384154;
        case 0x384158u: goto label_384158;
        case 0x38415cu: goto label_38415c;
        case 0x384160u: goto label_384160;
        case 0x384164u: goto label_384164;
        case 0x384168u: goto label_384168;
        case 0x38416cu: goto label_38416c;
        case 0x384170u: goto label_384170;
        case 0x384174u: goto label_384174;
        case 0x384178u: goto label_384178;
        case 0x38417cu: goto label_38417c;
        case 0x384180u: goto label_384180;
        case 0x384184u: goto label_384184;
        case 0x384188u: goto label_384188;
        case 0x38418cu: goto label_38418c;
        case 0x384190u: goto label_384190;
        case 0x384194u: goto label_384194;
        case 0x384198u: goto label_384198;
        case 0x38419cu: goto label_38419c;
        case 0x3841a0u: goto label_3841a0;
        case 0x3841a4u: goto label_3841a4;
        case 0x3841a8u: goto label_3841a8;
        case 0x3841acu: goto label_3841ac;
        case 0x3841b0u: goto label_3841b0;
        case 0x3841b4u: goto label_3841b4;
        case 0x3841b8u: goto label_3841b8;
        case 0x3841bcu: goto label_3841bc;
        case 0x3841c0u: goto label_3841c0;
        case 0x3841c4u: goto label_3841c4;
        case 0x3841c8u: goto label_3841c8;
        case 0x3841ccu: goto label_3841cc;
        case 0x3841d0u: goto label_3841d0;
        case 0x3841d4u: goto label_3841d4;
        case 0x3841d8u: goto label_3841d8;
        case 0x3841dcu: goto label_3841dc;
        case 0x3841e0u: goto label_3841e0;
        case 0x3841e4u: goto label_3841e4;
        case 0x3841e8u: goto label_3841e8;
        case 0x3841ecu: goto label_3841ec;
        case 0x3841f0u: goto label_3841f0;
        case 0x3841f4u: goto label_3841f4;
        case 0x3841f8u: goto label_3841f8;
        case 0x3841fcu: goto label_3841fc;
        case 0x384200u: goto label_384200;
        case 0x384204u: goto label_384204;
        case 0x384208u: goto label_384208;
        case 0x38420cu: goto label_38420c;
        case 0x384210u: goto label_384210;
        case 0x384214u: goto label_384214;
        case 0x384218u: goto label_384218;
        case 0x38421cu: goto label_38421c;
        case 0x384220u: goto label_384220;
        case 0x384224u: goto label_384224;
        case 0x384228u: goto label_384228;
        case 0x38422cu: goto label_38422c;
        case 0x384230u: goto label_384230;
        case 0x384234u: goto label_384234;
        case 0x384238u: goto label_384238;
        case 0x38423cu: goto label_38423c;
        case 0x384240u: goto label_384240;
        case 0x384244u: goto label_384244;
        case 0x384248u: goto label_384248;
        case 0x38424cu: goto label_38424c;
        case 0x384250u: goto label_384250;
        case 0x384254u: goto label_384254;
        case 0x384258u: goto label_384258;
        case 0x38425cu: goto label_38425c;
        case 0x384260u: goto label_384260;
        case 0x384264u: goto label_384264;
        case 0x384268u: goto label_384268;
        case 0x38426cu: goto label_38426c;
        case 0x384270u: goto label_384270;
        case 0x384274u: goto label_384274;
        case 0x384278u: goto label_384278;
        case 0x38427cu: goto label_38427c;
        case 0x384280u: goto label_384280;
        case 0x384284u: goto label_384284;
        case 0x384288u: goto label_384288;
        case 0x38428cu: goto label_38428c;
        case 0x384290u: goto label_384290;
        case 0x384294u: goto label_384294;
        case 0x384298u: goto label_384298;
        case 0x38429cu: goto label_38429c;
        case 0x3842a0u: goto label_3842a0;
        case 0x3842a4u: goto label_3842a4;
        case 0x3842a8u: goto label_3842a8;
        case 0x3842acu: goto label_3842ac;
        case 0x3842b0u: goto label_3842b0;
        case 0x3842b4u: goto label_3842b4;
        case 0x3842b8u: goto label_3842b8;
        case 0x3842bcu: goto label_3842bc;
        case 0x3842c0u: goto label_3842c0;
        case 0x3842c4u: goto label_3842c4;
        case 0x3842c8u: goto label_3842c8;
        case 0x3842ccu: goto label_3842cc;
        case 0x3842d0u: goto label_3842d0;
        case 0x3842d4u: goto label_3842d4;
        case 0x3842d8u: goto label_3842d8;
        case 0x3842dcu: goto label_3842dc;
        case 0x3842e0u: goto label_3842e0;
        case 0x3842e4u: goto label_3842e4;
        case 0x3842e8u: goto label_3842e8;
        case 0x3842ecu: goto label_3842ec;
        case 0x3842f0u: goto label_3842f0;
        case 0x3842f4u: goto label_3842f4;
        case 0x3842f8u: goto label_3842f8;
        case 0x3842fcu: goto label_3842fc;
        case 0x384300u: goto label_384300;
        case 0x384304u: goto label_384304;
        case 0x384308u: goto label_384308;
        case 0x38430cu: goto label_38430c;
        case 0x384310u: goto label_384310;
        case 0x384314u: goto label_384314;
        case 0x384318u: goto label_384318;
        case 0x38431cu: goto label_38431c;
        case 0x384320u: goto label_384320;
        case 0x384324u: goto label_384324;
        case 0x384328u: goto label_384328;
        case 0x38432cu: goto label_38432c;
        case 0x384330u: goto label_384330;
        case 0x384334u: goto label_384334;
        case 0x384338u: goto label_384338;
        case 0x38433cu: goto label_38433c;
        case 0x384340u: goto label_384340;
        case 0x384344u: goto label_384344;
        case 0x384348u: goto label_384348;
        case 0x38434cu: goto label_38434c;
        case 0x384350u: goto label_384350;
        case 0x384354u: goto label_384354;
        case 0x384358u: goto label_384358;
        case 0x38435cu: goto label_38435c;
        case 0x384360u: goto label_384360;
        case 0x384364u: goto label_384364;
        case 0x384368u: goto label_384368;
        case 0x38436cu: goto label_38436c;
        case 0x384370u: goto label_384370;
        case 0x384374u: goto label_384374;
        case 0x384378u: goto label_384378;
        case 0x38437cu: goto label_38437c;
        case 0x384380u: goto label_384380;
        case 0x384384u: goto label_384384;
        case 0x384388u: goto label_384388;
        case 0x38438cu: goto label_38438c;
        case 0x384390u: goto label_384390;
        case 0x384394u: goto label_384394;
        case 0x384398u: goto label_384398;
        case 0x38439cu: goto label_38439c;
        case 0x3843a0u: goto label_3843a0;
        case 0x3843a4u: goto label_3843a4;
        case 0x3843a8u: goto label_3843a8;
        case 0x3843acu: goto label_3843ac;
        case 0x3843b0u: goto label_3843b0;
        case 0x3843b4u: goto label_3843b4;
        case 0x3843b8u: goto label_3843b8;
        case 0x3843bcu: goto label_3843bc;
        case 0x3843c0u: goto label_3843c0;
        case 0x3843c4u: goto label_3843c4;
        default: break;
    }

    ctx->pc = 0x384060u;

label_384060:
    // 0x384060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_384064:
    // 0x384064: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384068:
    // 0x384068: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38406c:
    // 0x38406c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38406cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384070:
    // 0x384070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384074:
    // 0x384074: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x384074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_384078:
    // 0x384078: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x384078u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38407c:
    // 0x38407c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x38407cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_384080:
    // 0x384080: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x384080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384084:
    // 0x384084: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x384084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_384088:
    // 0x384088: 0x40f809  jalr        $v0
label_38408c:
    if (ctx->pc == 0x38408Cu) {
        ctx->pc = 0x38408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384088u;
        // 0x38408c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384090u;
        goto label_384090;
    }
    ctx->pc = 0x384088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384090u);
        ctx->pc = 0x38408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384088u;
        // 0x38408c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384088u, 0x384090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384090u;
label_384090:
    // 0x384090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x384090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384094:
    // 0x384094: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x384094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_384098:
    // 0x384098: 0xc115d5a  jal         func_457568
label_38409c:
    if (ctx->pc == 0x38409Cu) {
        ctx->pc = 0x38409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384098u;
        // 0x38409c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3840A0u;
        goto label_3840a0;
    }
    ctx->pc = 0x384098u;
    SET_GPR_U32(ctx, 31, 0x3840A0u);
    ctx->pc = 0x38409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384098u;
    // 0x38409c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384098u, 0x3840A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3840A0u;
label_3840a0:
    // 0x3840a0: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3840a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_3840a4:
    // 0x3840a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3840a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3840a8:
    // 0x3840a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3840a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3840ac:
    // 0x3840ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3840acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3840b0:
    // 0x3840b0: 0x3e00008  jr          $ra
label_3840b4:
    if (ctx->pc == 0x3840B4u) {
        ctx->pc = 0x3840B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840B0u;
        // 0x3840b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3840B8u;
        goto label_3840b8;
    }
    ctx->pc = 0x3840B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3840B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840B0u;
        // 0x3840b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3840B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3840B8u;
label_3840b8:
    // 0x3840b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3840b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3840bc:
    // 0x3840bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3840bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3840c0:
    // 0x3840c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3840c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3840c4:
    // 0x3840c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3840c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3840c8:
    // 0x3840c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3840c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3840cc:
    // 0x3840cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3840ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3840d0:
    // 0x3840d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3840d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3840d4:
    // 0x3840d4: 0xc115d5a  jal         func_457568
label_3840d8:
    if (ctx->pc == 0x3840D8u) {
        ctx->pc = 0x3840D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840D4u;
        // 0x3840d8: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3840DCu;
        goto label_3840dc;
    }
    ctx->pc = 0x3840D4u;
    SET_GPR_U32(ctx, 31, 0x3840DCu);
    ctx->pc = 0x3840D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3840D4u;
    // 0x3840d8: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3840D4u, 0x3840DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3840DCu;
label_3840dc:
    // 0x3840dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3840dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3840e0:
    // 0x3840e0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_3840e4:
    if (ctx->pc == 0x3840E4u) {
        ctx->pc = 0x3840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840E0u;
        // 0x3840e4: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3840E8u;
        goto label_3840e8;
    }
    ctx->pc = 0x3840E0u;
    {
        const bool branch_taken_0x3840e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840E0u;
        // 0x3840e4: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3840e0) {
            ctx->pc = 0x384108u;
            goto label_384108;
        }
    }
    ctx->pc = 0x3840E8u;
label_3840e8:
    // 0x3840e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3840e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3840ec:
    // 0x3840ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3840ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3840f0:
    // 0x3840f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3840f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3840f4:
    // 0x3840f4: 0x24a50388  addiu       $a1, $a1, 0x388
    ctx->pc = 0x3840f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 904));
label_3840f8:
    // 0x3840f8: 0xc0e3cea  jal         func_38F3A8
label_3840fc:
    if (ctx->pc == 0x3840FCu) {
        ctx->pc = 0x3840FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840F8u;
        // 0x3840fc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384100u;
        goto label_384100;
    }
    ctx->pc = 0x3840F8u;
    SET_GPR_U32(ctx, 31, 0x384100u);
    ctx->pc = 0x3840FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3840F8u;
    // 0x3840fc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3840F8u, 0x384100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384100u;
label_384100:
    // 0x384100: 0x10000008  b           . + 4 + (0x8 << 2)
label_384104:
    if (ctx->pc == 0x384104u) {
        ctx->pc = 0x384104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384100u;
        // 0x384104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384108u;
        goto label_384108;
    }
    ctx->pc = 0x384100u;
    {
        const bool branch_taken_0x384100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384100u;
        // 0x384104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384100) {
            ctx->pc = 0x384124u;
            goto label_384124;
        }
    }
    ctx->pc = 0x384108u;
label_384108:
    // 0x384108: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38410c:
    // 0x38410c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38410cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384110:
    // 0x384110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x384110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_384114:
    // 0x384114: 0x24a503a8  addiu       $a1, $a1, 0x3A8
    ctx->pc = 0x384114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 936));
label_384118:
    // 0x384118: 0xc0e3cea  jal         func_38F3A8
label_38411c:
    if (ctx->pc == 0x38411Cu) {
        ctx->pc = 0x38411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384118u;
        // 0x38411c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384120u;
        goto label_384120;
    }
    ctx->pc = 0x384118u;
    SET_GPR_U32(ctx, 31, 0x384120u);
    ctx->pc = 0x38411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384118u;
    // 0x38411c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384118u, 0x384120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384120u;
label_384120:
    // 0x384120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384124:
    // 0x384124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384128:
    // 0x384128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38412c:
    // 0x38412c: 0x3e00008  jr          $ra
label_384130:
    if (ctx->pc == 0x384130u) {
        ctx->pc = 0x384130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38412Cu;
        // 0x384130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384134u;
        goto label_384134;
    }
    ctx->pc = 0x38412Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38412Cu;
        // 0x384130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38412Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384134u;
label_384134:
    // 0x384134: 0x0  nop
    ctx->pc = 0x384134u;
    // NOP
label_384138:
    // 0x384138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38413c:
    // 0x38413c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384140:
    // 0x384140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_384144:
    // 0x384144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x384144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384148:
    // 0x384148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38414c:
    // 0x38414c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38414cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_384150:
    // 0x384150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x384150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_384154:
    // 0x384154: 0xc115d5a  jal         func_457568
label_384158:
    if (ctx->pc == 0x384158u) {
        ctx->pc = 0x384158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384154u;
        // 0x384158: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38415Cu;
        goto label_38415c;
    }
    ctx->pc = 0x384154u;
    SET_GPR_U32(ctx, 31, 0x38415Cu);
    ctx->pc = 0x384158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384154u;
    // 0x384158: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384154u, 0x38415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38415Cu;
label_38415c:
    // 0x38415c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x38415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_384160:
    // 0x384160: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_384164:
    if (ctx->pc == 0x384164u) {
        ctx->pc = 0x384164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384160u;
        // 0x384164: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384168u;
        goto label_384168;
    }
    ctx->pc = 0x384160u;
    {
        const bool branch_taken_0x384160 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x384164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384160u;
        // 0x384164: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384160) {
            ctx->pc = 0x384188u;
            goto label_384188;
        }
    }
    ctx->pc = 0x384168u;
label_384168:
    // 0x384168: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x384168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_38416c:
    // 0x38416c: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_384170:
    if (ctx->pc == 0x384170u) {
        ctx->pc = 0x384170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38416Cu;
        // 0x384170: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384174u;
        goto label_384174;
    }
    ctx->pc = 0x38416Cu;
    {
        const bool branch_taken_0x38416c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x38416c) {
            ctx->pc = 0x384170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38416Cu;
            // 0x384170: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3841A8u;
            goto label_3841a8;
        }
    }
    ctx->pc = 0x384174u;
label_384174:
    // 0x384174: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384178:
    // 0x384178: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38417c:
    // 0x38417c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_384180:
    // 0x384180: 0x10000005  b           . + 4 + (0x5 << 2)
label_384184:
    if (ctx->pc == 0x384184u) {
        ctx->pc = 0x384184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384180u;
        // 0x384184: 0x24a503c8  addiu       $a1, $a1, 0x3C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384188u;
        goto label_384188;
    }
    ctx->pc = 0x384180u;
    {
        const bool branch_taken_0x384180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384180u;
        // 0x384184: 0x24a503c8  addiu       $a1, $a1, 0x3C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384180) {
            ctx->pc = 0x384198u;
            goto label_384198;
        }
    }
    ctx->pc = 0x384188u;
label_384188:
    // 0x384188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38418c:
    // 0x38418c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38418cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384190:
    // 0x384190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_384194:
    // 0x384194: 0x24a503e8  addiu       $a1, $a1, 0x3E8
    ctx->pc = 0x384194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
label_384198:
    // 0x384198: 0xc0e3cea  jal         func_38F3A8
label_38419c:
    if (ctx->pc == 0x38419Cu) {
        ctx->pc = 0x38419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384198u;
        // 0x38419c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3841A0u;
        goto label_3841a0;
    }
    ctx->pc = 0x384198u;
    SET_GPR_U32(ctx, 31, 0x3841A0u);
    ctx->pc = 0x38419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384198u;
    // 0x38419c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384198u, 0x3841A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3841A0u;
label_3841a0:
    // 0x3841a0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3841a4:
    if (ctx->pc == 0x3841A4u) {
        ctx->pc = 0x3841A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841A0u;
        // 0x3841a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3841A8u;
        goto label_3841a8;
    }
    ctx->pc = 0x3841A0u;
    {
        const bool branch_taken_0x3841a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3841A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841A0u;
        // 0x3841a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3841a0) {
            ctx->pc = 0x3841C0u;
            goto label_3841c0;
        }
    }
    ctx->pc = 0x3841A8u;
label_3841a8:
    // 0x3841a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3841a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3841ac:
    // 0x3841ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3841acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3841b0:
    // 0x3841b0: 0x24a50408  addiu       $a1, $a1, 0x408
    ctx->pc = 0x3841b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1032));
label_3841b4:
    // 0x3841b4: 0xc0e3cea  jal         func_38F3A8
label_3841b8:
    if (ctx->pc == 0x3841B8u) {
        ctx->pc = 0x3841B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841B4u;
        // 0x3841b8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3841BCu;
        goto label_3841bc;
    }
    ctx->pc = 0x3841B4u;
    SET_GPR_U32(ctx, 31, 0x3841BCu);
    ctx->pc = 0x3841B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3841B4u;
    // 0x3841b8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3841B4u, 0x3841BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3841BCu;
label_3841bc:
    // 0x3841bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3841bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3841c0:
    // 0x3841c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3841c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3841c4:
    // 0x3841c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3841c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3841c8:
    // 0x3841c8: 0x3e00008  jr          $ra
label_3841cc:
    if (ctx->pc == 0x3841CCu) {
        ctx->pc = 0x3841CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841C8u;
        // 0x3841cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3841D0u;
        goto label_3841d0;
    }
    ctx->pc = 0x3841C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3841CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841C8u;
        // 0x3841cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3841C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3841D0u;
label_3841d0:
    // 0x3841d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3841d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3841d4:
    // 0x3841d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3841d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3841d8:
    // 0x3841d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3841d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3841dc:
    // 0x3841dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3841dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3841e0:
    // 0x3841e0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3841e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3841e4:
    // 0x3841e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3841e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3841e8:
    // 0x3841e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3841e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3841ec:
    // 0x3841ec: 0xc115d5a  jal         func_457568
label_3841f0:
    if (ctx->pc == 0x3841F0u) {
        ctx->pc = 0x3841F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841ECu;
        // 0x3841f0: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3841F4u;
        goto label_3841f4;
    }
    ctx->pc = 0x3841ECu;
    SET_GPR_U32(ctx, 31, 0x3841F4u);
    ctx->pc = 0x3841F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3841ECu;
    // 0x3841f0: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3841ECu, 0x3841F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3841F4u;
label_3841f4:
    // 0x3841f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3841f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3841f8:
    // 0x3841f8: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
label_3841fc:
    if (ctx->pc == 0x3841FCu) {
        ctx->pc = 0x3841FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841F8u;
        // 0x3841fc: 0xae200044  sw          $zero, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384200u;
        goto label_384200;
    }
    ctx->pc = 0x3841F8u;
    {
        const bool branch_taken_0x3841f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3841FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841F8u;
        // 0x3841fc: 0xae200044  sw          $zero, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3841f8) {
            ctx->pc = 0x384234u;
            goto label_384234;
        }
    }
    ctx->pc = 0x384200u;
label_384200:
    // 0x384200: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x384200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_384204:
    // 0x384204: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x384204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_384208:
    // 0x384208: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x384208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38420c:
    // 0x38420c: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x38420cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_384210:
    // 0x384210: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x384210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_384214:
    // 0x384214: 0x40f809  jalr        $v0
label_384218:
    if (ctx->pc == 0x384218u) {
        ctx->pc = 0x384218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384214u;
        // 0x384218: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38421Cu;
        goto label_38421c;
    }
    ctx->pc = 0x384214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38421Cu);
        ctx->pc = 0x384218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384214u;
        // 0x384218: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384214u, 0x38421Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38421Cu;
label_38421c:
    // 0x38421c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38421cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384220:
    // 0x384220: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x384220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_384224:
    // 0x384224: 0xc115d5a  jal         func_457568
label_384228:
    if (ctx->pc == 0x384228u) {
        ctx->pc = 0x384228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384224u;
        // 0x384228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38422Cu;
        goto label_38422c;
    }
    ctx->pc = 0x384224u;
    SET_GPR_U32(ctx, 31, 0x38422Cu);
    ctx->pc = 0x384228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384224u;
    // 0x384228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384224u, 0x38422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38422Cu;
label_38422c:
    // 0x38422c: 0x10000007  b           . + 4 + (0x7 << 2)
label_384230:
    if (ctx->pc == 0x384230u) {
        ctx->pc = 0x384230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38422Cu;
        // 0x384230: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384234u;
        goto label_384234;
    }
    ctx->pc = 0x38422Cu;
    {
        const bool branch_taken_0x38422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38422Cu;
        // 0x384230: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38422c) {
            ctx->pc = 0x38424Cu;
            goto label_38424c;
        }
    }
    ctx->pc = 0x384234u;
label_384234:
    // 0x384234: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384238:
    // 0x384238: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38423c:
    // 0x38423c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_384240:
    // 0x384240: 0x24a50408  addiu       $a1, $a1, 0x408
    ctx->pc = 0x384240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1032));
label_384244:
    // 0x384244: 0xc0e3cea  jal         func_38F3A8
label_384248:
    if (ctx->pc == 0x384248u) {
        ctx->pc = 0x384248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384244u;
        // 0x384248: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38424Cu;
        goto label_38424c;
    }
    ctx->pc = 0x384244u;
    SET_GPR_U32(ctx, 31, 0x38424Cu);
    ctx->pc = 0x384248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384244u;
    // 0x384248: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384244u, 0x38424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38424Cu;
label_38424c:
    // 0x38424c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38424cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384250:
    // 0x384250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384254:
    // 0x384254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384258:
    // 0x384258: 0x3e00008  jr          $ra
label_38425c:
    if (ctx->pc == 0x38425Cu) {
        ctx->pc = 0x38425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384258u;
        // 0x38425c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384260u;
        goto label_384260;
    }
    ctx->pc = 0x384258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384258u;
        // 0x38425c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384260u;
label_384260:
    // 0x384260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_384264:
    // 0x384264: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384268:
    // 0x384268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38426c:
    // 0x38426c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38426cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384270:
    // 0x384270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384274:
    // 0x384274: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x384274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_384278:
    // 0x384278: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x384278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38427c:
    // 0x38427c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38427cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_384280:
    // 0x384280: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x384280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_384284:
    // 0x384284: 0x40f809  jalr        $v0
label_384288:
    if (ctx->pc == 0x384288u) {
        ctx->pc = 0x384288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384284u;
        // 0x384288: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38428Cu;
        goto label_38428c;
    }
    ctx->pc = 0x384284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38428Cu);
        ctx->pc = 0x384288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384284u;
        // 0x384288: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384284u, 0x38428Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38428Cu;
label_38428c:
    // 0x38428c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38428cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_384290:
    // 0x384290: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x384290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_384294:
    // 0x384294: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x384294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_384298:
    // 0x384298: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x384298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38429c:
    // 0x38429c: 0xc0f809  jalr        $a2
label_3842a0:
    if (ctx->pc == 0x3842A0u) {
        ctx->pc = 0x3842A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38429Cu;
        // 0x3842a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842A4u;
        goto label_3842a4;
    }
    ctx->pc = 0x38429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3842A4u);
        ctx->pc = 0x3842A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38429Cu;
        // 0x3842a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38429Cu, 0x3842A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3842A4u;
label_3842a4:
    // 0x3842a4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_3842a8:
    if (ctx->pc == 0x3842A8u) {
        ctx->pc = 0x3842A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842A4u;
        // 0x3842a8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842ACu;
        goto label_3842ac;
    }
    ctx->pc = 0x3842A4u;
    {
        const bool branch_taken_0x3842a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842A4u;
        // 0x3842a8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842a4) {
            ctx->pc = 0x384348u;
            goto label_384348;
        }
    }
    ctx->pc = 0x3842ACu;
label_3842ac:
    // 0x3842ac: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3842acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3842b0:
    // 0x3842b0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_3842b4:
    if (ctx->pc == 0x3842B4u) {
        ctx->pc = 0x3842B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842B0u;
        // 0x3842b4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842B8u;
        goto label_3842b8;
    }
    ctx->pc = 0x3842B0u;
    {
        const bool branch_taken_0x3842b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842B0u;
        // 0x3842b4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842b0) {
            ctx->pc = 0x384348u;
            goto label_384348;
        }
    }
    ctx->pc = 0x3842B8u;
label_3842b8:
    // 0x3842b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3842b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3842bc:
    // 0x3842bc: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x3842bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
label_3842c0:
    // 0x3842c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3842c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3842c4:
    // 0x3842c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3842c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3842c8:
    // 0x3842c8: 0x800008  jr          $a0
label_3842cc:
    if (ctx->pc == 0x3842CCu) {
        ctx->pc = 0x3842D0u;
        goto label_3842d0;
    }
    ctx->pc = 0x3842C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3842D0u: goto label_3842d0;
            case 0x3842E4u: goto label_3842e4;
            case 0x3842F8u: goto label_3842f8;
            case 0x38430Cu: goto label_38430c;
            case 0x384330u: goto label_384330;
            case 0x384348u: goto label_384348;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3842C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3842D0u;
label_3842d0:
    // 0x3842d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3842d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3842d4:
    // 0x3842d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3842d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3842d8:
    // 0x3842d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3842d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3842dc:
    // 0x3842dc: 0x10000010  b           . + 4 + (0x10 << 2)
label_3842e0:
    if (ctx->pc == 0x3842E0u) {
        ctx->pc = 0x3842E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842DCu;
        // 0x3842e0: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842E4u;
        goto label_3842e4;
    }
    ctx->pc = 0x3842DCu;
    {
        const bool branch_taken_0x3842dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842DCu;
        // 0x3842e0: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842dc) {
            ctx->pc = 0x384320u;
            goto label_384320;
        }
    }
    ctx->pc = 0x3842E4u;
label_3842e4:
    // 0x3842e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3842e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3842e8:
    // 0x3842e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3842e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3842ec:
    // 0x3842ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3842ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3842f0:
    // 0x3842f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_3842f4:
    if (ctx->pc == 0x3842F4u) {
        ctx->pc = 0x3842F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842F0u;
        // 0x3842f4: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842F8u;
        goto label_3842f8;
    }
    ctx->pc = 0x3842F0u;
    {
        const bool branch_taken_0x3842f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842F0u;
        // 0x3842f4: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842f0) {
            ctx->pc = 0x384320u;
            goto label_384320;
        }
    }
    ctx->pc = 0x3842F8u;
label_3842f8:
    // 0x3842f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3842f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3842fc:
    // 0x3842fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3842fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384300:
    // 0x384300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_384304:
    // 0x384304: 0x10000006  b           . + 4 + (0x6 << 2)
label_384308:
    if (ctx->pc == 0x384308u) {
        ctx->pc = 0x384308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384304u;
        // 0x384308: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38430Cu;
        goto label_38430c;
    }
    ctx->pc = 0x384304u;
    {
        const bool branch_taken_0x384304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384304u;
        // 0x384308: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384304) {
            ctx->pc = 0x384320u;
            goto label_384320;
        }
    }
    ctx->pc = 0x38430Cu;
label_38430c:
    // 0x38430c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38430cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384310:
    // 0x384310: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384310u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384314:
    // 0x384314: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x384314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_384318:
    // 0x384318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38431c:
    // 0x38431c: 0x24a50458  addiu       $a1, $a1, 0x458
    ctx->pc = 0x38431cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1112));
label_384320:
    // 0x384320: 0xc0e3cea  jal         func_38F3A8
label_384324:
    if (ctx->pc == 0x384324u) {
        ctx->pc = 0x384324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384320u;
        // 0x384324: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384328u;
        goto label_384328;
    }
    ctx->pc = 0x384320u;
    SET_GPR_U32(ctx, 31, 0x384328u);
    ctx->pc = 0x384324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384320u;
    // 0x384324: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384320u, 0x384328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384328u;
label_384328:
    // 0x384328: 0x10000008  b           . + 4 + (0x8 << 2)
label_38432c:
    if (ctx->pc == 0x38432Cu) {
        ctx->pc = 0x38432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384328u;
        // 0x38432c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384330u;
        goto label_384330;
    }
    ctx->pc = 0x384328u;
    {
        const bool branch_taken_0x384328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384328u;
        // 0x38432c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384328) {
            ctx->pc = 0x38434Cu;
            goto label_38434c;
        }
    }
    ctx->pc = 0x384330u;
label_384330:
    // 0x384330: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384334:
    // 0x384334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384338:
    // 0x384338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38433c:
    // 0x38433c: 0x24a50470  addiu       $a1, $a1, 0x470
    ctx->pc = 0x38433cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
label_384340:
    // 0x384340: 0xc0e3cea  jal         func_38F3A8
label_384344:
    if (ctx->pc == 0x384344u) {
        ctx->pc = 0x384344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384340u;
        // 0x384344: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384348u;
        goto label_384348;
    }
    ctx->pc = 0x384340u;
    SET_GPR_U32(ctx, 31, 0x384348u);
    ctx->pc = 0x384344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384340u;
    // 0x384344: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384340u, 0x384348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384348u;
label_384348:
    // 0x384348: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38434c:
    // 0x38434c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38434cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384350:
    // 0x384350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384354:
    // 0x384354: 0x3e00008  jr          $ra
label_384358:
    if (ctx->pc == 0x384358u) {
        ctx->pc = 0x384358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384354u;
        // 0x384358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38435Cu;
        goto label_38435c;
    }
    ctx->pc = 0x384354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384354u;
        // 0x384358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38435Cu;
label_38435c:
    // 0x38435c: 0x0  nop
    ctx->pc = 0x38435cu;
    // NOP
label_384360:
    // 0x384360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x384360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_384364:
    // 0x384364: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x384364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_384368:
    // 0x384368: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x384368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38436c:
    // 0x38436c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38436cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384370:
    // 0x384370: 0x14c20011  bne         $a2, $v0, . + 4 + (0x11 << 2)
label_384374:
    if (ctx->pc == 0x384374u) {
        ctx->pc = 0x384374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384370u;
        // 0x384374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384378u;
        goto label_384378;
    }
    ctx->pc = 0x384370u;
    {
        const bool branch_taken_0x384370 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x384374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384370u;
        // 0x384374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384370) {
            ctx->pc = 0x3843B8u;
            goto label_3843b8;
        }
    }
    ctx->pc = 0x384378u;
label_384378:
    // 0x384378: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x384378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38437c:
    // 0x38437c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38437cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384380:
    // 0x384380: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x384380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_384384:
    // 0x384384: 0x40f809  jalr        $v0
label_384388:
    if (ctx->pc == 0x384388u) {
        ctx->pc = 0x384388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384384u;
        // 0x384388: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38438Cu;
        goto label_38438c;
    }
    ctx->pc = 0x384384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38438Cu);
        ctx->pc = 0x384388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384384u;
        // 0x384388: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384384u, 0x38438Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38438Cu;
label_38438c:
    // 0x38438c: 0x8f852994  lw          $a1, 0x2994($gp)
    ctx->pc = 0x38438cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10644)));
label_384390:
    // 0x384390: 0xc1eb932  jal         func_7AE4C8
label_384394:
    if (ctx->pc == 0x384394u) {
        ctx->pc = 0x384394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384390u;
        // 0x384394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384398u;
        goto label_384398;
    }
    ctx->pc = 0x384390u;
    SET_GPR_U32(ctx, 31, 0x384398u);
    ctx->pc = 0x384394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384390u;
    // 0x384394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x384390u, 0x384398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384398u;
label_384398:
    // 0x384398: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_38439c:
    if (ctx->pc == 0x38439Cu) {
        ctx->pc = 0x38439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384398u;
        // 0x38439c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3843A0u;
        goto label_3843a0;
    }
    ctx->pc = 0x384398u;
    {
        const bool branch_taken_0x384398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x384398) {
            ctx->pc = 0x38439Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384398u;
            // 0x38439c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3843BCu;
            goto label_3843bc;
        }
    }
    ctx->pc = 0x3843A0u;
label_3843a0:
    // 0x3843a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3843a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3843a4:
    // 0x3843a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3843a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3843a8:
    // 0x3843a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3843a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3843ac:
    // 0x3843ac: 0x24a504b0  addiu       $a1, $a1, 0x4B0
    ctx->pc = 0x3843acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1200));
label_3843b0:
    // 0x3843b0: 0xc0e3cea  jal         func_38F3A8
label_3843b4:
    if (ctx->pc == 0x3843B4u) {
        ctx->pc = 0x3843B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843B0u;
        // 0x3843b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3843B8u;
        goto label_3843b8;
    }
    ctx->pc = 0x3843B0u;
    SET_GPR_U32(ctx, 31, 0x3843B8u);
    ctx->pc = 0x3843B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3843B0u;
    // 0x3843b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3843B0u, 0x3843B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3843B8u;
label_3843b8:
    // 0x3843b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3843b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3843bc:
    // 0x3843bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3843bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3843c0:
    // 0x3843c0: 0x3e00008  jr          $ra
label_3843c4:
    if (ctx->pc == 0x3843C4u) {
        ctx->pc = 0x3843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843C0u;
        // 0x3843c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3843C8u;
        goto label_fallthrough_0x3843c0;
    }
    ctx->pc = 0x3843C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843C0u;
        // 0x3843c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3843C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3843c0:
    ctx->pc = 0x3843C8u;
}
