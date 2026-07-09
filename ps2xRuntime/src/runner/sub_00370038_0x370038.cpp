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

// Function: sub_00370038
// Address: 0x370038 - 0x3703d8
void sub_00370038_0x370038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00370038_0x370038");
#endif

    switch (ctx->pc) {
        case 0x370038u: goto label_370038;
        case 0x37003cu: goto label_37003c;
        case 0x370040u: goto label_370040;
        case 0x370044u: goto label_370044;
        case 0x370048u: goto label_370048;
        case 0x37004cu: goto label_37004c;
        case 0x370050u: goto label_370050;
        case 0x370054u: goto label_370054;
        case 0x370058u: goto label_370058;
        case 0x37005cu: goto label_37005c;
        case 0x370060u: goto label_370060;
        case 0x370064u: goto label_370064;
        case 0x370068u: goto label_370068;
        case 0x37006cu: goto label_37006c;
        case 0x370070u: goto label_370070;
        case 0x370074u: goto label_370074;
        case 0x370078u: goto label_370078;
        case 0x37007cu: goto label_37007c;
        case 0x370080u: goto label_370080;
        case 0x370084u: goto label_370084;
        case 0x370088u: goto label_370088;
        case 0x37008cu: goto label_37008c;
        case 0x370090u: goto label_370090;
        case 0x370094u: goto label_370094;
        case 0x370098u: goto label_370098;
        case 0x37009cu: goto label_37009c;
        case 0x3700a0u: goto label_3700a0;
        case 0x3700a4u: goto label_3700a4;
        case 0x3700a8u: goto label_3700a8;
        case 0x3700acu: goto label_3700ac;
        case 0x3700b0u: goto label_3700b0;
        case 0x3700b4u: goto label_3700b4;
        case 0x3700b8u: goto label_3700b8;
        case 0x3700bcu: goto label_3700bc;
        case 0x3700c0u: goto label_3700c0;
        case 0x3700c4u: goto label_3700c4;
        case 0x3700c8u: goto label_3700c8;
        case 0x3700ccu: goto label_3700cc;
        case 0x3700d0u: goto label_3700d0;
        case 0x3700d4u: goto label_3700d4;
        case 0x3700d8u: goto label_3700d8;
        case 0x3700dcu: goto label_3700dc;
        case 0x3700e0u: goto label_3700e0;
        case 0x3700e4u: goto label_3700e4;
        case 0x3700e8u: goto label_3700e8;
        case 0x3700ecu: goto label_3700ec;
        case 0x3700f0u: goto label_3700f0;
        case 0x3700f4u: goto label_3700f4;
        case 0x3700f8u: goto label_3700f8;
        case 0x3700fcu: goto label_3700fc;
        case 0x370100u: goto label_370100;
        case 0x370104u: goto label_370104;
        case 0x370108u: goto label_370108;
        case 0x37010cu: goto label_37010c;
        case 0x370110u: goto label_370110;
        case 0x370114u: goto label_370114;
        case 0x370118u: goto label_370118;
        case 0x37011cu: goto label_37011c;
        case 0x370120u: goto label_370120;
        case 0x370124u: goto label_370124;
        case 0x370128u: goto label_370128;
        case 0x37012cu: goto label_37012c;
        case 0x370130u: goto label_370130;
        case 0x370134u: goto label_370134;
        case 0x370138u: goto label_370138;
        case 0x37013cu: goto label_37013c;
        case 0x370140u: goto label_370140;
        case 0x370144u: goto label_370144;
        case 0x370148u: goto label_370148;
        case 0x37014cu: goto label_37014c;
        case 0x370150u: goto label_370150;
        case 0x370154u: goto label_370154;
        case 0x370158u: goto label_370158;
        case 0x37015cu: goto label_37015c;
        case 0x370160u: goto label_370160;
        case 0x370164u: goto label_370164;
        case 0x370168u: goto label_370168;
        case 0x37016cu: goto label_37016c;
        case 0x370170u: goto label_370170;
        case 0x370174u: goto label_370174;
        case 0x370178u: goto label_370178;
        case 0x37017cu: goto label_37017c;
        case 0x370180u: goto label_370180;
        case 0x370184u: goto label_370184;
        case 0x370188u: goto label_370188;
        case 0x37018cu: goto label_37018c;
        case 0x370190u: goto label_370190;
        case 0x370194u: goto label_370194;
        case 0x370198u: goto label_370198;
        case 0x37019cu: goto label_37019c;
        case 0x3701a0u: goto label_3701a0;
        case 0x3701a4u: goto label_3701a4;
        case 0x3701a8u: goto label_3701a8;
        case 0x3701acu: goto label_3701ac;
        case 0x3701b0u: goto label_3701b0;
        case 0x3701b4u: goto label_3701b4;
        case 0x3701b8u: goto label_3701b8;
        case 0x3701bcu: goto label_3701bc;
        case 0x3701c0u: goto label_3701c0;
        case 0x3701c4u: goto label_3701c4;
        case 0x3701c8u: goto label_3701c8;
        case 0x3701ccu: goto label_3701cc;
        case 0x3701d0u: goto label_3701d0;
        case 0x3701d4u: goto label_3701d4;
        case 0x3701d8u: goto label_3701d8;
        case 0x3701dcu: goto label_3701dc;
        case 0x3701e0u: goto label_3701e0;
        case 0x3701e4u: goto label_3701e4;
        case 0x3701e8u: goto label_3701e8;
        case 0x3701ecu: goto label_3701ec;
        case 0x3701f0u: goto label_3701f0;
        case 0x3701f4u: goto label_3701f4;
        case 0x3701f8u: goto label_3701f8;
        case 0x3701fcu: goto label_3701fc;
        case 0x370200u: goto label_370200;
        case 0x370204u: goto label_370204;
        case 0x370208u: goto label_370208;
        case 0x37020cu: goto label_37020c;
        case 0x370210u: goto label_370210;
        case 0x370214u: goto label_370214;
        case 0x370218u: goto label_370218;
        case 0x37021cu: goto label_37021c;
        case 0x370220u: goto label_370220;
        case 0x370224u: goto label_370224;
        case 0x370228u: goto label_370228;
        case 0x37022cu: goto label_37022c;
        case 0x370230u: goto label_370230;
        case 0x370234u: goto label_370234;
        case 0x370238u: goto label_370238;
        case 0x37023cu: goto label_37023c;
        case 0x370240u: goto label_370240;
        case 0x370244u: goto label_370244;
        case 0x370248u: goto label_370248;
        case 0x37024cu: goto label_37024c;
        case 0x370250u: goto label_370250;
        case 0x370254u: goto label_370254;
        case 0x370258u: goto label_370258;
        case 0x37025cu: goto label_37025c;
        case 0x370260u: goto label_370260;
        case 0x370264u: goto label_370264;
        case 0x370268u: goto label_370268;
        case 0x37026cu: goto label_37026c;
        case 0x370270u: goto label_370270;
        case 0x370274u: goto label_370274;
        case 0x370278u: goto label_370278;
        case 0x37027cu: goto label_37027c;
        case 0x370280u: goto label_370280;
        case 0x370284u: goto label_370284;
        case 0x370288u: goto label_370288;
        case 0x37028cu: goto label_37028c;
        case 0x370290u: goto label_370290;
        case 0x370294u: goto label_370294;
        case 0x370298u: goto label_370298;
        case 0x37029cu: goto label_37029c;
        case 0x3702a0u: goto label_3702a0;
        case 0x3702a4u: goto label_3702a4;
        case 0x3702a8u: goto label_3702a8;
        case 0x3702acu: goto label_3702ac;
        case 0x3702b0u: goto label_3702b0;
        case 0x3702b4u: goto label_3702b4;
        case 0x3702b8u: goto label_3702b8;
        case 0x3702bcu: goto label_3702bc;
        case 0x3702c0u: goto label_3702c0;
        case 0x3702c4u: goto label_3702c4;
        case 0x3702c8u: goto label_3702c8;
        case 0x3702ccu: goto label_3702cc;
        case 0x3702d0u: goto label_3702d0;
        case 0x3702d4u: goto label_3702d4;
        case 0x3702d8u: goto label_3702d8;
        case 0x3702dcu: goto label_3702dc;
        case 0x3702e0u: goto label_3702e0;
        case 0x3702e4u: goto label_3702e4;
        case 0x3702e8u: goto label_3702e8;
        case 0x3702ecu: goto label_3702ec;
        case 0x3702f0u: goto label_3702f0;
        case 0x3702f4u: goto label_3702f4;
        case 0x3702f8u: goto label_3702f8;
        case 0x3702fcu: goto label_3702fc;
        case 0x370300u: goto label_370300;
        case 0x370304u: goto label_370304;
        case 0x370308u: goto label_370308;
        case 0x37030cu: goto label_37030c;
        case 0x370310u: goto label_370310;
        case 0x370314u: goto label_370314;
        case 0x370318u: goto label_370318;
        case 0x37031cu: goto label_37031c;
        case 0x370320u: goto label_370320;
        case 0x370324u: goto label_370324;
        case 0x370328u: goto label_370328;
        case 0x37032cu: goto label_37032c;
        case 0x370330u: goto label_370330;
        case 0x370334u: goto label_370334;
        case 0x370338u: goto label_370338;
        case 0x37033cu: goto label_37033c;
        case 0x370340u: goto label_370340;
        case 0x370344u: goto label_370344;
        case 0x370348u: goto label_370348;
        case 0x37034cu: goto label_37034c;
        case 0x370350u: goto label_370350;
        case 0x370354u: goto label_370354;
        case 0x370358u: goto label_370358;
        case 0x37035cu: goto label_37035c;
        case 0x370360u: goto label_370360;
        case 0x370364u: goto label_370364;
        case 0x370368u: goto label_370368;
        case 0x37036cu: goto label_37036c;
        case 0x370370u: goto label_370370;
        case 0x370374u: goto label_370374;
        case 0x370378u: goto label_370378;
        case 0x37037cu: goto label_37037c;
        case 0x370380u: goto label_370380;
        case 0x370384u: goto label_370384;
        case 0x370388u: goto label_370388;
        case 0x37038cu: goto label_37038c;
        case 0x370390u: goto label_370390;
        case 0x370394u: goto label_370394;
        case 0x370398u: goto label_370398;
        case 0x37039cu: goto label_37039c;
        case 0x3703a0u: goto label_3703a0;
        case 0x3703a4u: goto label_3703a4;
        case 0x3703a8u: goto label_3703a8;
        case 0x3703acu: goto label_3703ac;
        case 0x3703b0u: goto label_3703b0;
        case 0x3703b4u: goto label_3703b4;
        case 0x3703b8u: goto label_3703b8;
        case 0x3703bcu: goto label_3703bc;
        case 0x3703c0u: goto label_3703c0;
        case 0x3703c4u: goto label_3703c4;
        case 0x3703c8u: goto label_3703c8;
        case 0x3703ccu: goto label_3703cc;
        case 0x3703d0u: goto label_3703d0;
        case 0x3703d4u: goto label_3703d4;
        default: break;
    }

    ctx->pc = 0x370038u;

label_370038:
    // 0x370038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37003c:
    // 0x37003c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37003cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370040:
    // 0x370040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370044:
    // 0x370044: 0xc0ddc26  jal         func_377098
label_370048:
    if (ctx->pc == 0x370048u) {
        ctx->pc = 0x370048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370044u;
        // 0x370048: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37004Cu;
        goto label_37004c;
    }
    ctx->pc = 0x370044u;
    SET_GPR_U32(ctx, 31, 0x37004Cu);
    ctx->pc = 0x370048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370044u;
    // 0x370048: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377098u, 0x370044u, 0x37004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37004Cu;
label_37004c:
    // 0x37004c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37004cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370050:
    // 0x370050: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x370050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370054:
    // 0x370054: 0x2463bc00  addiu       $v1, $v1, -0x4400
    ctx->pc = 0x370054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949888));
label_370058:
    // 0x370058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37005c:
    // 0x37005c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37005cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_370060:
    // 0x370060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370064:
    // 0x370064: 0x3e00008  jr          $ra
label_370068:
    if (ctx->pc == 0x370068u) {
        ctx->pc = 0x370068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370064u;
        // 0x370068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37006Cu;
        goto label_37006c;
    }
    ctx->pc = 0x370064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370064u;
        // 0x370068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37006Cu;
label_37006c:
    // 0x37006c: 0x0  nop
    ctx->pc = 0x37006cu;
    // NOP
label_370070:
    // 0x370070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_370074:
    // 0x370074: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_370078:
    // 0x370078: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37007c:
    // 0x37007c: 0x2442bc00  addiu       $v0, $v0, -0x4400
    ctx->pc = 0x37007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949888));
label_370080:
    // 0x370080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370084:
    // 0x370084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370088:
    // 0x370088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37008c:
    // 0x37008c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37008cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370090:
    // 0x370090: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x370090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_370094:
    // 0x370094: 0xc0ddc34  jal         func_3770D0
label_370098:
    if (ctx->pc == 0x370098u) {
        ctx->pc = 0x370098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370094u;
        // 0x370098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37009Cu;
        goto label_37009c;
    }
    ctx->pc = 0x370094u;
    SET_GPR_U32(ctx, 31, 0x37009Cu);
    ctx->pc = 0x370098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370094u;
    // 0x370098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x370094u, 0x37009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37009Cu;
label_37009c:
    // 0x37009c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37009cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3700a0:
    // 0x3700a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3700a4:
    if (ctx->pc == 0x3700A4u) {
        ctx->pc = 0x3700A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700A0u;
        // 0x3700a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3700A8u;
        goto label_3700a8;
    }
    ctx->pc = 0x3700A0u;
    {
        const bool branch_taken_0x3700a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3700A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700A0u;
        // 0x3700a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3700a0) {
            ctx->pc = 0x3700B4u;
            goto label_3700b4;
        }
    }
    ctx->pc = 0x3700A8u;
label_3700a8:
    // 0x3700a8: 0xc115cfa  jal         func_4573E8
label_3700ac:
    if (ctx->pc == 0x3700ACu) {
        ctx->pc = 0x3700ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700A8u;
        // 0x3700ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3700B0u;
        goto label_3700b0;
    }
    ctx->pc = 0x3700A8u;
    SET_GPR_U32(ctx, 31, 0x3700B0u);
    ctx->pc = 0x3700ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3700A8u;
    // 0x3700ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3700A8u, 0x3700B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3700B0u;
label_3700b0:
    // 0x3700b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3700b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3700b4:
    // 0x3700b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3700b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3700b8:
    // 0x3700b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3700b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3700bc:
    // 0x3700bc: 0x3e00008  jr          $ra
label_3700c0:
    if (ctx->pc == 0x3700C0u) {
        ctx->pc = 0x3700C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700BCu;
        // 0x3700c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3700C4u;
        goto label_3700c4;
    }
    ctx->pc = 0x3700BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3700C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700BCu;
        // 0x3700c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3700BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3700C4u;
label_3700c4:
    // 0x3700c4: 0x0  nop
    ctx->pc = 0x3700c4u;
    // NOP
label_3700c8:
    // 0x3700c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3700c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3700cc:
    // 0x3700cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3700ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3700d0:
    // 0x3700d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3700d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3700d4:
    // 0x3700d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3700d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3700d8:
    // 0x3700d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3700d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3700dc:
    // 0x3700dc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3700dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3700e0:
    // 0x3700e0: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3700e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3700e4:
    // 0x3700e4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3700e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3700e8:
    // 0x3700e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3700e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3700ec:
    // 0x3700ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3700ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3700f0:
    // 0x3700f0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3700f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3700f4:
    // 0x3700f4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3700f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3700f8:
    // 0x3700f8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3700f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3700fc:
    // 0x3700fc: 0x40f809  jalr        $v0
label_370100:
    if (ctx->pc == 0x370100u) {
        ctx->pc = 0x370100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700FCu;
        // 0x370100: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370104u;
        goto label_370104;
    }
    ctx->pc = 0x3700FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370104u);
        ctx->pc = 0x370100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700FCu;
        // 0x370100: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3700FCu, 0x370104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370104u;
label_370104:
    // 0x370104: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x370104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370108:
    // 0x370108: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x370108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37010c:
    // 0x37010c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x37010cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_370110:
    // 0x370110: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x370110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_370114:
    // 0x370114: 0x40f809  jalr        $v0
label_370118:
    if (ctx->pc == 0x370118u) {
        ctx->pc = 0x370118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370114u;
        // 0x370118: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37011Cu;
        goto label_37011c;
    }
    ctx->pc = 0x370114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37011Cu);
        ctx->pc = 0x370118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370114u;
        // 0x370118: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370114u, 0x37011Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37011Cu;
label_37011c:
    // 0x37011c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_370120:
    if (ctx->pc == 0x370120u) {
        ctx->pc = 0x370120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37011Cu;
        // 0x370120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370124u;
        goto label_370124;
    }
    ctx->pc = 0x37011Cu;
    {
        const bool branch_taken_0x37011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37011Cu;
        // 0x370120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37011c) {
            ctx->pc = 0x37013Cu;
            goto label_37013c;
        }
    }
    ctx->pc = 0x370124u;
label_370124:
    // 0x370124: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_370128:
    // 0x370128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x370128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37012c:
    // 0x37012c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x37012cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_370130:
    // 0x370130: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x370130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_370134:
    // 0x370134: 0x1000009a  b           . + 4 + (0x9A << 2)
label_370138:
    if (ctx->pc == 0x370138u) {
        ctx->pc = 0x370138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370134u;
        // 0x370138: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37013Cu;
        goto label_37013c;
    }
    ctx->pc = 0x370134u;
    {
        const bool branch_taken_0x370134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370134u;
        // 0x370138: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370134) {
            ctx->pc = 0x3703A0u;
            goto label_3703a0;
        }
    }
    ctx->pc = 0x37013Cu;
label_37013c:
    // 0x37013c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x37013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_370140:
    // 0x370140: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x370140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_370144:
    // 0x370144: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x370144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_370148:
    // 0x370148: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x370148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37014c:
    // 0x37014c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x37014cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_370150:
    // 0x370150: 0x8c70002c  lw          $s0, 0x2C($v1)
    ctx->pc = 0x370150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_370154:
    // 0x370154: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x370154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_370158:
    // 0x370158: 0x84c40020  lh          $a0, 0x20($a2)
    ctx->pc = 0x370158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
label_37015c:
    // 0x37015c: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x37015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_370160:
    // 0x370160: 0x40f809  jalr        $v0
label_370164:
    if (ctx->pc == 0x370164u) {
        ctx->pc = 0x370164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370160u;
        // 0x370164: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370168u;
        goto label_370168;
    }
    ctx->pc = 0x370160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370168u);
        ctx->pc = 0x370164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370160u;
        // 0x370164: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370160u, 0x370168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370168u;
label_370168:
    // 0x370168: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_37016c:
    if (ctx->pc == 0x37016Cu) {
        ctx->pc = 0x37016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370168u;
        // 0x37016c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370170u;
        goto label_370170;
    }
    ctx->pc = 0x370168u;
    {
        const bool branch_taken_0x370168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370168u;
        // 0x37016c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370168) {
            ctx->pc = 0x370188u;
            goto label_370188;
        }
    }
    ctx->pc = 0x370170u;
label_370170:
    // 0x370170: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_370174:
    // 0x370174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x370174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370178:
    // 0x370178: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x370178u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37017c:
    // 0x37017c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x37017cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_370180:
    // 0x370180: 0x10000087  b           . + 4 + (0x87 << 2)
label_370184:
    if (ctx->pc == 0x370184u) {
        ctx->pc = 0x370184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370180u;
        // 0x370184: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370188u;
        goto label_370188;
    }
    ctx->pc = 0x370180u;
    {
        const bool branch_taken_0x370180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370180u;
        // 0x370184: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370180) {
            ctx->pc = 0x3703A0u;
            goto label_3703a0;
        }
    }
    ctx->pc = 0x370188u;
label_370188:
    // 0x370188: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_37018c:
    // 0x37018c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37018cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_370190:
    // 0x370190: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x370190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_370194:
    // 0x370194: 0x40f809  jalr        $v0
label_370198:
    if (ctx->pc == 0x370198u) {
        ctx->pc = 0x370198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370194u;
        // 0x370198: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37019Cu;
        goto label_37019c;
    }
    ctx->pc = 0x370194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37019Cu);
        ctx->pc = 0x370198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370194u;
        // 0x370198: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370194u, 0x37019Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37019Cu;
label_37019c:
    // 0x37019c: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x37019cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3701a0:
    // 0x3701a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3701a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3701a4:
    // 0x3701a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3701a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3701a8:
    // 0x3701a8: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x3701a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_3701ac:
    // 0x3701ac: 0xc0d492e  jal         func_3524B8
label_3701b0:
    if (ctx->pc == 0x3701B0u) {
        ctx->pc = 0x3701B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701ACu;
        // 0x3701b0: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3701B4u;
        goto label_3701b4;
    }
    ctx->pc = 0x3701ACu;
    SET_GPR_U32(ctx, 31, 0x3701B4u);
    ctx->pc = 0x3701B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3701ACu;
    // 0x3701b0: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3524B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3524B8u, 0x3701ACu, 0x3701B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3701B4u;
label_3701b4:
    // 0x3701b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3701b8:
    if (ctx->pc == 0x3701B8u) {
        ctx->pc = 0x3701B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701B4u;
        // 0x3701b8: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3701BCu;
        goto label_3701bc;
    }
    ctx->pc = 0x3701B4u;
    {
        const bool branch_taken_0x3701b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3701B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701B4u;
        // 0x3701b8: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3701b4) {
            ctx->pc = 0x3701D8u;
            goto label_3701d8;
        }
    }
    ctx->pc = 0x3701BCu;
label_3701bc:
    // 0x3701bc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3701bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3701c0:
    // 0x3701c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3701c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3701c4:
    // 0x3701c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3701c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3701c8:
    // 0x3701c8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3701c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3701cc:
    // 0x3701cc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3701ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3701d0:
    // 0x3701d0: 0x10000073  b           . + 4 + (0x73 << 2)
label_3701d4:
    if (ctx->pc == 0x3701D4u) {
        ctx->pc = 0x3701D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701D0u;
        // 0x3701d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3701D8u;
        goto label_3701d8;
    }
    ctx->pc = 0x3701D0u;
    {
        const bool branch_taken_0x3701d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3701D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701D0u;
        // 0x3701d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3701d0) {
            ctx->pc = 0x3703A0u;
            goto label_3703a0;
        }
    }
    ctx->pc = 0x3701D8u;
label_3701d8:
    // 0x3701d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3701d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3701dc:
    // 0x3701dc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3701dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3701e0:
    // 0x3701e0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3701e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3701e4:
    // 0x3701e4: 0x40f809  jalr        $v0
label_3701e8:
    if (ctx->pc == 0x3701E8u) {
        ctx->pc = 0x3701E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701E4u;
        // 0x3701e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3701ECu;
        goto label_3701ec;
    }
    ctx->pc = 0x3701E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3701ECu);
        ctx->pc = 0x3701E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701E4u;
        // 0x3701e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3701E4u, 0x3701ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3701ECu;
label_3701ec:
    // 0x3701ec: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
label_3701f0:
    if (ctx->pc == 0x3701F0u) {
        ctx->pc = 0x3701F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701ECu;
        // 0x3701f0: 0x8f9020f0  lw          $s0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3701F4u;
        goto label_3701f4;
    }
    ctx->pc = 0x3701ECu;
    {
        const bool branch_taken_0x3701ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3701F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3701ECu;
        // 0x3701f0: 0x8f9020f0  lw          $s0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3701ec) {
            ctx->pc = 0x3703B0u;
            goto label_3703b0;
        }
    }
    ctx->pc = 0x3701F4u;
label_3701f4:
    // 0x3701f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3701f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3701f8:
    // 0x3701f8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3701f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3701fc:
    // 0x3701fc: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3701fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_370200:
    // 0x370200: 0x40f809  jalr        $v0
label_370204:
    if (ctx->pc == 0x370204u) {
        ctx->pc = 0x370204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370200u;
        // 0x370204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370208u;
        goto label_370208;
    }
    ctx->pc = 0x370200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370208u);
        ctx->pc = 0x370204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370200u;
        // 0x370204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370200u, 0x370208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370208u;
label_370208:
    // 0x370208: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x370208u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37020c:
    // 0x37020c: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x37020cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_370210:
    // 0x370210: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x370210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_370214:
    // 0x370214: 0x8f8628dc  lw          $a2, 0x28DC($gp)
    ctx->pc = 0x370214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_370218:
    // 0x370218: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x370218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_37021c:
    // 0x37021c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x37021cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_370220:
    // 0x370220: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x370220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_370224:
    // 0x370224: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x370224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_370228:
    // 0x370228: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x370228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37022c:
    // 0x37022c: 0x40f809  jalr        $v0
label_370230:
    if (ctx->pc == 0x370230u) {
        ctx->pc = 0x370230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37022Cu;
        // 0x370230: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370234u;
        goto label_370234;
    }
    ctx->pc = 0x37022Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370234u);
        ctx->pc = 0x370230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37022Cu;
        // 0x370230: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37022Cu, 0x370234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370234u;
label_370234:
    // 0x370234: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370238:
    // 0x370238: 0x50a0003f  beql        $a1, $zero, . + 4 + (0x3F << 2)
label_37023c:
    if (ctx->pc == 0x37023Cu) {
        ctx->pc = 0x37023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370238u;
        // 0x37023c: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370240u;
        goto label_370240;
    }
    ctx->pc = 0x370238u;
    {
        const bool branch_taken_0x370238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x370238) {
            ctx->pc = 0x37023Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370238u;
            // 0x37023c: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370338u;
            goto label_370338;
        }
    }
    ctx->pc = 0x370240u;
label_370240:
    // 0x370240: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x370240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_370244:
    // 0x370244: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x370244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_370248:
    // 0x370248: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x370248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_37024c:
    // 0x37024c: 0x40f809  jalr        $v0
label_370250:
    if (ctx->pc == 0x370250u) {
        ctx->pc = 0x370250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37024Cu;
        // 0x370250: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370254u;
        goto label_370254;
    }
    ctx->pc = 0x37024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370254u);
        ctx->pc = 0x370250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37024Cu;
        // 0x370250: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37024Cu, 0x370254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370254u;
label_370254:
    // 0x370254: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x370254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370258:
    // 0x370258: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x370258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_37025c:
    // 0x37025c: 0x12a20035  beq         $s5, $v0, . + 4 + (0x35 << 2)
label_370260:
    if (ctx->pc == 0x370260u) {
        ctx->pc = 0x370260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37025Cu;
        // 0x370260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370264u;
        goto label_370264;
    }
    ctx->pc = 0x37025Cu;
    {
        const bool branch_taken_0x37025c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x370260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37025Cu;
        // 0x370260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37025c) {
            ctx->pc = 0x370334u;
            goto label_370334;
        }
    }
    ctx->pc = 0x370264u;
label_370264:
    // 0x370264: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_370268:
    // 0x370268: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x370268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37026c:
    // 0x37026c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37026cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_370270:
    // 0x370270: 0x40f809  jalr        $v0
label_370274:
    if (ctx->pc == 0x370274u) {
        ctx->pc = 0x370274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370270u;
        // 0x370274: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370278u;
        goto label_370278;
    }
    ctx->pc = 0x370270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370278u);
        ctx->pc = 0x370274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370270u;
        // 0x370274: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370270u, 0x370278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370278u;
label_370278:
    // 0x370278: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x370278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37027c:
    // 0x37027c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
label_370280:
    if (ctx->pc == 0x370280u) {
        ctx->pc = 0x370280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37027Cu;
        // 0x370280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370284u;
        goto label_370284;
    }
    ctx->pc = 0x37027Cu;
    {
        const bool branch_taken_0x37027c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37027Cu;
        // 0x370280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37027c) {
            ctx->pc = 0x3702A4u;
            goto label_3702a4;
        }
    }
    ctx->pc = 0x370284u;
label_370284:
    // 0x370284: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x370284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_370288:
    // 0x370288: 0x8f852f1c  lw          $a1, 0x2F1C($gp)
    ctx->pc = 0x370288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12060)));
label_37028c:
    // 0x37028c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37028cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_370290:
    // 0x370290: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x370290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_370294:
    // 0x370294: 0x40f809  jalr        $v0
label_370298:
    if (ctx->pc == 0x370298u) {
        ctx->pc = 0x370298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370294u;
        // 0x370298: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37029Cu;
        goto label_37029c;
    }
    ctx->pc = 0x370294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37029Cu);
        ctx->pc = 0x370298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370294u;
        // 0x370298: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370294u, 0x37029Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37029Cu;
label_37029c:
    // 0x37029c: 0x1000000c  b           . + 4 + (0xC << 2)
label_3702a0:
    if (ctx->pc == 0x3702A0u) {
        ctx->pc = 0x3702A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37029Cu;
        // 0x3702a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3702A4u;
        goto label_3702a4;
    }
    ctx->pc = 0x37029Cu;
    {
        const bool branch_taken_0x37029c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3702A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37029Cu;
        // 0x3702a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37029c) {
            ctx->pc = 0x3702D0u;
            goto label_3702d0;
        }
    }
    ctx->pc = 0x3702A4u;
label_3702a4:
    // 0x3702a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3702a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3702a8:
    // 0x3702a8: 0xc0da52c  jal         func_3694B0
label_3702ac:
    if (ctx->pc == 0x3702ACu) {
        ctx->pc = 0x3702ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702A8u;
        // 0x3702ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3702B0u;
        goto label_3702b0;
    }
    ctx->pc = 0x3702A8u;
    SET_GPR_U32(ctx, 31, 0x3702B0u);
    ctx->pc = 0x3702ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3702A8u;
    // 0x3702ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3702A8u, 0x3702B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3702B0u;
label_3702b0:
    // 0x3702b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3702b4:
    if (ctx->pc == 0x3702B4u) {
        ctx->pc = 0x3702B8u;
        goto label_3702b8;
    }
    ctx->pc = 0x3702B0u;
    {
        const bool branch_taken_0x3702b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3702b0) {
            ctx->pc = 0x3702D0u;
            goto label_3702d0;
        }
    }
    ctx->pc = 0x3702B8u;
label_3702b8:
    // 0x3702b8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3702b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3702bc:
    // 0x3702bc: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3702bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3702c0:
    // 0x3702c0: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3702c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3702c4:
    // 0x3702c4: 0x40f809  jalr        $v0
label_3702c8:
    if (ctx->pc == 0x3702C8u) {
        ctx->pc = 0x3702C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702C4u;
        // 0x3702c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3702CCu;
        goto label_3702cc;
    }
    ctx->pc = 0x3702C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3702CCu);
        ctx->pc = 0x3702C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702C4u;
        // 0x3702c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3702C4u, 0x3702CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3702CCu;
label_3702cc:
    // 0x3702cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3702ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3702d0:
    // 0x3702d0: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_3702d4:
    if (ctx->pc == 0x3702D4u) {
        ctx->pc = 0x3702D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702D0u;
        // 0x3702d4: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3702D8u;
        goto label_3702d8;
    }
    ctx->pc = 0x3702D0u;
    {
        const bool branch_taken_0x3702d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3702D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702D0u;
        // 0x3702d4: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3702d0) {
            ctx->pc = 0x370338u;
            goto label_370338;
        }
    }
    ctx->pc = 0x3702D8u;
label_3702d8:
    // 0x3702d8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3702d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3702dc:
    // 0x3702dc: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3702dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3702e0:
    // 0x3702e0: 0x40f809  jalr        $v0
label_3702e4:
    if (ctx->pc == 0x3702E4u) {
        ctx->pc = 0x3702E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702E0u;
        // 0x3702e4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3702E8u;
        goto label_3702e8;
    }
    ctx->pc = 0x3702E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3702E8u);
        ctx->pc = 0x3702E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702E0u;
        // 0x3702e4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3702E0u, 0x3702E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3702E8u;
label_3702e8:
    // 0x3702e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3702e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3702ec:
    // 0x3702ec: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3702ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3702f0:
    // 0x3702f0: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3702f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3702f4:
    // 0x3702f4: 0xa0f809  jalr        $a1
label_3702f8:
    if (ctx->pc == 0x3702F8u) {
        ctx->pc = 0x3702F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702F4u;
        // 0x3702f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3702FCu;
        goto label_3702fc;
    }
    ctx->pc = 0x3702F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3702FCu);
        ctx->pc = 0x3702F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3702F4u;
        // 0x3702f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3702F4u, 0x3702FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3702FCu;
label_3702fc:
    // 0x3702fc: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x3702fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_370300:
    // 0x370300: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x370300u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_370304:
    // 0x370304: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x370304u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_370308:
    // 0x370308: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x370308u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_37030c:
    // 0x37030c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x37030cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_370310:
    // 0x370310: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_370314:
    if (ctx->pc == 0x370314u) {
        ctx->pc = 0x370314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370310u;
        // 0x370314: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370318u;
        goto label_370318;
    }
    ctx->pc = 0x370310u;
    {
        const bool branch_taken_0x370310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370310u;
        // 0x370314: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370310) {
            ctx->pc = 0x370334u;
            goto label_370334;
        }
    }
    ctx->pc = 0x370318u;
label_370318:
    // 0x370318: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_37031c:
    // 0x37031c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37031cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370320:
    // 0x370320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x370320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370324:
    // 0x370324: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x370324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_370328:
    // 0x370328: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x370328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_37032c:
    // 0x37032c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_370330:
    if (ctx->pc == 0x370330u) {
        ctx->pc = 0x370330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37032Cu;
        // 0x370330: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370334u;
        goto label_370334;
    }
    ctx->pc = 0x37032Cu;
    {
        const bool branch_taken_0x37032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37032Cu;
        // 0x370330: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37032c) {
            ctx->pc = 0x3703A0u;
            goto label_3703a0;
        }
    }
    ctx->pc = 0x370334u;
label_370334:
    // 0x370334: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x370334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_370338:
    // 0x370338: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x370338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_37033c:
    // 0x37033c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x37033cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_370340:
    // 0x370340: 0x40f809  jalr        $v0
label_370344:
    if (ctx->pc == 0x370344u) {
        ctx->pc = 0x370344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370340u;
        // 0x370344: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370348u;
        goto label_370348;
    }
    ctx->pc = 0x370340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370348u);
        ctx->pc = 0x370344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370340u;
        // 0x370344: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370340u, 0x370348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370348u;
label_370348:
    // 0x370348: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x370348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37034c:
    // 0x37034c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_370350:
    if (ctx->pc == 0x370350u) {
        ctx->pc = 0x370350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37034Cu;
        // 0x370350: 0x26530008  addiu       $s3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370354u;
        goto label_370354;
    }
    ctx->pc = 0x37034Cu;
    {
        const bool branch_taken_0x37034c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x370350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37034Cu;
        // 0x370350: 0x26530008  addiu       $s3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37034c) {
            ctx->pc = 0x3703B0u;
            goto label_3703b0;
        }
    }
    ctx->pc = 0x370354u;
label_370354:
    // 0x370354: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_370358:
    // 0x370358: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x370358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_37035c:
    // 0x37035c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x37035cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_370360:
    // 0x370360: 0x40f809  jalr        $v0
label_370364:
    if (ctx->pc == 0x370364u) {
        ctx->pc = 0x370364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370360u;
        // 0x370364: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370368u;
        goto label_370368;
    }
    ctx->pc = 0x370360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370368u);
        ctx->pc = 0x370364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370360u;
        // 0x370364: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370360u, 0x370368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370368u;
label_370368:
    // 0x370368: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x370368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37036c:
    // 0x37036c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37036cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370370:
    // 0x370370: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x370370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_370374:
    // 0x370374: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x370374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_370378:
    // 0x370378: 0x40f809  jalr        $v0
label_37037c:
    if (ctx->pc == 0x37037Cu) {
        ctx->pc = 0x37037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370378u;
        // 0x37037c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370380u;
        goto label_370380;
    }
    ctx->pc = 0x370378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370380u);
        ctx->pc = 0x37037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370378u;
        // 0x37037c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370378u, 0x370380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370380u;
label_370380:
    // 0x370380: 0x5602000c  bnel        $s0, $v0, . + 4 + (0xC << 2)
label_370384:
    if (ctx->pc == 0x370384u) {
        ctx->pc = 0x370384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370380u;
        // 0x370384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370388u;
        goto label_370388;
    }
    ctx->pc = 0x370380u;
    {
        const bool branch_taken_0x370380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x370380) {
            ctx->pc = 0x370384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370380u;
            // 0x370384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3703B4u;
            goto label_3703b4;
        }
    }
    ctx->pc = 0x370388u;
label_370388:
    // 0x370388: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x370388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_37038c:
    // 0x37038c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37038cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370390:
    // 0x370390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x370390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370394:
    // 0x370394: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x370394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_370398:
    // 0x370398: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x370398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_37039c:
    // 0x37039c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x37039cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_3703a0:
    // 0x3703a0: 0x40f809  jalr        $v0
label_3703a4:
    if (ctx->pc == 0x3703A4u) {
        ctx->pc = 0x3703A8u;
        goto label_3703a8;
    }
    ctx->pc = 0x3703A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3703A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3703A0u, 0x3703A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3703A8u;
label_3703a8:
    // 0x3703a8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3703ac:
    if (ctx->pc == 0x3703ACu) {
        ctx->pc = 0x3703ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3703A8u;
        // 0x3703ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3703B0u;
        goto label_3703b0;
    }
    ctx->pc = 0x3703A8u;
    {
        const bool branch_taken_0x3703a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3703ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3703A8u;
        // 0x3703ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3703a8) {
            ctx->pc = 0x3703B4u;
            goto label_3703b4;
        }
    }
    ctx->pc = 0x3703B0u;
label_3703b0:
    // 0x3703b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3703b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3703b4:
    // 0x3703b4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3703b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3703b8:
    // 0x3703b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3703b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3703bc:
    // 0x3703bc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3703bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3703c0:
    // 0x3703c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3703c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3703c4:
    // 0x3703c4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3703c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3703c8:
    // 0x3703c8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3703c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3703cc:
    // 0x3703cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3703ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3703d0:
    // 0x3703d0: 0x3e00008  jr          $ra
label_3703d4:
    if (ctx->pc == 0x3703D4u) {
        ctx->pc = 0x3703D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3703D0u;
        // 0x3703d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3703D8u;
        goto label_fallthrough_0x3703d0;
    }
    ctx->pc = 0x3703D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3703D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3703D0u;
        // 0x3703d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3703D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3703d0:
    ctx->pc = 0x3703D8u;
}
