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

// Function: sub_00487180
// Address: 0x487180 - 0x488768
void sub_00487180_0x487180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00487180_0x487180");
#endif

    switch (ctx->pc) {
        case 0x4871b0u: goto label_4871b0;
        case 0x4871ccu: goto label_4871cc;
        case 0x4871e8u: goto label_4871e8;
        case 0x487204u: goto label_487204;
        case 0x487220u: goto label_487220;
        case 0x48723cu: goto label_48723c;
        case 0x487258u: goto label_487258;
        case 0x487274u: goto label_487274;
        case 0x487290u: goto label_487290;
        case 0x4872acu: goto label_4872ac;
        case 0x4872c8u: goto label_4872c8;
        case 0x4872e4u: goto label_4872e4;
        case 0x487300u: goto label_487300;
        case 0x48731cu: goto label_48731c;
        case 0x487338u: goto label_487338;
        case 0x487354u: goto label_487354;
        case 0x487370u: goto label_487370;
        case 0x48738cu: goto label_48738c;
        case 0x4873a8u: goto label_4873a8;
        case 0x4873c4u: goto label_4873c4;
        case 0x4873e0u: goto label_4873e0;
        case 0x4873fcu: goto label_4873fc;
        case 0x487418u: goto label_487418;
        case 0x487434u: goto label_487434;
        case 0x487450u: goto label_487450;
        case 0x48746cu: goto label_48746c;
        case 0x487488u: goto label_487488;
        case 0x4874a4u: goto label_4874a4;
        case 0x4874c0u: goto label_4874c0;
        case 0x4874dcu: goto label_4874dc;
        case 0x4874f8u: goto label_4874f8;
        case 0x487514u: goto label_487514;
        case 0x487530u: goto label_487530;
        case 0x48754cu: goto label_48754c;
        case 0x487568u: goto label_487568;
        case 0x487584u: goto label_487584;
        case 0x4875a0u: goto label_4875a0;
        case 0x4875bcu: goto label_4875bc;
        case 0x4875d8u: goto label_4875d8;
        case 0x4875f4u: goto label_4875f4;
        case 0x487610u: goto label_487610;
        case 0x48762cu: goto label_48762c;
        case 0x487648u: goto label_487648;
        case 0x487664u: goto label_487664;
        case 0x487680u: goto label_487680;
        case 0x48769cu: goto label_48769c;
        case 0x4876b8u: goto label_4876b8;
        case 0x4876d4u: goto label_4876d4;
        case 0x4876f0u: goto label_4876f0;
        case 0x48770cu: goto label_48770c;
        case 0x487728u: goto label_487728;
        case 0x487744u: goto label_487744;
        case 0x487760u: goto label_487760;
        case 0x48777cu: goto label_48777c;
        case 0x487798u: goto label_487798;
        case 0x4877b4u: goto label_4877b4;
        case 0x4877d0u: goto label_4877d0;
        case 0x4877ecu: goto label_4877ec;
        case 0x487808u: goto label_487808;
        case 0x487824u: goto label_487824;
        case 0x487840u: goto label_487840;
        case 0x48785cu: goto label_48785c;
        case 0x487878u: goto label_487878;
        case 0x487894u: goto label_487894;
        case 0x4878b0u: goto label_4878b0;
        case 0x4878ccu: goto label_4878cc;
        case 0x4878ecu: goto label_4878ec;
        case 0x4878fcu: goto label_4878fc;
        case 0x48790cu: goto label_48790c;
        case 0x48791cu: goto label_48791c;
        case 0x48792cu: goto label_48792c;
        case 0x48793cu: goto label_48793c;
        case 0x48794cu: goto label_48794c;
        case 0x48795cu: goto label_48795c;
        case 0x48796cu: goto label_48796c;
        case 0x48797cu: goto label_48797c;
        case 0x48798cu: goto label_48798c;
        case 0x48799cu: goto label_48799c;
        case 0x4879acu: goto label_4879ac;
        case 0x4879bcu: goto label_4879bc;
        case 0x4879ccu: goto label_4879cc;
        case 0x4879dcu: goto label_4879dc;
        case 0x4879ecu: goto label_4879ec;
        case 0x4879fcu: goto label_4879fc;
        case 0x487a0cu: goto label_487a0c;
        case 0x487a1cu: goto label_487a1c;
        case 0x487a2cu: goto label_487a2c;
        case 0x487a3cu: goto label_487a3c;
        case 0x487a4cu: goto label_487a4c;
        case 0x487a5cu: goto label_487a5c;
        case 0x487a6cu: goto label_487a6c;
        case 0x487a7cu: goto label_487a7c;
        case 0x487a8cu: goto label_487a8c;
        case 0x487a9cu: goto label_487a9c;
        case 0x487aacu: goto label_487aac;
        case 0x487abcu: goto label_487abc;
        case 0x487accu: goto label_487acc;
        case 0x487adcu: goto label_487adc;
        case 0x487aecu: goto label_487aec;
        case 0x487afcu: goto label_487afc;
        case 0x487b0cu: goto label_487b0c;
        case 0x487b1cu: goto label_487b1c;
        case 0x487b2cu: goto label_487b2c;
        case 0x487b3cu: goto label_487b3c;
        case 0x487b4cu: goto label_487b4c;
        case 0x487b5cu: goto label_487b5c;
        case 0x487b6cu: goto label_487b6c;
        case 0x487b7cu: goto label_487b7c;
        case 0x487b8cu: goto label_487b8c;
        case 0x487b9cu: goto label_487b9c;
        case 0x487bacu: goto label_487bac;
        case 0x487bbcu: goto label_487bbc;
        case 0x487bccu: goto label_487bcc;
        case 0x487bdcu: goto label_487bdc;
        case 0x487becu: goto label_487bec;
        case 0x487bfcu: goto label_487bfc;
        case 0x487c0cu: goto label_487c0c;
        case 0x487c1cu: goto label_487c1c;
        case 0x487c2cu: goto label_487c2c;
        case 0x487c3cu: goto label_487c3c;
        case 0x487c4cu: goto label_487c4c;
        case 0x487c5cu: goto label_487c5c;
        case 0x487c6cu: goto label_487c6c;
        case 0x487c7cu: goto label_487c7c;
        case 0x487c8cu: goto label_487c8c;
        case 0x487c9cu: goto label_487c9c;
        case 0x487cacu: goto label_487cac;
        case 0x487cbcu: goto label_487cbc;
        case 0x487cccu: goto label_487ccc;
        case 0x487cdcu: goto label_487cdc;
        case 0x487cecu: goto label_487cec;
        case 0x487cfcu: goto label_487cfc;
        case 0x487d28u: goto label_487d28;
        case 0x487d48u: goto label_487d48;
        case 0x487d68u: goto label_487d68;
        case 0x487d88u: goto label_487d88;
        case 0x487da8u: goto label_487da8;
        case 0x487dc8u: goto label_487dc8;
        case 0x487de8u: goto label_487de8;
        case 0x487e08u: goto label_487e08;
        case 0x487e28u: goto label_487e28;
        case 0x487e48u: goto label_487e48;
        case 0x487e68u: goto label_487e68;
        case 0x487e88u: goto label_487e88;
        case 0x487ea8u: goto label_487ea8;
        case 0x487ec8u: goto label_487ec8;
        case 0x487ee8u: goto label_487ee8;
        case 0x487f08u: goto label_487f08;
        case 0x487f28u: goto label_487f28;
        case 0x487f48u: goto label_487f48;
        case 0x487f68u: goto label_487f68;
        case 0x487f88u: goto label_487f88;
        case 0x487fa8u: goto label_487fa8;
        case 0x487fc8u: goto label_487fc8;
        case 0x487fe8u: goto label_487fe8;
        case 0x488008u: goto label_488008;
        case 0x488028u: goto label_488028;
        case 0x488048u: goto label_488048;
        case 0x488068u: goto label_488068;
        case 0x488088u: goto label_488088;
        case 0x4880a8u: goto label_4880a8;
        case 0x4880c8u: goto label_4880c8;
        case 0x4880e8u: goto label_4880e8;
        case 0x488108u: goto label_488108;
        case 0x488128u: goto label_488128;
        case 0x488148u: goto label_488148;
        case 0x488168u: goto label_488168;
        case 0x488188u: goto label_488188;
        case 0x4881a8u: goto label_4881a8;
        case 0x4881c8u: goto label_4881c8;
        case 0x4881e8u: goto label_4881e8;
        case 0x488208u: goto label_488208;
        case 0x488228u: goto label_488228;
        case 0x488248u: goto label_488248;
        case 0x488268u: goto label_488268;
        case 0x488288u: goto label_488288;
        case 0x4882a8u: goto label_4882a8;
        case 0x4882c8u: goto label_4882c8;
        case 0x4882e8u: goto label_4882e8;
        case 0x488308u: goto label_488308;
        case 0x488328u: goto label_488328;
        case 0x488348u: goto label_488348;
        case 0x488368u: goto label_488368;
        case 0x488388u: goto label_488388;
        case 0x4883a8u: goto label_4883a8;
        case 0x4883c8u: goto label_4883c8;
        case 0x4883e8u: goto label_4883e8;
        case 0x488408u: goto label_488408;
        case 0x488428u: goto label_488428;
        case 0x488448u: goto label_488448;
        case 0x488468u: goto label_488468;
        case 0x488488u: goto label_488488;
        case 0x4884a8u: goto label_4884a8;
        case 0x4884c8u: goto label_4884c8;
        case 0x4884e8u: goto label_4884e8;
        case 0x488508u: goto label_488508;
        case 0x488528u: goto label_488528;
        case 0x488548u: goto label_488548;
        case 0x48856cu: goto label_48856c;
        case 0x48858cu: goto label_48858c;
        case 0x4885e4u: goto label_4885e4;
        case 0x4885ecu: goto label_4885ec;
        case 0x488614u: goto label_488614;
        case 0x488624u: goto label_488624;
        case 0x48862cu: goto label_48862c;
        case 0x488634u: goto label_488634;
        case 0x488678u: goto label_488678;
        case 0x48868cu: goto label_48868c;
        case 0x488698u: goto label_488698;
        case 0x4886a8u: goto label_4886a8;
        case 0x4886b0u: goto label_4886b0;
        case 0x4886b8u: goto label_4886b8;
        case 0x4886c8u: goto label_4886c8;
        case 0x4886d8u: goto label_4886d8;
        case 0x48870cu: goto label_48870c;
        case 0x488724u: goto label_488724;
        case 0x488730u: goto label_488730;
        case 0x488738u: goto label_488738;
        case 0x488744u: goto label_488744;
        case 0x48874cu: goto label_48874c;
        default: break;
    }

    ctx->pc = 0x487180u;

label_487180:
    // 0x487180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x487180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x487184: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x487184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x487188: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x487188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x48718c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x48718cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x487190: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x487190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x487194: 0x14a202d9  bne         $a1, $v0, . + 4 + (0x2D9 << 2)
    ctx->pc = 0x487194u;
    {
        const bool branch_taken_0x487194 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x487198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487194u;
        // 0x487198: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x487194) {
            ctx->pc = 0x487CFCu;
            goto label_487cfc;
        }
    }
    ctx->pc = 0x48719Cu;
    // 0x48719c: 0x108001cf  beqz        $a0, . + 4 + (0x1CF << 2)
    ctx->pc = 0x48719Cu;
    {
        const bool branch_taken_0x48719c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4871A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48719Cu;
        // 0x4871a0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48719c) {
            ctx->pc = 0x4878DCu;
            goto label_4878dc;
        }
    }
    ctx->pc = 0x4871A4u;
    // 0x4871a4: 0x26104380  addiu       $s0, $s0, 0x4380
    ctx->pc = 0x4871a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17280));
    // 0x4871a8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4871A8u;
    SET_GPR_U32(ctx, 31, 0x4871B0u);
    ctx->pc = 0x4871ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4871A8u;
    // 0x4871ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4871A8u, 0x4871B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4871B0u;
label_4871b0:
    // 0x4871b0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4871b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4871b4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4871b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4871b8: 0x26314390  addiu       $s1, $s1, 0x4390
    ctx->pc = 0x4871b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17296));
    // 0x4871bc: 0x2463b500  addiu       $v1, $v1, -0x4B00
    ctx->pc = 0x4871bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948096));
    // 0x4871c0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4871c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4871c4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4871C4u;
    SET_GPR_U32(ctx, 31, 0x4871CCu);
    ctx->pc = 0x4871C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4871C4u;
    // 0x4871c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4871C4u, 0x4871CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4871CCu;
label_4871cc:
    // 0x4871cc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4871ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4871d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4871d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4871d4: 0x261043a0  addiu       $s0, $s0, 0x43A0
    ctx->pc = 0x4871d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17312));
    // 0x4871d8: 0x2463b498  addiu       $v1, $v1, -0x4B68
    ctx->pc = 0x4871d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
    // 0x4871dc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4871dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4871e0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4871E0u;
    SET_GPR_U32(ctx, 31, 0x4871E8u);
    ctx->pc = 0x4871E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4871E0u;
    // 0x4871e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4871E0u, 0x4871E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4871E8u;
label_4871e8:
    // 0x4871e8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4871e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4871ec: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4871ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4871f0: 0x263143b0  addiu       $s1, $s1, 0x43B0
    ctx->pc = 0x4871f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17328));
    // 0x4871f4: 0x2463b430  addiu       $v1, $v1, -0x4BD0
    ctx->pc = 0x4871f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947888));
    // 0x4871f8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4871f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4871fc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4871FCu;
    SET_GPR_U32(ctx, 31, 0x487204u);
    ctx->pc = 0x487200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4871FCu;
    // 0x487200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4871FCu, 0x487204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487204u;
label_487204:
    // 0x487204: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487208: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487208u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48720c: 0x261043c0  addiu       $s0, $s0, 0x43C0
    ctx->pc = 0x48720cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17344));
    // 0x487210: 0x2463b3c8  addiu       $v1, $v1, -0x4C38
    ctx->pc = 0x487210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947784));
    // 0x487214: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487218: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487218u;
    SET_GPR_U32(ctx, 31, 0x487220u);
    ctx->pc = 0x48721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487218u;
    // 0x48721c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487218u, 0x487220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487220u;
label_487220:
    // 0x487220: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487224: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487224u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487228: 0x263143d0  addiu       $s1, $s1, 0x43D0
    ctx->pc = 0x487228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17360));
    // 0x48722c: 0x2463b360  addiu       $v1, $v1, -0x4CA0
    ctx->pc = 0x48722cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947680));
    // 0x487230: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487234: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487234u;
    SET_GPR_U32(ctx, 31, 0x48723Cu);
    ctx->pc = 0x487238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487234u;
    // 0x487238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487234u, 0x48723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48723Cu;
label_48723c:
    // 0x48723c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48723cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487240: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487240u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487244: 0x261043e0  addiu       $s0, $s0, 0x43E0
    ctx->pc = 0x487244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17376));
    // 0x487248: 0x2463b2f8  addiu       $v1, $v1, -0x4D08
    ctx->pc = 0x487248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947576));
    // 0x48724c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48724cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487250: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487250u;
    SET_GPR_U32(ctx, 31, 0x487258u);
    ctx->pc = 0x487254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487250u;
    // 0x487254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487250u, 0x487258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487258u;
label_487258:
    // 0x487258: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48725c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48725cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487260: 0x263143f0  addiu       $s1, $s1, 0x43F0
    ctx->pc = 0x487260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17392));
    // 0x487264: 0x2463b290  addiu       $v1, $v1, -0x4D70
    ctx->pc = 0x487264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947472));
    // 0x487268: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48726c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48726Cu;
    SET_GPR_U32(ctx, 31, 0x487274u);
    ctx->pc = 0x487270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48726Cu;
    // 0x487270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48726Cu, 0x487274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487274u;
label_487274:
    // 0x487274: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487278: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487278u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48727c: 0x26104400  addiu       $s0, $s0, 0x4400
    ctx->pc = 0x48727cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17408));
    // 0x487280: 0x2463b228  addiu       $v1, $v1, -0x4DD8
    ctx->pc = 0x487280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947368));
    // 0x487284: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487288: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487288u;
    SET_GPR_U32(ctx, 31, 0x487290u);
    ctx->pc = 0x48728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487288u;
    // 0x48728c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487288u, 0x487290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487290u;
label_487290:
    // 0x487290: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487294: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487294u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487298: 0x26314410  addiu       $s1, $s1, 0x4410
    ctx->pc = 0x487298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17424));
    // 0x48729c: 0x2463b1c0  addiu       $v1, $v1, -0x4E40
    ctx->pc = 0x48729cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947264));
    // 0x4872a0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4872a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4872a4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4872A4u;
    SET_GPR_U32(ctx, 31, 0x4872ACu);
    ctx->pc = 0x4872A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4872A4u;
    // 0x4872a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4872A4u, 0x4872ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4872ACu;
label_4872ac:
    // 0x4872ac: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4872acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4872b0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4872b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4872b4: 0x26104420  addiu       $s0, $s0, 0x4420
    ctx->pc = 0x4872b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17440));
    // 0x4872b8: 0x2463b158  addiu       $v1, $v1, -0x4EA8
    ctx->pc = 0x4872b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947160));
    // 0x4872bc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4872bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4872c0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4872C0u;
    SET_GPR_U32(ctx, 31, 0x4872C8u);
    ctx->pc = 0x4872C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4872C0u;
    // 0x4872c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4872C0u, 0x4872C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4872C8u;
label_4872c8:
    // 0x4872c8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4872c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4872cc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4872ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4872d0: 0x26314430  addiu       $s1, $s1, 0x4430
    ctx->pc = 0x4872d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17456));
    // 0x4872d4: 0x2463b0f0  addiu       $v1, $v1, -0x4F10
    ctx->pc = 0x4872d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947056));
    // 0x4872d8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4872d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4872dc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4872DCu;
    SET_GPR_U32(ctx, 31, 0x4872E4u);
    ctx->pc = 0x4872E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4872DCu;
    // 0x4872e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4872DCu, 0x4872E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4872E4u;
label_4872e4:
    // 0x4872e4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4872e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4872e8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4872e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4872ec: 0x26104440  addiu       $s0, $s0, 0x4440
    ctx->pc = 0x4872ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17472));
    // 0x4872f0: 0x2463b088  addiu       $v1, $v1, -0x4F78
    ctx->pc = 0x4872f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946952));
    // 0x4872f4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4872f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4872f8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4872F8u;
    SET_GPR_U32(ctx, 31, 0x487300u);
    ctx->pc = 0x4872FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4872F8u;
    // 0x4872fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4872F8u, 0x487300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487300u;
label_487300:
    // 0x487300: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487304: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487304u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487308: 0x26314450  addiu       $s1, $s1, 0x4450
    ctx->pc = 0x487308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17488));
    // 0x48730c: 0x2463b020  addiu       $v1, $v1, -0x4FE0
    ctx->pc = 0x48730cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946848));
    // 0x487310: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487314: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487314u;
    SET_GPR_U32(ctx, 31, 0x48731Cu);
    ctx->pc = 0x487318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487314u;
    // 0x487318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487314u, 0x48731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48731Cu;
label_48731c:
    // 0x48731c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48731cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487320: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487320u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487324: 0x26104460  addiu       $s0, $s0, 0x4460
    ctx->pc = 0x487324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17504));
    // 0x487328: 0x2463afb8  addiu       $v1, $v1, -0x5048
    ctx->pc = 0x487328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946744));
    // 0x48732c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48732cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487330: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487330u;
    SET_GPR_U32(ctx, 31, 0x487338u);
    ctx->pc = 0x487334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487330u;
    // 0x487334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487330u, 0x487338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487338u;
label_487338:
    // 0x487338: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48733c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48733cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487340: 0x26314470  addiu       $s1, $s1, 0x4470
    ctx->pc = 0x487340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17520));
    // 0x487344: 0x2463af50  addiu       $v1, $v1, -0x50B0
    ctx->pc = 0x487344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946640));
    // 0x487348: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48734c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48734Cu;
    SET_GPR_U32(ctx, 31, 0x487354u);
    ctx->pc = 0x487350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48734Cu;
    // 0x487350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48734Cu, 0x487354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487354u;
label_487354:
    // 0x487354: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487358: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487358u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48735c: 0x26104480  addiu       $s0, $s0, 0x4480
    ctx->pc = 0x48735cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17536));
    // 0x487360: 0x2463aee8  addiu       $v1, $v1, -0x5118
    ctx->pc = 0x487360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946536));
    // 0x487364: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487368: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487368u;
    SET_GPR_U32(ctx, 31, 0x487370u);
    ctx->pc = 0x48736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487368u;
    // 0x48736c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487368u, 0x487370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487370u;
label_487370:
    // 0x487370: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487374: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487374u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487378: 0x26314490  addiu       $s1, $s1, 0x4490
    ctx->pc = 0x487378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17552));
    // 0x48737c: 0x2463ae80  addiu       $v1, $v1, -0x5180
    ctx->pc = 0x48737cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946432));
    // 0x487380: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487384: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487384u;
    SET_GPR_U32(ctx, 31, 0x48738Cu);
    ctx->pc = 0x487388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487384u;
    // 0x487388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487384u, 0x48738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48738Cu;
label_48738c:
    // 0x48738c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48738cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487390: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487390u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487394: 0x261044a0  addiu       $s0, $s0, 0x44A0
    ctx->pc = 0x487394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17568));
    // 0x487398: 0x2463ae18  addiu       $v1, $v1, -0x51E8
    ctx->pc = 0x487398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946328));
    // 0x48739c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48739cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4873a0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4873A0u;
    SET_GPR_U32(ctx, 31, 0x4873A8u);
    ctx->pc = 0x4873A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4873A0u;
    // 0x4873a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4873A0u, 0x4873A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4873A8u;
label_4873a8:
    // 0x4873a8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4873a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4873ac: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4873acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4873b0: 0x263144b0  addiu       $s1, $s1, 0x44B0
    ctx->pc = 0x4873b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17584));
    // 0x4873b4: 0x2463ad48  addiu       $v1, $v1, -0x52B8
    ctx->pc = 0x4873b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946120));
    // 0x4873b8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4873b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4873bc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4873BCu;
    SET_GPR_U32(ctx, 31, 0x4873C4u);
    ctx->pc = 0x4873C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4873BCu;
    // 0x4873c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4873BCu, 0x4873C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4873C4u;
label_4873c4:
    // 0x4873c4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4873c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4873c8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4873c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4873cc: 0x261044c0  addiu       $s0, $s0, 0x44C0
    ctx->pc = 0x4873ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17600));
    // 0x4873d0: 0x2463ace0  addiu       $v1, $v1, -0x5320
    ctx->pc = 0x4873d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946016));
    // 0x4873d4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4873d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4873d8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4873D8u;
    SET_GPR_U32(ctx, 31, 0x4873E0u);
    ctx->pc = 0x4873DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4873D8u;
    // 0x4873dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4873D8u, 0x4873E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4873E0u;
label_4873e0:
    // 0x4873e0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4873e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4873e4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4873e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4873e8: 0x263144d0  addiu       $s1, $s1, 0x44D0
    ctx->pc = 0x4873e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17616));
    // 0x4873ec: 0x2463ac78  addiu       $v1, $v1, -0x5388
    ctx->pc = 0x4873ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945912));
    // 0x4873f0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4873f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4873f4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4873F4u;
    SET_GPR_U32(ctx, 31, 0x4873FCu);
    ctx->pc = 0x4873F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4873F4u;
    // 0x4873f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4873F4u, 0x4873FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4873FCu;
label_4873fc:
    // 0x4873fc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4873fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487400: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487400u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487404: 0x261044e0  addiu       $s0, $s0, 0x44E0
    ctx->pc = 0x487404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17632));
    // 0x487408: 0x2463ac10  addiu       $v1, $v1, -0x53F0
    ctx->pc = 0x487408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945808));
    // 0x48740c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48740cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487410: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487410u;
    SET_GPR_U32(ctx, 31, 0x487418u);
    ctx->pc = 0x487414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487410u;
    // 0x487414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487410u, 0x487418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487418u;
label_487418:
    // 0x487418: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48741c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48741cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487420: 0x263144f0  addiu       $s1, $s1, 0x44F0
    ctx->pc = 0x487420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17648));
    // 0x487424: 0x2463aba8  addiu       $v1, $v1, -0x5458
    ctx->pc = 0x487424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945704));
    // 0x487428: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48742c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48742Cu;
    SET_GPR_U32(ctx, 31, 0x487434u);
    ctx->pc = 0x487430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48742Cu;
    // 0x487430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48742Cu, 0x487434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487434u;
label_487434:
    // 0x487434: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487438: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487438u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48743c: 0x26104500  addiu       $s0, $s0, 0x4500
    ctx->pc = 0x48743cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17664));
    // 0x487440: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x487440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x487444: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487448: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487448u;
    SET_GPR_U32(ctx, 31, 0x487450u);
    ctx->pc = 0x48744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487448u;
    // 0x48744c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487448u, 0x487450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487450u;
label_487450:
    // 0x487450: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487454: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487454u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487458: 0x26314510  addiu       $s1, $s1, 0x4510
    ctx->pc = 0x487458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17680));
    // 0x48745c: 0x2463aad8  addiu       $v1, $v1, -0x5528
    ctx->pc = 0x48745cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945496));
    // 0x487460: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487464: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487464u;
    SET_GPR_U32(ctx, 31, 0x48746Cu);
    ctx->pc = 0x487468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487464u;
    // 0x487468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487464u, 0x48746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48746Cu;
label_48746c:
    // 0x48746c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48746cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487470: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487470u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487474: 0x26104520  addiu       $s0, $s0, 0x4520
    ctx->pc = 0x487474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17696));
    // 0x487478: 0x2463aa70  addiu       $v1, $v1, -0x5590
    ctx->pc = 0x487478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945392));
    // 0x48747c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48747cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487480: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487480u;
    SET_GPR_U32(ctx, 31, 0x487488u);
    ctx->pc = 0x487484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487480u;
    // 0x487484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487480u, 0x487488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487488u;
label_487488:
    // 0x487488: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48748c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48748cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487490: 0x26314530  addiu       $s1, $s1, 0x4530
    ctx->pc = 0x487490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17712));
    // 0x487494: 0x2463aa08  addiu       $v1, $v1, -0x55F8
    ctx->pc = 0x487494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945288));
    // 0x487498: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48749c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48749Cu;
    SET_GPR_U32(ctx, 31, 0x4874A4u);
    ctx->pc = 0x4874A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48749Cu;
    // 0x4874a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48749Cu, 0x4874A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4874A4u;
label_4874a4:
    // 0x4874a4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4874a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4874a8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4874a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4874ac: 0x26104540  addiu       $s0, $s0, 0x4540
    ctx->pc = 0x4874acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17728));
    // 0x4874b0: 0x2463a9a0  addiu       $v1, $v1, -0x5660
    ctx->pc = 0x4874b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945184));
    // 0x4874b4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4874b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4874b8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4874B8u;
    SET_GPR_U32(ctx, 31, 0x4874C0u);
    ctx->pc = 0x4874BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4874B8u;
    // 0x4874bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4874B8u, 0x4874C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4874C0u;
label_4874c0:
    // 0x4874c0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4874c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4874c4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4874c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4874c8: 0x26314550  addiu       $s1, $s1, 0x4550
    ctx->pc = 0x4874c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17744));
    // 0x4874cc: 0x2463a938  addiu       $v1, $v1, -0x56C8
    ctx->pc = 0x4874ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945080));
    // 0x4874d0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4874d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4874d4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4874D4u;
    SET_GPR_U32(ctx, 31, 0x4874DCu);
    ctx->pc = 0x4874D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4874D4u;
    // 0x4874d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4874D4u, 0x4874DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4874DCu;
label_4874dc:
    // 0x4874dc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4874dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4874e0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4874e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4874e4: 0x26104560  addiu       $s0, $s0, 0x4560
    ctx->pc = 0x4874e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17760));
    // 0x4874e8: 0x2463a8d0  addiu       $v1, $v1, -0x5730
    ctx->pc = 0x4874e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944976));
    // 0x4874ec: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4874ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4874f0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4874F0u;
    SET_GPR_U32(ctx, 31, 0x4874F8u);
    ctx->pc = 0x4874F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4874F0u;
    // 0x4874f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4874F0u, 0x4874F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4874F8u;
label_4874f8:
    // 0x4874f8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4874f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4874fc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4874fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487500: 0x26314570  addiu       $s1, $s1, 0x4570
    ctx->pc = 0x487500u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17776));
    // 0x487504: 0x2463a868  addiu       $v1, $v1, -0x5798
    ctx->pc = 0x487504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944872));
    // 0x487508: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48750c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48750Cu;
    SET_GPR_U32(ctx, 31, 0x487514u);
    ctx->pc = 0x487510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48750Cu;
    // 0x487510: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48750Cu, 0x487514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487514u;
label_487514:
    // 0x487514: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487518: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487518u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48751c: 0x26104580  addiu       $s0, $s0, 0x4580
    ctx->pc = 0x48751cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17792));
    // 0x487520: 0x2463a800  addiu       $v1, $v1, -0x5800
    ctx->pc = 0x487520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944768));
    // 0x487524: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487528: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487528u;
    SET_GPR_U32(ctx, 31, 0x487530u);
    ctx->pc = 0x48752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487528u;
    // 0x48752c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487528u, 0x487530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487530u;
label_487530:
    // 0x487530: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487534: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487534u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487538: 0x26314590  addiu       $s1, $s1, 0x4590
    ctx->pc = 0x487538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17808));
    // 0x48753c: 0x2463a798  addiu       $v1, $v1, -0x5868
    ctx->pc = 0x48753cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944664));
    // 0x487540: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487544: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487544u;
    SET_GPR_U32(ctx, 31, 0x48754Cu);
    ctx->pc = 0x487548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487544u;
    // 0x487548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487544u, 0x48754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48754Cu;
label_48754c:
    // 0x48754c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48754cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487550: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487554: 0x261045a0  addiu       $s0, $s0, 0x45A0
    ctx->pc = 0x487554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17824));
    // 0x487558: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x487558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x48755c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48755cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487560: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487560u;
    SET_GPR_U32(ctx, 31, 0x487568u);
    ctx->pc = 0x487564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487560u;
    // 0x487564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487560u, 0x487568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487568u;
label_487568:
    // 0x487568: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48756c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48756cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487570: 0x263145b0  addiu       $s1, $s1, 0x45B0
    ctx->pc = 0x487570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17840));
    // 0x487574: 0x2463a6c8  addiu       $v1, $v1, -0x5938
    ctx->pc = 0x487574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944456));
    // 0x487578: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48757c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48757Cu;
    SET_GPR_U32(ctx, 31, 0x487584u);
    ctx->pc = 0x487580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48757Cu;
    // 0x487580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48757Cu, 0x487584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487584u;
label_487584:
    // 0x487584: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487588: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487588u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48758c: 0x261045c0  addiu       $s0, $s0, 0x45C0
    ctx->pc = 0x48758cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17856));
    // 0x487590: 0x2463a660  addiu       $v1, $v1, -0x59A0
    ctx->pc = 0x487590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944352));
    // 0x487594: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487598: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487598u;
    SET_GPR_U32(ctx, 31, 0x4875A0u);
    ctx->pc = 0x48759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487598u;
    // 0x48759c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487598u, 0x4875A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4875A0u;
label_4875a0:
    // 0x4875a0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4875a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4875a4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4875a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4875a8: 0x263145d0  addiu       $s1, $s1, 0x45D0
    ctx->pc = 0x4875a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17872));
    // 0x4875ac: 0x2463a5f8  addiu       $v1, $v1, -0x5A08
    ctx->pc = 0x4875acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944248));
    // 0x4875b0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4875b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4875b4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4875B4u;
    SET_GPR_U32(ctx, 31, 0x4875BCu);
    ctx->pc = 0x4875B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4875B4u;
    // 0x4875b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4875B4u, 0x4875BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4875BCu;
label_4875bc:
    // 0x4875bc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4875bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4875c0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4875c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4875c4: 0x261045e0  addiu       $s0, $s0, 0x45E0
    ctx->pc = 0x4875c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17888));
    // 0x4875c8: 0x2463a590  addiu       $v1, $v1, -0x5A70
    ctx->pc = 0x4875c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944144));
    // 0x4875cc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4875ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4875d0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4875D0u;
    SET_GPR_U32(ctx, 31, 0x4875D8u);
    ctx->pc = 0x4875D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4875D0u;
    // 0x4875d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4875D0u, 0x4875D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4875D8u;
label_4875d8:
    // 0x4875d8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4875d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4875dc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4875dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4875e0: 0x263145f0  addiu       $s1, $s1, 0x45F0
    ctx->pc = 0x4875e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17904));
    // 0x4875e4: 0x2463a528  addiu       $v1, $v1, -0x5AD8
    ctx->pc = 0x4875e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944040));
    // 0x4875e8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4875e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4875ec: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4875ECu;
    SET_GPR_U32(ctx, 31, 0x4875F4u);
    ctx->pc = 0x4875F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4875ECu;
    // 0x4875f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4875ECu, 0x4875F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4875F4u;
label_4875f4:
    // 0x4875f4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4875f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4875f8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4875f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4875fc: 0x26104600  addiu       $s0, $s0, 0x4600
    ctx->pc = 0x4875fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17920));
    // 0x487600: 0x2463a4c0  addiu       $v1, $v1, -0x5B40
    ctx->pc = 0x487600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943936));
    // 0x487604: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487608: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487608u;
    SET_GPR_U32(ctx, 31, 0x487610u);
    ctx->pc = 0x48760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487608u;
    // 0x48760c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487608u, 0x487610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487610u;
label_487610:
    // 0x487610: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487614: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487614u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487618: 0x26314610  addiu       $s1, $s1, 0x4610
    ctx->pc = 0x487618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17936));
    // 0x48761c: 0x2463a458  addiu       $v1, $v1, -0x5BA8
    ctx->pc = 0x48761cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943832));
    // 0x487620: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487624: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487624u;
    SET_GPR_U32(ctx, 31, 0x48762Cu);
    ctx->pc = 0x487628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487624u;
    // 0x487628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487624u, 0x48762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48762Cu;
label_48762c:
    // 0x48762c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48762cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487630: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487634: 0x26104620  addiu       $s0, $s0, 0x4620
    ctx->pc = 0x487634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17952));
    // 0x487638: 0x2463a3f0  addiu       $v1, $v1, -0x5C10
    ctx->pc = 0x487638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943728));
    // 0x48763c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48763cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487640: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487640u;
    SET_GPR_U32(ctx, 31, 0x487648u);
    ctx->pc = 0x487644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487640u;
    // 0x487644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487640u, 0x487648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487648u;
label_487648:
    // 0x487648: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48764c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48764cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487650: 0x26314630  addiu       $s1, $s1, 0x4630
    ctx->pc = 0x487650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17968));
    // 0x487654: 0x2463a388  addiu       $v1, $v1, -0x5C78
    ctx->pc = 0x487654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943624));
    // 0x487658: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48765c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48765Cu;
    SET_GPR_U32(ctx, 31, 0x487664u);
    ctx->pc = 0x487660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48765Cu;
    // 0x487660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48765Cu, 0x487664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487664u;
label_487664:
    // 0x487664: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487668: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487668u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48766c: 0x26104640  addiu       $s0, $s0, 0x4640
    ctx->pc = 0x48766cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17984));
    // 0x487670: 0x2463a320  addiu       $v1, $v1, -0x5CE0
    ctx->pc = 0x487670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943520));
    // 0x487674: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487678: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487678u;
    SET_GPR_U32(ctx, 31, 0x487680u);
    ctx->pc = 0x48767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487678u;
    // 0x48767c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487678u, 0x487680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487680u;
label_487680:
    // 0x487680: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487684: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487684u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487688: 0x26314650  addiu       $s1, $s1, 0x4650
    ctx->pc = 0x487688u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18000));
    // 0x48768c: 0x2463a2b8  addiu       $v1, $v1, -0x5D48
    ctx->pc = 0x48768cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943416));
    // 0x487690: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487694: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487694u;
    SET_GPR_U32(ctx, 31, 0x48769Cu);
    ctx->pc = 0x487698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487694u;
    // 0x487698: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487694u, 0x48769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48769Cu;
label_48769c:
    // 0x48769c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48769cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4876a0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4876a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4876a4: 0x26104660  addiu       $s0, $s0, 0x4660
    ctx->pc = 0x4876a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18016));
    // 0x4876a8: 0x2463a250  addiu       $v1, $v1, -0x5DB0
    ctx->pc = 0x4876a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943312));
    // 0x4876ac: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4876acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4876b0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4876B0u;
    SET_GPR_U32(ctx, 31, 0x4876B8u);
    ctx->pc = 0x4876B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4876B0u;
    // 0x4876b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4876B0u, 0x4876B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4876B8u;
label_4876b8:
    // 0x4876b8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4876b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4876bc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4876bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4876c0: 0x26314670  addiu       $s1, $s1, 0x4670
    ctx->pc = 0x4876c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18032));
    // 0x4876c4: 0x2463a1e8  addiu       $v1, $v1, -0x5E18
    ctx->pc = 0x4876c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943208));
    // 0x4876c8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4876c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4876cc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4876CCu;
    SET_GPR_U32(ctx, 31, 0x4876D4u);
    ctx->pc = 0x4876D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4876CCu;
    // 0x4876d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4876CCu, 0x4876D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4876D4u;
label_4876d4:
    // 0x4876d4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4876d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4876d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4876d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4876dc: 0x26104680  addiu       $s0, $s0, 0x4680
    ctx->pc = 0x4876dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18048));
    // 0x4876e0: 0x2463a180  addiu       $v1, $v1, -0x5E80
    ctx->pc = 0x4876e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943104));
    // 0x4876e4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4876e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4876e8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4876E8u;
    SET_GPR_U32(ctx, 31, 0x4876F0u);
    ctx->pc = 0x4876ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4876E8u;
    // 0x4876ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4876E8u, 0x4876F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4876F0u;
label_4876f0:
    // 0x4876f0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4876f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4876f4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4876f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4876f8: 0x26314690  addiu       $s1, $s1, 0x4690
    ctx->pc = 0x4876f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18064));
    // 0x4876fc: 0x2463a118  addiu       $v1, $v1, -0x5EE8
    ctx->pc = 0x4876fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943000));
    // 0x487700: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487704: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487704u;
    SET_GPR_U32(ctx, 31, 0x48770Cu);
    ctx->pc = 0x487708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487704u;
    // 0x487708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487704u, 0x48770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48770Cu;
label_48770c:
    // 0x48770c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48770cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487710: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487710u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487714: 0x261046a0  addiu       $s0, $s0, 0x46A0
    ctx->pc = 0x487714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18080));
    // 0x487718: 0x2463a0b0  addiu       $v1, $v1, -0x5F50
    ctx->pc = 0x487718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942896));
    // 0x48771c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48771cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487720: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487720u;
    SET_GPR_U32(ctx, 31, 0x487728u);
    ctx->pc = 0x487724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487720u;
    // 0x487724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487720u, 0x487728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487728u;
label_487728:
    // 0x487728: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48772c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48772cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487730: 0x263146b0  addiu       $s1, $s1, 0x46B0
    ctx->pc = 0x487730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18096));
    // 0x487734: 0x2463a048  addiu       $v1, $v1, -0x5FB8
    ctx->pc = 0x487734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942792));
    // 0x487738: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48773c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48773Cu;
    SET_GPR_U32(ctx, 31, 0x487744u);
    ctx->pc = 0x487740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48773Cu;
    // 0x487740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48773Cu, 0x487744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487744u;
label_487744:
    // 0x487744: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487748: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487748u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48774c: 0x261046c0  addiu       $s0, $s0, 0x46C0
    ctx->pc = 0x48774cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18112));
    // 0x487750: 0x24639fe0  addiu       $v1, $v1, -0x6020
    ctx->pc = 0x487750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942688));
    // 0x487754: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487758: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487758u;
    SET_GPR_U32(ctx, 31, 0x487760u);
    ctx->pc = 0x48775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487758u;
    // 0x48775c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487758u, 0x487760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487760u;
label_487760:
    // 0x487760: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487764: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487764u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487768: 0x263146d0  addiu       $s1, $s1, 0x46D0
    ctx->pc = 0x487768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18128));
    // 0x48776c: 0x24639f78  addiu       $v1, $v1, -0x6088
    ctx->pc = 0x48776cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942584));
    // 0x487770: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487774: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487774u;
    SET_GPR_U32(ctx, 31, 0x48777Cu);
    ctx->pc = 0x487778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487774u;
    // 0x487778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487774u, 0x48777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48777Cu;
label_48777c:
    // 0x48777c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48777cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487780: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487780u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487784: 0x261046e0  addiu       $s0, $s0, 0x46E0
    ctx->pc = 0x487784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18144));
    // 0x487788: 0x24639f10  addiu       $v1, $v1, -0x60F0
    ctx->pc = 0x487788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942480));
    // 0x48778c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48778cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487790: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487790u;
    SET_GPR_U32(ctx, 31, 0x487798u);
    ctx->pc = 0x487794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487790u;
    // 0x487794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487790u, 0x487798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487798u;
label_487798:
    // 0x487798: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48779c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48779cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4877a0: 0x263146f0  addiu       $s1, $s1, 0x46F0
    ctx->pc = 0x4877a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18160));
    // 0x4877a4: 0x24639ea8  addiu       $v1, $v1, -0x6158
    ctx->pc = 0x4877a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942376));
    // 0x4877a8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4877a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4877ac: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4877ACu;
    SET_GPR_U32(ctx, 31, 0x4877B4u);
    ctx->pc = 0x4877B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4877ACu;
    // 0x4877b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4877ACu, 0x4877B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4877B4u;
label_4877b4:
    // 0x4877b4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4877b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4877b8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4877b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4877bc: 0x26104700  addiu       $s0, $s0, 0x4700
    ctx->pc = 0x4877bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18176));
    // 0x4877c0: 0x24639e40  addiu       $v1, $v1, -0x61C0
    ctx->pc = 0x4877c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942272));
    // 0x4877c4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4877c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4877c8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4877C8u;
    SET_GPR_U32(ctx, 31, 0x4877D0u);
    ctx->pc = 0x4877CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4877C8u;
    // 0x4877cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4877C8u, 0x4877D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4877D0u;
label_4877d0:
    // 0x4877d0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4877d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4877d4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4877d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4877d8: 0x26314710  addiu       $s1, $s1, 0x4710
    ctx->pc = 0x4877d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18192));
    // 0x4877dc: 0x24639dd8  addiu       $v1, $v1, -0x6228
    ctx->pc = 0x4877dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942168));
    // 0x4877e0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4877e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4877e4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4877E4u;
    SET_GPR_U32(ctx, 31, 0x4877ECu);
    ctx->pc = 0x4877E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4877E4u;
    // 0x4877e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4877E4u, 0x4877ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4877ECu;
label_4877ec:
    // 0x4877ec: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4877ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4877f0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4877f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4877f4: 0x26104720  addiu       $s0, $s0, 0x4720
    ctx->pc = 0x4877f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18208));
    // 0x4877f8: 0x24639d70  addiu       $v1, $v1, -0x6290
    ctx->pc = 0x4877f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942064));
    // 0x4877fc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4877fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487800: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487800u;
    SET_GPR_U32(ctx, 31, 0x487808u);
    ctx->pc = 0x487804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487800u;
    // 0x487804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487800u, 0x487808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487808u;
label_487808:
    // 0x487808: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48780c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48780cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487810: 0x26314730  addiu       $s1, $s1, 0x4730
    ctx->pc = 0x487810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18224));
    // 0x487814: 0x24639d08  addiu       $v1, $v1, -0x62F8
    ctx->pc = 0x487814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941960));
    // 0x487818: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48781c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48781Cu;
    SET_GPR_U32(ctx, 31, 0x487824u);
    ctx->pc = 0x487820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48781Cu;
    // 0x487820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48781Cu, 0x487824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487824u;
label_487824:
    // 0x487824: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487828: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487828u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48782c: 0x26104740  addiu       $s0, $s0, 0x4740
    ctx->pc = 0x48782cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18240));
    // 0x487830: 0x24639ca0  addiu       $v1, $v1, -0x6360
    ctx->pc = 0x487830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941856));
    // 0x487834: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x487834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487838: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487838u;
    SET_GPR_U32(ctx, 31, 0x487840u);
    ctx->pc = 0x48783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487838u;
    // 0x48783c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487838u, 0x487840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487840u;
label_487840:
    // 0x487840: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487844: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x487844u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487848: 0x26314750  addiu       $s1, $s1, 0x4750
    ctx->pc = 0x487848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18256));
    // 0x48784c: 0x24639c38  addiu       $v1, $v1, -0x63C8
    ctx->pc = 0x48784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941752));
    // 0x487850: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x487854: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487854u;
    SET_GPR_U32(ctx, 31, 0x48785Cu);
    ctx->pc = 0x487858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487854u;
    // 0x487858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487854u, 0x48785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48785Cu;
label_48785c:
    // 0x48785c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48785cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487860: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x487860u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x487864: 0x26104760  addiu       $s0, $s0, 0x4760
    ctx->pc = 0x487864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18272));
    // 0x487868: 0x24639bd0  addiu       $v1, $v1, -0x6430
    ctx->pc = 0x487868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941648));
    // 0x48786c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48786cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x487870: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x487870u;
    SET_GPR_U32(ctx, 31, 0x487878u);
    ctx->pc = 0x487874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487870u;
    // 0x487874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x487870u, 0x487878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487878u;
label_487878:
    // 0x487878: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48787c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48787cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x487880: 0x26314770  addiu       $s1, $s1, 0x4770
    ctx->pc = 0x487880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18288));
    // 0x487884: 0x24639b68  addiu       $v1, $v1, -0x6498
    ctx->pc = 0x487884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941544));
    // 0x487888: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x487888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48788c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48788Cu;
    SET_GPR_U32(ctx, 31, 0x487894u);
    ctx->pc = 0x487890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48788Cu;
    // 0x487890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48788Cu, 0x487894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487894u;
label_487894:
    // 0x487894: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x487894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x487898: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x487898u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x48789c: 0x26524780  addiu       $s2, $s2, 0x4780
    ctx->pc = 0x48789cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 18304));
    // 0x4878a0: 0x24639b00  addiu       $v1, $v1, -0x6500
    ctx->pc = 0x4878a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941440));
    // 0x4878a4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4878a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4878a8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4878A8u;
    SET_GPR_U32(ctx, 31, 0x4878B0u);
    ctx->pc = 0x4878ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4878A8u;
    // 0x4878ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4878A8u, 0x4878B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4878B0u;
label_4878b0:
    // 0x4878b0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4878b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4878b4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4878b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4878b8: 0x26104790  addiu       $s0, $s0, 0x4790
    ctx->pc = 0x4878b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18320));
    // 0x4878bc: 0x24639a98  addiu       $v1, $v1, -0x6568
    ctx->pc = 0x4878bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941336));
    // 0x4878c0: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x4878c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x4878c4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4878C4u;
    SET_GPR_U32(ctx, 31, 0x4878CCu);
    ctx->pc = 0x4878C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4878C4u;
    // 0x4878c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4878C4u, 0x4878CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4878CCu;
label_4878cc:
    // 0x4878cc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4878ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4878d0: 0x2463adb0  addiu       $v1, $v1, -0x5250
    ctx->pc = 0x4878d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946224));
    // 0x4878d4: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x4878D4u;
    {
        const bool branch_taken_0x4878d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4878D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4878D4u;
        // 0x4878d8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4878d4) {
            ctx->pc = 0x487CFCu;
            goto label_487cfc;
        }
    }
    ctx->pc = 0x4878DCu;
label_4878dc:
    // 0x4878dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4878dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4878e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4878e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4878e4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4878E4u;
    SET_GPR_U32(ctx, 31, 0x4878ECu);
    ctx->pc = 0x4878E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4878E4u;
    // 0x4878e8: 0x24844790  addiu       $a0, $a0, 0x4790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4878E4u, 0x4878ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4878ECu;
label_4878ec:
    // 0x4878ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4878ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4878f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4878f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4878f4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4878F4u;
    SET_GPR_U32(ctx, 31, 0x4878FCu);
    ctx->pc = 0x4878F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4878F4u;
    // 0x4878f8: 0x24844780  addiu       $a0, $a0, 0x4780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4878F4u, 0x4878FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4878FCu;
label_4878fc:
    // 0x4878fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4878fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487900: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487904: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487904u;
    SET_GPR_U32(ctx, 31, 0x48790Cu);
    ctx->pc = 0x487908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487904u;
    // 0x487908: 0x24844770  addiu       $a0, $a0, 0x4770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487904u, 0x48790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48790Cu;
label_48790c:
    // 0x48790c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48790cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487910: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487914: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487914u;
    SET_GPR_U32(ctx, 31, 0x48791Cu);
    ctx->pc = 0x487918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487914u;
    // 0x487918: 0x24844760  addiu       $a0, $a0, 0x4760 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487914u, 0x48791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48791Cu;
label_48791c:
    // 0x48791c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48791cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487920: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487924: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487924u;
    SET_GPR_U32(ctx, 31, 0x48792Cu);
    ctx->pc = 0x487928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487924u;
    // 0x487928: 0x24844750  addiu       $a0, $a0, 0x4750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487924u, 0x48792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48792Cu;
label_48792c:
    // 0x48792c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48792cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487930: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487934: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487934u;
    SET_GPR_U32(ctx, 31, 0x48793Cu);
    ctx->pc = 0x487938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487934u;
    // 0x487938: 0x24844740  addiu       $a0, $a0, 0x4740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487934u, 0x48793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48793Cu;
label_48793c:
    // 0x48793c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48793cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487940: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487944: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487944u;
    SET_GPR_U32(ctx, 31, 0x48794Cu);
    ctx->pc = 0x487948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487944u;
    // 0x487948: 0x24844730  addiu       $a0, $a0, 0x4730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487944u, 0x48794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48794Cu;
label_48794c:
    // 0x48794c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48794cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487950: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487954: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487954u;
    SET_GPR_U32(ctx, 31, 0x48795Cu);
    ctx->pc = 0x487958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487954u;
    // 0x487958: 0x24844720  addiu       $a0, $a0, 0x4720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487954u, 0x48795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48795Cu;
label_48795c:
    // 0x48795c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48795cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487960: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487964: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487964u;
    SET_GPR_U32(ctx, 31, 0x48796Cu);
    ctx->pc = 0x487968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487964u;
    // 0x487968: 0x24844710  addiu       $a0, $a0, 0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487964u, 0x48796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48796Cu;
label_48796c:
    // 0x48796c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48796cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487970: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487974: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487974u;
    SET_GPR_U32(ctx, 31, 0x48797Cu);
    ctx->pc = 0x487978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487974u;
    // 0x487978: 0x24844700  addiu       $a0, $a0, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487974u, 0x48797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48797Cu;
label_48797c:
    // 0x48797c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48797cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487980: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487984: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487984u;
    SET_GPR_U32(ctx, 31, 0x48798Cu);
    ctx->pc = 0x487988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487984u;
    // 0x487988: 0x248446f0  addiu       $a0, $a0, 0x46F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487984u, 0x48798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48798Cu;
label_48798c:
    // 0x48798c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48798cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487990: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487994: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487994u;
    SET_GPR_U32(ctx, 31, 0x48799Cu);
    ctx->pc = 0x487998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487994u;
    // 0x487998: 0x248446e0  addiu       $a0, $a0, 0x46E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487994u, 0x48799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48799Cu;
label_48799c:
    // 0x48799c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48799cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4879a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4879a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4879a4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4879A4u;
    SET_GPR_U32(ctx, 31, 0x4879ACu);
    ctx->pc = 0x4879A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4879A4u;
    // 0x4879a8: 0x248446d0  addiu       $a0, $a0, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4879A4u, 0x4879ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4879ACu;
label_4879ac:
    // 0x4879ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4879acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4879b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4879b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4879b4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4879B4u;
    SET_GPR_U32(ctx, 31, 0x4879BCu);
    ctx->pc = 0x4879B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4879B4u;
    // 0x4879b8: 0x248446c0  addiu       $a0, $a0, 0x46C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4879B4u, 0x4879BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4879BCu;
label_4879bc:
    // 0x4879bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4879bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4879c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4879c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4879c4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4879C4u;
    SET_GPR_U32(ctx, 31, 0x4879CCu);
    ctx->pc = 0x4879C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4879C4u;
    // 0x4879c8: 0x248446b0  addiu       $a0, $a0, 0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4879C4u, 0x4879CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4879CCu;
label_4879cc:
    // 0x4879cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4879ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4879d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4879d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4879d4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4879D4u;
    SET_GPR_U32(ctx, 31, 0x4879DCu);
    ctx->pc = 0x4879D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4879D4u;
    // 0x4879d8: 0x248446a0  addiu       $a0, $a0, 0x46A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4879D4u, 0x4879DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4879DCu;
label_4879dc:
    // 0x4879dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4879dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4879e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4879e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4879e4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4879E4u;
    SET_GPR_U32(ctx, 31, 0x4879ECu);
    ctx->pc = 0x4879E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4879E4u;
    // 0x4879e8: 0x24844690  addiu       $a0, $a0, 0x4690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4879E4u, 0x4879ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4879ECu;
label_4879ec:
    // 0x4879ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4879ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4879f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4879f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4879f4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4879F4u;
    SET_GPR_U32(ctx, 31, 0x4879FCu);
    ctx->pc = 0x4879F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4879F4u;
    // 0x4879f8: 0x24844680  addiu       $a0, $a0, 0x4680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4879F4u, 0x4879FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4879FCu;
label_4879fc:
    // 0x4879fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4879fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a04: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A04u;
    SET_GPR_U32(ctx, 31, 0x487A0Cu);
    ctx->pc = 0x487A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A04u;
    // 0x487a08: 0x24844670  addiu       $a0, $a0, 0x4670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A04u, 0x487A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A0Cu;
label_487a0c:
    // 0x487a0c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a14: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A14u;
    SET_GPR_U32(ctx, 31, 0x487A1Cu);
    ctx->pc = 0x487A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A14u;
    // 0x487a18: 0x24844660  addiu       $a0, $a0, 0x4660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A14u, 0x487A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A1Cu;
label_487a1c:
    // 0x487a1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a24: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A24u;
    SET_GPR_U32(ctx, 31, 0x487A2Cu);
    ctx->pc = 0x487A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A24u;
    // 0x487a28: 0x24844650  addiu       $a0, $a0, 0x4650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A24u, 0x487A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A2Cu;
label_487a2c:
    // 0x487a2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a34: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A34u;
    SET_GPR_U32(ctx, 31, 0x487A3Cu);
    ctx->pc = 0x487A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A34u;
    // 0x487a38: 0x24844640  addiu       $a0, $a0, 0x4640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A34u, 0x487A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A3Cu;
label_487a3c:
    // 0x487a3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a44: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A44u;
    SET_GPR_U32(ctx, 31, 0x487A4Cu);
    ctx->pc = 0x487A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A44u;
    // 0x487a48: 0x24844630  addiu       $a0, $a0, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A44u, 0x487A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A4Cu;
label_487a4c:
    // 0x487a4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a54: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A54u;
    SET_GPR_U32(ctx, 31, 0x487A5Cu);
    ctx->pc = 0x487A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A54u;
    // 0x487a58: 0x24844620  addiu       $a0, $a0, 0x4620 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A54u, 0x487A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A5Cu;
label_487a5c:
    // 0x487a5c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a64: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A64u;
    SET_GPR_U32(ctx, 31, 0x487A6Cu);
    ctx->pc = 0x487A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A64u;
    // 0x487a68: 0x24844610  addiu       $a0, $a0, 0x4610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A64u, 0x487A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A6Cu;
label_487a6c:
    // 0x487a6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a74: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A74u;
    SET_GPR_U32(ctx, 31, 0x487A7Cu);
    ctx->pc = 0x487A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A74u;
    // 0x487a78: 0x24844600  addiu       $a0, $a0, 0x4600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A74u, 0x487A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A7Cu;
label_487a7c:
    // 0x487a7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a84: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A84u;
    SET_GPR_U32(ctx, 31, 0x487A8Cu);
    ctx->pc = 0x487A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A84u;
    // 0x487a88: 0x248445f0  addiu       $a0, $a0, 0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A84u, 0x487A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A8Cu;
label_487a8c:
    // 0x487a8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487a90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487a94: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487A94u;
    SET_GPR_U32(ctx, 31, 0x487A9Cu);
    ctx->pc = 0x487A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487A94u;
    // 0x487a98: 0x248445e0  addiu       $a0, $a0, 0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487A94u, 0x487A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487A9Cu;
label_487a9c:
    // 0x487a9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487aa0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487aa4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487AA4u;
    SET_GPR_U32(ctx, 31, 0x487AACu);
    ctx->pc = 0x487AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487AA4u;
    // 0x487aa8: 0x248445d0  addiu       $a0, $a0, 0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487AA4u, 0x487AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487AACu;
label_487aac:
    // 0x487aac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487aacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ab0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ab4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487AB4u;
    SET_GPR_U32(ctx, 31, 0x487ABCu);
    ctx->pc = 0x487AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487AB4u;
    // 0x487ab8: 0x248445c0  addiu       $a0, $a0, 0x45C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487AB4u, 0x487ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487ABCu;
label_487abc:
    // 0x487abc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ac0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ac4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487AC4u;
    SET_GPR_U32(ctx, 31, 0x487ACCu);
    ctx->pc = 0x487AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487AC4u;
    // 0x487ac8: 0x248445b0  addiu       $a0, $a0, 0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487AC4u, 0x487ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487ACCu;
label_487acc:
    // 0x487acc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487accu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ad0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ad4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487AD4u;
    SET_GPR_U32(ctx, 31, 0x487ADCu);
    ctx->pc = 0x487AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487AD4u;
    // 0x487ad8: 0x248445a0  addiu       $a0, $a0, 0x45A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487AD4u, 0x487ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487ADCu;
label_487adc:
    // 0x487adc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ae0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ae4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487AE4u;
    SET_GPR_U32(ctx, 31, 0x487AECu);
    ctx->pc = 0x487AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487AE4u;
    // 0x487ae8: 0x24844590  addiu       $a0, $a0, 0x4590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487AE4u, 0x487AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487AECu;
label_487aec:
    // 0x487aec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487af0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487af4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487AF4u;
    SET_GPR_U32(ctx, 31, 0x487AFCu);
    ctx->pc = 0x487AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487AF4u;
    // 0x487af8: 0x24844580  addiu       $a0, $a0, 0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487AF4u, 0x487AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487AFCu;
label_487afc:
    // 0x487afc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b04: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B04u;
    SET_GPR_U32(ctx, 31, 0x487B0Cu);
    ctx->pc = 0x487B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B04u;
    // 0x487b08: 0x24844570  addiu       $a0, $a0, 0x4570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B04u, 0x487B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B0Cu;
label_487b0c:
    // 0x487b0c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b14: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B14u;
    SET_GPR_U32(ctx, 31, 0x487B1Cu);
    ctx->pc = 0x487B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B14u;
    // 0x487b18: 0x24844560  addiu       $a0, $a0, 0x4560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B14u, 0x487B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B1Cu;
label_487b1c:
    // 0x487b1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b24: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B24u;
    SET_GPR_U32(ctx, 31, 0x487B2Cu);
    ctx->pc = 0x487B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B24u;
    // 0x487b28: 0x24844550  addiu       $a0, $a0, 0x4550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B24u, 0x487B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B2Cu;
label_487b2c:
    // 0x487b2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b34: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B34u;
    SET_GPR_U32(ctx, 31, 0x487B3Cu);
    ctx->pc = 0x487B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B34u;
    // 0x487b38: 0x24844540  addiu       $a0, $a0, 0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B34u, 0x487B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B3Cu;
label_487b3c:
    // 0x487b3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b44: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B44u;
    SET_GPR_U32(ctx, 31, 0x487B4Cu);
    ctx->pc = 0x487B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B44u;
    // 0x487b48: 0x24844530  addiu       $a0, $a0, 0x4530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B44u, 0x487B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B4Cu;
label_487b4c:
    // 0x487b4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b54: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B54u;
    SET_GPR_U32(ctx, 31, 0x487B5Cu);
    ctx->pc = 0x487B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B54u;
    // 0x487b58: 0x24844520  addiu       $a0, $a0, 0x4520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B54u, 0x487B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B5Cu;
label_487b5c:
    // 0x487b5c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b64: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B64u;
    SET_GPR_U32(ctx, 31, 0x487B6Cu);
    ctx->pc = 0x487B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B64u;
    // 0x487b68: 0x24844510  addiu       $a0, $a0, 0x4510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B64u, 0x487B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B6Cu;
label_487b6c:
    // 0x487b6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b74: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B74u;
    SET_GPR_U32(ctx, 31, 0x487B7Cu);
    ctx->pc = 0x487B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B74u;
    // 0x487b78: 0x24844500  addiu       $a0, $a0, 0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B74u, 0x487B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B7Cu;
label_487b7c:
    // 0x487b7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b84: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B84u;
    SET_GPR_U32(ctx, 31, 0x487B8Cu);
    ctx->pc = 0x487B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B84u;
    // 0x487b88: 0x248444f0  addiu       $a0, $a0, 0x44F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B84u, 0x487B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B8Cu;
label_487b8c:
    // 0x487b8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487b90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487b94: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487B94u;
    SET_GPR_U32(ctx, 31, 0x487B9Cu);
    ctx->pc = 0x487B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487B94u;
    // 0x487b98: 0x248444e0  addiu       $a0, $a0, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487B94u, 0x487B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487B9Cu;
label_487b9c:
    // 0x487b9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ba0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ba4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487BA4u;
    SET_GPR_U32(ctx, 31, 0x487BACu);
    ctx->pc = 0x487BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487BA4u;
    // 0x487ba8: 0x248444d0  addiu       $a0, $a0, 0x44D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487BA4u, 0x487BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487BACu;
label_487bac:
    // 0x487bac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487bacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487bb0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487bb4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487BB4u;
    SET_GPR_U32(ctx, 31, 0x487BBCu);
    ctx->pc = 0x487BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487BB4u;
    // 0x487bb8: 0x248444c0  addiu       $a0, $a0, 0x44C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487BB4u, 0x487BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487BBCu;
label_487bbc:
    // 0x487bbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487bc0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487bc4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487BC4u;
    SET_GPR_U32(ctx, 31, 0x487BCCu);
    ctx->pc = 0x487BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487BC4u;
    // 0x487bc8: 0x248444b0  addiu       $a0, $a0, 0x44B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487BC4u, 0x487BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487BCCu;
label_487bcc:
    // 0x487bcc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487bd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487bd4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487BD4u;
    SET_GPR_U32(ctx, 31, 0x487BDCu);
    ctx->pc = 0x487BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487BD4u;
    // 0x487bd8: 0x248444a0  addiu       $a0, $a0, 0x44A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487BD4u, 0x487BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487BDCu;
label_487bdc:
    // 0x487bdc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487be0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487be4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487BE4u;
    SET_GPR_U32(ctx, 31, 0x487BECu);
    ctx->pc = 0x487BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487BE4u;
    // 0x487be8: 0x24844490  addiu       $a0, $a0, 0x4490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487BE4u, 0x487BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487BECu;
label_487bec:
    // 0x487bec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487bf0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487bf4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487BF4u;
    SET_GPR_U32(ctx, 31, 0x487BFCu);
    ctx->pc = 0x487BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487BF4u;
    // 0x487bf8: 0x24844480  addiu       $a0, $a0, 0x4480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487BF4u, 0x487BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487BFCu;
label_487bfc:
    // 0x487bfc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c04: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C04u;
    SET_GPR_U32(ctx, 31, 0x487C0Cu);
    ctx->pc = 0x487C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C04u;
    // 0x487c08: 0x24844470  addiu       $a0, $a0, 0x4470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C04u, 0x487C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C0Cu;
label_487c0c:
    // 0x487c0c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c14: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C14u;
    SET_GPR_U32(ctx, 31, 0x487C1Cu);
    ctx->pc = 0x487C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C14u;
    // 0x487c18: 0x24844460  addiu       $a0, $a0, 0x4460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C14u, 0x487C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C1Cu;
label_487c1c:
    // 0x487c1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c24: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C24u;
    SET_GPR_U32(ctx, 31, 0x487C2Cu);
    ctx->pc = 0x487C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C24u;
    // 0x487c28: 0x24844450  addiu       $a0, $a0, 0x4450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C24u, 0x487C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C2Cu;
label_487c2c:
    // 0x487c2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c34: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C34u;
    SET_GPR_U32(ctx, 31, 0x487C3Cu);
    ctx->pc = 0x487C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C34u;
    // 0x487c38: 0x24844440  addiu       $a0, $a0, 0x4440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C34u, 0x487C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C3Cu;
label_487c3c:
    // 0x487c3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c44: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C44u;
    SET_GPR_U32(ctx, 31, 0x487C4Cu);
    ctx->pc = 0x487C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C44u;
    // 0x487c48: 0x24844430  addiu       $a0, $a0, 0x4430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C44u, 0x487C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C4Cu;
label_487c4c:
    // 0x487c4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c54: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C54u;
    SET_GPR_U32(ctx, 31, 0x487C5Cu);
    ctx->pc = 0x487C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C54u;
    // 0x487c58: 0x24844420  addiu       $a0, $a0, 0x4420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C54u, 0x487C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C5Cu;
label_487c5c:
    // 0x487c5c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c64: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C64u;
    SET_GPR_U32(ctx, 31, 0x487C6Cu);
    ctx->pc = 0x487C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C64u;
    // 0x487c68: 0x24844410  addiu       $a0, $a0, 0x4410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C64u, 0x487C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C6Cu;
label_487c6c:
    // 0x487c6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c74: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C74u;
    SET_GPR_U32(ctx, 31, 0x487C7Cu);
    ctx->pc = 0x487C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C74u;
    // 0x487c78: 0x24844400  addiu       $a0, $a0, 0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C74u, 0x487C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C7Cu;
label_487c7c:
    // 0x487c7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c84: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C84u;
    SET_GPR_U32(ctx, 31, 0x487C8Cu);
    ctx->pc = 0x487C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C84u;
    // 0x487c88: 0x248443f0  addiu       $a0, $a0, 0x43F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C84u, 0x487C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C8Cu;
label_487c8c:
    // 0x487c8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487c90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487c94: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487C94u;
    SET_GPR_U32(ctx, 31, 0x487C9Cu);
    ctx->pc = 0x487C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487C94u;
    // 0x487c98: 0x248443e0  addiu       $a0, $a0, 0x43E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487C94u, 0x487C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487C9Cu;
label_487c9c:
    // 0x487c9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ca0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ca4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487CA4u;
    SET_GPR_U32(ctx, 31, 0x487CACu);
    ctx->pc = 0x487CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487CA4u;
    // 0x487ca8: 0x248443d0  addiu       $a0, $a0, 0x43D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487CA4u, 0x487CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487CACu;
label_487cac:
    // 0x487cac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487cb0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487cb4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487CB4u;
    SET_GPR_U32(ctx, 31, 0x487CBCu);
    ctx->pc = 0x487CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487CB4u;
    // 0x487cb8: 0x248443c0  addiu       $a0, $a0, 0x43C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487CB4u, 0x487CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487CBCu;
label_487cbc:
    // 0x487cbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487cc0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487cc4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487CC4u;
    SET_GPR_U32(ctx, 31, 0x487CCCu);
    ctx->pc = 0x487CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487CC4u;
    // 0x487cc8: 0x248443b0  addiu       $a0, $a0, 0x43B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487CC4u, 0x487CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487CCCu;
label_487ccc:
    // 0x487ccc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487cd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487cd4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487CD4u;
    SET_GPR_U32(ctx, 31, 0x487CDCu);
    ctx->pc = 0x487CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487CD4u;
    // 0x487cd8: 0x248443a0  addiu       $a0, $a0, 0x43A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487CD4u, 0x487CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487CDCu;
label_487cdc:
    // 0x487cdc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487ce0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487ce4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487CE4u;
    SET_GPR_U32(ctx, 31, 0x487CECu);
    ctx->pc = 0x487CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487CE4u;
    // 0x487ce8: 0x24844390  addiu       $a0, $a0, 0x4390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487CE4u, 0x487CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487CECu;
label_487cec:
    // 0x487cec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x487cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x487cf0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x487cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x487cf4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487CF4u;
    SET_GPR_U32(ctx, 31, 0x487CFCu);
    ctx->pc = 0x487CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487CF4u;
    // 0x487cf8: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487CF4u, 0x487CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487CFCu;
label_487cfc:
    // 0x487cfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x487cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x487d00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x487d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x487d04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x487d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x487d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x487D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487D0Cu;
        // 0x487d10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487D14u;
    // 0x487d14: 0x0  nop
    ctx->pc = 0x487d14u;
    // NOP
    // 0x487d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487d20: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487D20u;
    SET_GPR_U32(ctx, 31, 0x487D28u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487D20u, 0x487D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487D28u;
label_487d28:
    // 0x487d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x487D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487D2Cu;
        // 0x487d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487D34u;
    // 0x487d34: 0x0  nop
    ctx->pc = 0x487d34u;
    // NOP
    // 0x487d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487d3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487d40: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487D40u;
    SET_GPR_U32(ctx, 31, 0x487D48u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487D40u, 0x487D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487D48u;
label_487d48:
    // 0x487d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x487D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487D4Cu;
        // 0x487d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487D54u;
    // 0x487d54: 0x0  nop
    ctx->pc = 0x487d54u;
    // NOP
    // 0x487d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487d60: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487D60u;
    SET_GPR_U32(ctx, 31, 0x487D68u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487D60u, 0x487D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487D68u;
label_487d68:
    // 0x487d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x487D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487D6Cu;
        // 0x487d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487D74u;
    // 0x487d74: 0x0  nop
    ctx->pc = 0x487d74u;
    // NOP
    // 0x487d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487d7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487d80: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487D80u;
    SET_GPR_U32(ctx, 31, 0x487D88u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487D80u, 0x487D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487D88u;
label_487d88:
    // 0x487d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x487D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487D8Cu;
        // 0x487d90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487D94u;
    // 0x487d94: 0x0  nop
    ctx->pc = 0x487d94u;
    // NOP
    // 0x487d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487da0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487DA0u;
    SET_GPR_U32(ctx, 31, 0x487DA8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487DA0u, 0x487DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487DA8u;
label_487da8:
    // 0x487da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487dac: 0x3e00008  jr          $ra
    ctx->pc = 0x487DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487DACu;
        // 0x487db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487DB4u;
    // 0x487db4: 0x0  nop
    ctx->pc = 0x487db4u;
    // NOP
    // 0x487db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487dc0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487DC0u;
    SET_GPR_U32(ctx, 31, 0x487DC8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487DC0u, 0x487DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487DC8u;
label_487dc8:
    // 0x487dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x487DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487DCCu;
        // 0x487dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487DD4u;
    // 0x487dd4: 0x0  nop
    ctx->pc = 0x487dd4u;
    // NOP
    // 0x487dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487de0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487DE0u;
    SET_GPR_U32(ctx, 31, 0x487DE8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487DE0u, 0x487DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487DE8u;
label_487de8:
    // 0x487de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487dec: 0x3e00008  jr          $ra
    ctx->pc = 0x487DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487DECu;
        // 0x487df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487DF4u;
    // 0x487df4: 0x0  nop
    ctx->pc = 0x487df4u;
    // NOP
    // 0x487df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487e00: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487E00u;
    SET_GPR_U32(ctx, 31, 0x487E08u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487E00u, 0x487E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487E08u;
label_487e08:
    // 0x487e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x487E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487E0Cu;
        // 0x487e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487E14u;
    // 0x487e14: 0x0  nop
    ctx->pc = 0x487e14u;
    // NOP
    // 0x487e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487e20: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487E20u;
    SET_GPR_U32(ctx, 31, 0x487E28u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487E20u, 0x487E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487E28u;
label_487e28:
    // 0x487e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x487E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487E2Cu;
        // 0x487e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487E34u;
    // 0x487e34: 0x0  nop
    ctx->pc = 0x487e34u;
    // NOP
    // 0x487e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487e40: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487E40u;
    SET_GPR_U32(ctx, 31, 0x487E48u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487E40u, 0x487E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487E48u;
label_487e48:
    // 0x487e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x487E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487E4Cu;
        // 0x487e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487E54u;
    // 0x487e54: 0x0  nop
    ctx->pc = 0x487e54u;
    // NOP
    // 0x487e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487e60: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487E60u;
    SET_GPR_U32(ctx, 31, 0x487E68u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487E60u, 0x487E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487E68u;
label_487e68:
    // 0x487e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x487E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487E6Cu;
        // 0x487e70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487E74u;
    // 0x487e74: 0x0  nop
    ctx->pc = 0x487e74u;
    // NOP
    // 0x487e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487e80: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487E80u;
    SET_GPR_U32(ctx, 31, 0x487E88u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487E80u, 0x487E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487E88u;
label_487e88:
    // 0x487e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x487E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487E8Cu;
        // 0x487e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487E94u;
    // 0x487e94: 0x0  nop
    ctx->pc = 0x487e94u;
    // NOP
    // 0x487e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487ea0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487EA0u;
    SET_GPR_U32(ctx, 31, 0x487EA8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487EA0u, 0x487EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487EA8u;
label_487ea8:
    // 0x487ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487eac: 0x3e00008  jr          $ra
    ctx->pc = 0x487EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487EACu;
        // 0x487eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487EB4u;
    // 0x487eb4: 0x0  nop
    ctx->pc = 0x487eb4u;
    // NOP
    // 0x487eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487ec0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487EC0u;
    SET_GPR_U32(ctx, 31, 0x487EC8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487EC0u, 0x487EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487EC8u;
label_487ec8:
    // 0x487ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x487ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487ECCu;
        // 0x487ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487ED4u;
    // 0x487ed4: 0x0  nop
    ctx->pc = 0x487ed4u;
    // NOP
    // 0x487ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487ee0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487EE0u;
    SET_GPR_U32(ctx, 31, 0x487EE8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487EE0u, 0x487EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487EE8u;
label_487ee8:
    // 0x487ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487eec: 0x3e00008  jr          $ra
    ctx->pc = 0x487EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487EECu;
        // 0x487ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487EF4u;
    // 0x487ef4: 0x0  nop
    ctx->pc = 0x487ef4u;
    // NOP
    // 0x487ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487f00: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487F00u;
    SET_GPR_U32(ctx, 31, 0x487F08u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487F00u, 0x487F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487F08u;
label_487f08:
    // 0x487f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x487F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487F0Cu;
        // 0x487f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487F14u;
    // 0x487f14: 0x0  nop
    ctx->pc = 0x487f14u;
    // NOP
    // 0x487f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487f20: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487F20u;
    SET_GPR_U32(ctx, 31, 0x487F28u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487F20u, 0x487F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487F28u;
label_487f28:
    // 0x487f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x487F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487F2Cu;
        // 0x487f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487F34u;
    // 0x487f34: 0x0  nop
    ctx->pc = 0x487f34u;
    // NOP
    // 0x487f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487f40: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487F40u;
    SET_GPR_U32(ctx, 31, 0x487F48u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487F40u, 0x487F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487F48u;
label_487f48:
    // 0x487f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x487F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487F4Cu;
        // 0x487f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487F54u;
    // 0x487f54: 0x0  nop
    ctx->pc = 0x487f54u;
    // NOP
    // 0x487f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487f60: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487F60u;
    SET_GPR_U32(ctx, 31, 0x487F68u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487F60u, 0x487F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487F68u;
label_487f68:
    // 0x487f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x487F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487F6Cu;
        // 0x487f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487F74u;
    // 0x487f74: 0x0  nop
    ctx->pc = 0x487f74u;
    // NOP
    // 0x487f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487f7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487f80: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487F80u;
    SET_GPR_U32(ctx, 31, 0x487F88u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487F80u, 0x487F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487F88u;
label_487f88:
    // 0x487f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x487F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487F8Cu;
        // 0x487f90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487F94u;
    // 0x487f94: 0x0  nop
    ctx->pc = 0x487f94u;
    // NOP
    // 0x487f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487fa0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487FA0u;
    SET_GPR_U32(ctx, 31, 0x487FA8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487FA0u, 0x487FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487FA8u;
label_487fa8:
    // 0x487fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487fac: 0x3e00008  jr          $ra
    ctx->pc = 0x487FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487FACu;
        // 0x487fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487FB4u;
    // 0x487fb4: 0x0  nop
    ctx->pc = 0x487fb4u;
    // NOP
    // 0x487fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487fc0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487FC0u;
    SET_GPR_U32(ctx, 31, 0x487FC8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487FC0u, 0x487FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487FC8u;
label_487fc8:
    // 0x487fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x487FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487FCCu;
        // 0x487fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487FD4u;
    // 0x487fd4: 0x0  nop
    ctx->pc = 0x487fd4u;
    // NOP
    // 0x487fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487fe0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x487FE0u;
    SET_GPR_U32(ctx, 31, 0x487FE8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x487FE0u, 0x487FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487FE8u;
label_487fe8:
    // 0x487fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x487fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487fec: 0x3e00008  jr          $ra
    ctx->pc = 0x487FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487FECu;
        // 0x487ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487FF4u;
    // 0x487ff4: 0x0  nop
    ctx->pc = 0x487ff4u;
    // NOP
    // 0x487ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x487ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488000: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488000u;
    SET_GPR_U32(ctx, 31, 0x488008u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488000u, 0x488008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488008u;
label_488008:
    // 0x488008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48800c: 0x3e00008  jr          $ra
    ctx->pc = 0x48800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48800Cu;
        // 0x488010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488014u;
    // 0x488014: 0x0  nop
    ctx->pc = 0x488014u;
    // NOP
    // 0x488018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48801c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48801cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488020: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488020u;
    SET_GPR_U32(ctx, 31, 0x488028u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488020u, 0x488028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488028u;
label_488028:
    // 0x488028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48802c: 0x3e00008  jr          $ra
    ctx->pc = 0x48802Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48802Cu;
        // 0x488030: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48802Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488034u;
    // 0x488034: 0x0  nop
    ctx->pc = 0x488034u;
    // NOP
    // 0x488038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48803c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48803cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488040: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488040u;
    SET_GPR_U32(ctx, 31, 0x488048u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488040u, 0x488048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488048u;
label_488048:
    // 0x488048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48804c: 0x3e00008  jr          $ra
    ctx->pc = 0x48804Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48804Cu;
        // 0x488050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48804Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488054u;
    // 0x488054: 0x0  nop
    ctx->pc = 0x488054u;
    // NOP
    // 0x488058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48805c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488060: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488060u;
    SET_GPR_U32(ctx, 31, 0x488068u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488060u, 0x488068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488068u;
label_488068:
    // 0x488068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48806c: 0x3e00008  jr          $ra
    ctx->pc = 0x48806Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48806Cu;
        // 0x488070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48806Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488074u;
    // 0x488074: 0x0  nop
    ctx->pc = 0x488074u;
    // NOP
    // 0x488078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48807c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48807cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488080: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488080u;
    SET_GPR_U32(ctx, 31, 0x488088u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488080u, 0x488088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488088u;
label_488088:
    // 0x488088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48808c: 0x3e00008  jr          $ra
    ctx->pc = 0x48808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48808Cu;
        // 0x488090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48808Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488094u;
    // 0x488094: 0x0  nop
    ctx->pc = 0x488094u;
    // NOP
    // 0x488098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48809c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48809cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4880a0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4880A0u;
    SET_GPR_U32(ctx, 31, 0x4880A8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4880A0u, 0x4880A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4880A8u;
label_4880a8:
    // 0x4880a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4880a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4880ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4880ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4880B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4880ACu;
        // 0x4880b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4880ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4880B4u;
    // 0x4880b4: 0x0  nop
    ctx->pc = 0x4880b4u;
    // NOP
    // 0x4880b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4880b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4880bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4880bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4880c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4880C0u;
    SET_GPR_U32(ctx, 31, 0x4880C8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4880C0u, 0x4880C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4880C8u;
label_4880c8:
    // 0x4880c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4880c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4880cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4880CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4880D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4880CCu;
        // 0x4880d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4880CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4880D4u;
    // 0x4880d4: 0x0  nop
    ctx->pc = 0x4880d4u;
    // NOP
    // 0x4880d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4880d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4880dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4880dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4880e0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4880E0u;
    SET_GPR_U32(ctx, 31, 0x4880E8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4880E0u, 0x4880E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4880E8u;
label_4880e8:
    // 0x4880e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4880e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4880ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4880ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4880F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4880ECu;
        // 0x4880f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4880ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4880F4u;
    // 0x4880f4: 0x0  nop
    ctx->pc = 0x4880f4u;
    // NOP
    // 0x4880f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4880f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4880fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4880fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488100: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488100u;
    SET_GPR_U32(ctx, 31, 0x488108u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488100u, 0x488108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488108u;
label_488108:
    // 0x488108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48810c: 0x3e00008  jr          $ra
    ctx->pc = 0x48810Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48810Cu;
        // 0x488110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48810Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488114u;
    // 0x488114: 0x0  nop
    ctx->pc = 0x488114u;
    // NOP
    // 0x488118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48811c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48811cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488120: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488120u;
    SET_GPR_U32(ctx, 31, 0x488128u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488120u, 0x488128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488128u;
label_488128:
    // 0x488128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48812c: 0x3e00008  jr          $ra
    ctx->pc = 0x48812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48812Cu;
        // 0x488130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48812Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488134u;
    // 0x488134: 0x0  nop
    ctx->pc = 0x488134u;
    // NOP
    // 0x488138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48813c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48813cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488140: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488140u;
    SET_GPR_U32(ctx, 31, 0x488148u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488140u, 0x488148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488148u;
label_488148:
    // 0x488148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48814c: 0x3e00008  jr          $ra
    ctx->pc = 0x48814Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48814Cu;
        // 0x488150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48814Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488154u;
    // 0x488154: 0x0  nop
    ctx->pc = 0x488154u;
    // NOP
    // 0x488158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48815c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488160: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488160u;
    SET_GPR_U32(ctx, 31, 0x488168u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488160u, 0x488168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488168u;
label_488168:
    // 0x488168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48816c: 0x3e00008  jr          $ra
    ctx->pc = 0x48816Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48816Cu;
        // 0x488170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48816Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488174u;
    // 0x488174: 0x0  nop
    ctx->pc = 0x488174u;
    // NOP
    // 0x488178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48817c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488180: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488180u;
    SET_GPR_U32(ctx, 31, 0x488188u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488180u, 0x488188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488188u;
label_488188:
    // 0x488188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48818c: 0x3e00008  jr          $ra
    ctx->pc = 0x48818Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48818Cu;
        // 0x488190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48818Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488194u;
    // 0x488194: 0x0  nop
    ctx->pc = 0x488194u;
    // NOP
    // 0x488198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48819c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48819cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4881a0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4881A0u;
    SET_GPR_U32(ctx, 31, 0x4881A8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4881A0u, 0x4881A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4881A8u;
label_4881a8:
    // 0x4881a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4881a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4881ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4881ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4881B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4881ACu;
        // 0x4881b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4881ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4881B4u;
    // 0x4881b4: 0x0  nop
    ctx->pc = 0x4881b4u;
    // NOP
    // 0x4881b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4881b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4881bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4881bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4881c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4881C0u;
    SET_GPR_U32(ctx, 31, 0x4881C8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4881C0u, 0x4881C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4881C8u;
label_4881c8:
    // 0x4881c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4881c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4881cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4881CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4881D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4881CCu;
        // 0x4881d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4881CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4881D4u;
    // 0x4881d4: 0x0  nop
    ctx->pc = 0x4881d4u;
    // NOP
    // 0x4881d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4881d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4881dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4881dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4881e0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4881E0u;
    SET_GPR_U32(ctx, 31, 0x4881E8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4881E0u, 0x4881E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4881E8u;
label_4881e8:
    // 0x4881e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4881e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4881ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4881ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4881F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4881ECu;
        // 0x4881f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4881ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4881F4u;
    // 0x4881f4: 0x0  nop
    ctx->pc = 0x4881f4u;
    // NOP
    // 0x4881f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4881f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4881fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4881fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488200: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488200u;
    SET_GPR_U32(ctx, 31, 0x488208u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488200u, 0x488208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488208u;
label_488208:
    // 0x488208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48820c: 0x3e00008  jr          $ra
    ctx->pc = 0x48820Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48820Cu;
        // 0x488210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48820Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488214u;
    // 0x488214: 0x0  nop
    ctx->pc = 0x488214u;
    // NOP
    // 0x488218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48821c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48821cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488220: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488220u;
    SET_GPR_U32(ctx, 31, 0x488228u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488220u, 0x488228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488228u;
label_488228:
    // 0x488228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48822c: 0x3e00008  jr          $ra
    ctx->pc = 0x48822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48822Cu;
        // 0x488230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48822Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488234u;
    // 0x488234: 0x0  nop
    ctx->pc = 0x488234u;
    // NOP
    // 0x488238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48823c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48823cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488240: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488240u;
    SET_GPR_U32(ctx, 31, 0x488248u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488240u, 0x488248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488248u;
label_488248:
    // 0x488248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48824c: 0x3e00008  jr          $ra
    ctx->pc = 0x48824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48824Cu;
        // 0x488250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48824Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488254u;
    // 0x488254: 0x0  nop
    ctx->pc = 0x488254u;
    // NOP
    // 0x488258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48825c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48825cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488260: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488260u;
    SET_GPR_U32(ctx, 31, 0x488268u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488260u, 0x488268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488268u;
label_488268:
    // 0x488268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48826c: 0x3e00008  jr          $ra
    ctx->pc = 0x48826Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48826Cu;
        // 0x488270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48826Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488274u;
    // 0x488274: 0x0  nop
    ctx->pc = 0x488274u;
    // NOP
    // 0x488278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48827c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48827cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488280: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488280u;
    SET_GPR_U32(ctx, 31, 0x488288u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488280u, 0x488288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488288u;
label_488288:
    // 0x488288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48828c: 0x3e00008  jr          $ra
    ctx->pc = 0x48828Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48828Cu;
        // 0x488290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48828Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488294u;
    // 0x488294: 0x0  nop
    ctx->pc = 0x488294u;
    // NOP
    // 0x488298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48829c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48829cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4882a0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4882A0u;
    SET_GPR_U32(ctx, 31, 0x4882A8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4882A0u, 0x4882A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4882A8u;
label_4882a8:
    // 0x4882a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4882a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4882ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4882ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4882B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4882ACu;
        // 0x4882b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4882ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4882B4u;
    // 0x4882b4: 0x0  nop
    ctx->pc = 0x4882b4u;
    // NOP
    // 0x4882b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4882b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4882bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4882bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4882c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4882C0u;
    SET_GPR_U32(ctx, 31, 0x4882C8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4882C0u, 0x4882C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4882C8u;
label_4882c8:
    // 0x4882c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4882c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4882cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4882CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4882D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4882CCu;
        // 0x4882d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4882CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4882D4u;
    // 0x4882d4: 0x0  nop
    ctx->pc = 0x4882d4u;
    // NOP
    // 0x4882d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4882d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4882dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4882dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4882e0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4882E0u;
    SET_GPR_U32(ctx, 31, 0x4882E8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4882E0u, 0x4882E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4882E8u;
label_4882e8:
    // 0x4882e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4882e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4882ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4882ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4882F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4882ECu;
        // 0x4882f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4882ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4882F4u;
    // 0x4882f4: 0x0  nop
    ctx->pc = 0x4882f4u;
    // NOP
    // 0x4882f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4882f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4882fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4882fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488300: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488300u;
    SET_GPR_U32(ctx, 31, 0x488308u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488300u, 0x488308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488308u;
label_488308:
    // 0x488308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48830c: 0x3e00008  jr          $ra
    ctx->pc = 0x48830Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48830Cu;
        // 0x488310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48830Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488314u;
    // 0x488314: 0x0  nop
    ctx->pc = 0x488314u;
    // NOP
    // 0x488318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48831c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48831cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488320: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488320u;
    SET_GPR_U32(ctx, 31, 0x488328u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488320u, 0x488328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488328u;
label_488328:
    // 0x488328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48832c: 0x3e00008  jr          $ra
    ctx->pc = 0x48832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48832Cu;
        // 0x488330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48832Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488334u;
    // 0x488334: 0x0  nop
    ctx->pc = 0x488334u;
    // NOP
    // 0x488338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48833c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488340: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488340u;
    SET_GPR_U32(ctx, 31, 0x488348u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488340u, 0x488348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488348u;
label_488348:
    // 0x488348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48834c: 0x3e00008  jr          $ra
    ctx->pc = 0x48834Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48834Cu;
        // 0x488350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48834Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488354u;
    // 0x488354: 0x0  nop
    ctx->pc = 0x488354u;
    // NOP
    // 0x488358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48835c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488360: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488360u;
    SET_GPR_U32(ctx, 31, 0x488368u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488360u, 0x488368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488368u;
label_488368:
    // 0x488368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48836c: 0x3e00008  jr          $ra
    ctx->pc = 0x48836Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48836Cu;
        // 0x488370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48836Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488374u;
    // 0x488374: 0x0  nop
    ctx->pc = 0x488374u;
    // NOP
    // 0x488378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48837c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48837cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488380: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488380u;
    SET_GPR_U32(ctx, 31, 0x488388u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488380u, 0x488388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488388u;
label_488388:
    // 0x488388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48838c: 0x3e00008  jr          $ra
    ctx->pc = 0x48838Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48838Cu;
        // 0x488390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48838Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488394u;
    // 0x488394: 0x0  nop
    ctx->pc = 0x488394u;
    // NOP
    // 0x488398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48839c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48839cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4883a0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4883A0u;
    SET_GPR_U32(ctx, 31, 0x4883A8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4883A0u, 0x4883A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4883A8u;
label_4883a8:
    // 0x4883a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4883a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4883ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4883ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4883B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4883ACu;
        // 0x4883b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4883ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4883B4u;
    // 0x4883b4: 0x0  nop
    ctx->pc = 0x4883b4u;
    // NOP
    // 0x4883b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4883b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4883bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4883bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4883c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4883C0u;
    SET_GPR_U32(ctx, 31, 0x4883C8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4883C0u, 0x4883C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4883C8u;
label_4883c8:
    // 0x4883c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4883c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4883cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4883CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4883D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4883CCu;
        // 0x4883d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4883CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4883D4u;
    // 0x4883d4: 0x0  nop
    ctx->pc = 0x4883d4u;
    // NOP
    // 0x4883d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4883d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4883dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4883dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4883e0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4883E0u;
    SET_GPR_U32(ctx, 31, 0x4883E8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4883E0u, 0x4883E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4883E8u;
label_4883e8:
    // 0x4883e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4883e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4883ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4883ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4883F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4883ECu;
        // 0x4883f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4883ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4883F4u;
    // 0x4883f4: 0x0  nop
    ctx->pc = 0x4883f4u;
    // NOP
    // 0x4883f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4883f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4883fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4883fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488400: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488400u;
    SET_GPR_U32(ctx, 31, 0x488408u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488400u, 0x488408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488408u;
label_488408:
    // 0x488408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48840c: 0x3e00008  jr          $ra
    ctx->pc = 0x48840Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48840Cu;
        // 0x488410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48840Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488414u;
    // 0x488414: 0x0  nop
    ctx->pc = 0x488414u;
    // NOP
    // 0x488418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48841c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48841cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488420: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488420u;
    SET_GPR_U32(ctx, 31, 0x488428u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488420u, 0x488428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488428u;
label_488428:
    // 0x488428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48842c: 0x3e00008  jr          $ra
    ctx->pc = 0x48842Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48842Cu;
        // 0x488430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48842Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488434u;
    // 0x488434: 0x0  nop
    ctx->pc = 0x488434u;
    // NOP
    // 0x488438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48843c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48843cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488440: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488440u;
    SET_GPR_U32(ctx, 31, 0x488448u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488440u, 0x488448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488448u;
label_488448:
    // 0x488448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48844c: 0x3e00008  jr          $ra
    ctx->pc = 0x48844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48844Cu;
        // 0x488450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48844Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488454u;
    // 0x488454: 0x0  nop
    ctx->pc = 0x488454u;
    // NOP
    // 0x488458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48845c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48845cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488460: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488460u;
    SET_GPR_U32(ctx, 31, 0x488468u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488460u, 0x488468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488468u;
label_488468:
    // 0x488468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48846c: 0x3e00008  jr          $ra
    ctx->pc = 0x48846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48846Cu;
        // 0x488470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48846Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488474u;
    // 0x488474: 0x0  nop
    ctx->pc = 0x488474u;
    // NOP
    // 0x488478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48847c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48847cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488480: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488480u;
    SET_GPR_U32(ctx, 31, 0x488488u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488480u, 0x488488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488488u;
label_488488:
    // 0x488488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48848c: 0x3e00008  jr          $ra
    ctx->pc = 0x48848Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48848Cu;
        // 0x488490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48848Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488494u;
    // 0x488494: 0x0  nop
    ctx->pc = 0x488494u;
    // NOP
    // 0x488498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48849c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48849cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4884a0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4884A0u;
    SET_GPR_U32(ctx, 31, 0x4884A8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4884A0u, 0x4884A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4884A8u;
label_4884a8:
    // 0x4884a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4884a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4884ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4884ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4884B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4884ACu;
        // 0x4884b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4884ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4884B4u;
    // 0x4884b4: 0x0  nop
    ctx->pc = 0x4884b4u;
    // NOP
    // 0x4884b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4884b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4884bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4884bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4884c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4884C0u;
    SET_GPR_U32(ctx, 31, 0x4884C8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4884C0u, 0x4884C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4884C8u;
label_4884c8:
    // 0x4884c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4884c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4884cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4884CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4884D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4884CCu;
        // 0x4884d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4884CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4884D4u;
    // 0x4884d4: 0x0  nop
    ctx->pc = 0x4884d4u;
    // NOP
    // 0x4884d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4884d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4884dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4884dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4884e0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4884E0u;
    SET_GPR_U32(ctx, 31, 0x4884E8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4884E0u, 0x4884E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4884E8u;
label_4884e8:
    // 0x4884e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4884e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4884ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4884ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4884F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4884ECu;
        // 0x4884f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4884ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4884F4u;
    // 0x4884f4: 0x0  nop
    ctx->pc = 0x4884f4u;
    // NOP
    // 0x4884f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4884f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4884fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4884fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488500: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488500u;
    SET_GPR_U32(ctx, 31, 0x488508u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488500u, 0x488508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488508u;
label_488508:
    // 0x488508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48850c: 0x3e00008  jr          $ra
    ctx->pc = 0x48850Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48850Cu;
        // 0x488510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48850Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488514u;
    // 0x488514: 0x0  nop
    ctx->pc = 0x488514u;
    // NOP
    // 0x488518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48851c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488520: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488520u;
    SET_GPR_U32(ctx, 31, 0x488528u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488520u, 0x488528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488528u;
label_488528:
    // 0x488528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48852c: 0x3e00008  jr          $ra
    ctx->pc = 0x48852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48852Cu;
        // 0x488530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48852Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488534u;
    // 0x488534: 0x0  nop
    ctx->pc = 0x488534u;
    // NOP
    // 0x488538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48853c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48853cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488540: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488540u;
    SET_GPR_U32(ctx, 31, 0x488548u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488540u, 0x488548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488548u;
label_488548:
    // 0x488548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48854c: 0x3e00008  jr          $ra
    ctx->pc = 0x48854Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48854Cu;
        // 0x488550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48854Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488554u;
    // 0x488554: 0x0  nop
    ctx->pc = 0x488554u;
    // NOP
    // 0x488558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48855c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48855cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488564: 0xc121c60  jal         func_487180
    ctx->pc = 0x488564u;
    SET_GPR_U32(ctx, 31, 0x48856Cu);
    ctx->pc = 0x488568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488564u;
    // 0x488568: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x487180u;
    goto label_487180;
    ctx->pc = 0x48856Cu;
label_48856c:
    // 0x48856c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48856cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488570: 0x3e00008  jr          $ra
    ctx->pc = 0x488570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488570u;
        // 0x488574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488578u;
    // 0x488578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48857c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488584: 0xc121c60  jal         func_487180
    ctx->pc = 0x488584u;
    SET_GPR_U32(ctx, 31, 0x48858Cu);
    ctx->pc = 0x488588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488584u;
    // 0x488588: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x487180u;
    goto label_487180;
    ctx->pc = 0x48858Cu;
label_48858c:
    // 0x48858c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48858cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488590: 0x3e00008  jr          $ra
    ctx->pc = 0x488590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488590u;
        // 0x488594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488598u;
    // 0x488598: 0x27828770  addiu       $v0, $gp, -0x7890
    ctx->pc = 0x488598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936432));
    // 0x48859c: 0x3e00008  jr          $ra
    ctx->pc = 0x48859Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48859Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4885A4u;
    // 0x4885a4: 0x0  nop
    ctx->pc = 0x4885a4u;
    // NOP
    // 0x4885a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4885A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4885ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4885A8u;
        // 0x4885ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4885A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4885B0u;
    // 0x4885b0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4885b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4885b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4885B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4885B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4885B4u;
        // 0x4885b8: 0x24425ef0  addiu       $v0, $v0, 0x5EF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4885B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4885BCu;
    // 0x4885bc: 0x0  nop
    ctx->pc = 0x4885bcu;
    // NOP
    // 0x4885c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4885c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4885c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4885c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4885c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4885c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4885cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4885ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4885d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4885d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4885d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4885d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4885d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4885d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4885dc: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x4885DCu;
    SET_GPR_U32(ctx, 31, 0x4885E4u);
    ctx->pc = 0x4885E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4885DCu;
    // 0x4885e0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x4885DCu, 0x4885E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4885E4u;
label_4885e4:
    // 0x4885e4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4885E4u;
    SET_GPR_U32(ctx, 31, 0x4885ECu);
    ctx->pc = 0x4885E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4885E4u;
    // 0x4885e8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4885E4u, 0x4885ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4885ECu;
label_4885ec:
    // 0x4885ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4885ECu;
    {
        const bool branch_taken_0x4885ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4885F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4885ECu;
        // 0x4885f0: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4885ec) {
            ctx->pc = 0x4885FCu;
            goto label_4885fc;
        }
    }
    ctx->pc = 0x4885F4u;
    // 0x4885f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4885F4u;
    {
        const bool branch_taken_0x4885f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4885F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4885F4u;
        // 0x4885f8: 0x24120034  addiu       $s2, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4885f4) {
            ctx->pc = 0x488604u;
            goto label_488604;
        }
    }
    ctx->pc = 0x4885FCu;
label_4885fc:
    // 0x4885fc: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x4885fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x488600: 0x2412003c  addiu       $s2, $zero, 0x3C
    ctx->pc = 0x488600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_488604:
    // 0x488604: 0x36106c00  ori         $s0, $s0, 0x6C00
    ctx->pc = 0x488604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)27648);
    // 0x488608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x488608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48860c: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x48860Cu;
    SET_GPR_U32(ctx, 31, 0x488614u);
    ctx->pc = 0x488610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48860Cu;
    // 0x488610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x48860Cu, 0x488614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488614u;
label_488614:
    // 0x488614: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x488614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x488618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x488618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48861c: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x48861Cu;
    SET_GPR_U32(ctx, 31, 0x488624u);
    ctx->pc = 0x488620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48861Cu;
    // 0x488620: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x48861Cu, 0x488624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488624u;
label_488624:
    // 0x488624: 0xc206752  jal         func_819D48
    ctx->pc = 0x488624u;
    SET_GPR_U32(ctx, 31, 0x48862Cu);
    ctx->pc = 0x488628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488624u;
    // 0x488628: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819D48u, 0x488624u, 0x48862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48862Cu;
label_48862c:
    // 0x48862c: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48862Cu;
    SET_GPR_U32(ctx, 31, 0x488634u);
    ctx->pc = 0x488630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48862Cu;
    // 0x488630: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48862Cu, 0x488634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488634u;
label_488634:
    // 0x488634: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x488634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x488638: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x488638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x48863c: 0x6848000f  ldl         $t0, 0xF($v0)
    ctx->pc = 0x48863cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x488640: 0x6c480008  ldr         $t0, 0x8($v0)
    ctx->pc = 0x488640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x488644: 0x68490017  ldl         $t1, 0x17($v0)
    ctx->pc = 0x488644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x488648: 0x6c490010  ldr         $t1, 0x10($v0)
    ctx->pc = 0x488648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x48864c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x48864cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488650: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x488650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488654: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x488654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488658: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x488658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48865c: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x48865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488660: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x488660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488664: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x488664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488668: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x488668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48866c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x48866cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488670: 0xc20677c  jal         func_819DF0
    ctx->pc = 0x488670u;
    SET_GPR_U32(ctx, 31, 0x488678u);
    ctx->pc = 0x488674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488670u;
    // 0x488674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819DF0u, 0x488670u, 0x488678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488678u;
label_488678:
    // 0x488678: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x488678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x48867c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x48867cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x488680: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x488680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x488684: 0xc2067ba  jal         func_819EE8
    ctx->pc = 0x488684u;
    SET_GPR_U32(ctx, 31, 0x48868Cu);
    ctx->pc = 0x488688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488684u;
    // 0x488688: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819EE8u, 0x488684u, 0x48868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48868Cu;
label_48868c:
    // 0x48868c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x48868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x488690: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x488690u;
    SET_GPR_U32(ctx, 31, 0x488698u);
    ctx->pc = 0x488694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488690u;
    // 0x488694: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x488690u, 0x488698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488698u;
label_488698:
    // 0x488698: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x488698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x48869c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48869cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4886a0: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x4886A0u;
    SET_GPR_U32(ctx, 31, 0x4886A8u);
    ctx->pc = 0x4886A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4886A0u;
    // 0x4886a4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x4886A0u, 0x4886A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886A8u;
label_4886a8:
    // 0x4886a8: 0xc2069c6  jal         func_81A718
    ctx->pc = 0x4886A8u;
    SET_GPR_U32(ctx, 31, 0x4886B0u);
    ctx->pc = 0x4886ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4886A8u;
    // 0x4886ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A718u, 0x4886A8u, 0x4886B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886B0u;
label_4886b0:
    // 0x4886b0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4886B0u;
    SET_GPR_U32(ctx, 31, 0x4886B8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4886B0u, 0x4886B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886B8u;
label_4886b8:
    // 0x4886b8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4886B8u;
    {
        const bool branch_taken_0x4886b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4886b8) {
            ctx->pc = 0x4886BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4886B8u;
            // 0x4886bc: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4886CCu;
            goto label_4886cc;
        }
    }
    ctx->pc = 0x4886C0u;
    // 0x4886c0: 0xc123c92  jal         func_48F248
    ctx->pc = 0x4886C0u;
    SET_GPR_U32(ctx, 31, 0x4886C8u);
    ctx->pc = 0x48F248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F248u, 0x4886C0u, 0x4886C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886C8u;
label_4886c8:
    // 0x4886c8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4886c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_4886cc:
    // 0x4886cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4886ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4886d0: 0xc1c3dca  jal         func_70F728
    ctx->pc = 0x4886D0u;
    SET_GPR_U32(ctx, 31, 0x4886D8u);
    ctx->pc = 0x4886D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4886D0u;
    // 0x4886d4: 0xa0620004  sb          $v0, 0x4($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F728u, 0x4886D0u, 0x4886D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886D8u;
label_4886d8:
    // 0x4886d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4886d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4886dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4886dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4886e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4886e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4886e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4886e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4886e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4886e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4886ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4886ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4886F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4886ECu;
        // 0x4886f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4886ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4886F4u;
    // 0x4886f4: 0x0  nop
    ctx->pc = 0x4886f4u;
    // NOP
    // 0x4886f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4886f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4886fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4886fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x488700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488704: 0xc1c3dd4  jal         func_70F750
    ctx->pc = 0x488704u;
    SET_GPR_U32(ctx, 31, 0x48870Cu);
    ctx->pc = 0x488708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488704u;
    // 0x488708: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F750u, 0x488704u, 0x48870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48870Cu;
label_48870c:
    // 0x48870c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x48870cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x488710: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x488710u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x488714: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x488714u;
    {
        const bool branch_taken_0x488714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x488714) {
            ctx->pc = 0x488728u;
            goto label_488728;
        }
    }
    ctx->pc = 0x48871Cu;
    // 0x48871c: 0xc123ca0  jal         func_48F280
    ctx->pc = 0x48871Cu;
    SET_GPR_U32(ctx, 31, 0x488724u);
    ctx->pc = 0x48F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F280u, 0x48871Cu, 0x488724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488724u;
label_488724:
    // 0x488724: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x488724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_488728:
    // 0x488728: 0xc2067fe  jal         func_819FF8
    ctx->pc = 0x488728u;
    SET_GPR_U32(ctx, 31, 0x488730u);
    ctx->pc = 0x48872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488728u;
    // 0x48872c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819FF8u, 0x488728u, 0x488730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488730u;
label_488730:
    // 0x488730: 0xc206760  jal         func_819D80
    ctx->pc = 0x488730u;
    SET_GPR_U32(ctx, 31, 0x488738u);
    ctx->pc = 0x819D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819D80u, 0x488730u, 0x488738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488738u;
label_488738:
    // 0x488738: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x488738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x48873c: 0xc2069e2  jal         func_81A788
    ctx->pc = 0x48873Cu;
    SET_GPR_U32(ctx, 31, 0x488744u);
    ctx->pc = 0x488740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48873Cu;
    // 0x488740: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A788u, 0x48873Cu, 0x488744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488744u;
label_488744:
    // 0x488744: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x488744u;
    SET_GPR_U32(ctx, 31, 0x48874Cu);
    ctx->pc = 0x488748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488744u;
    // 0x488748: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x488744u, 0x48874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48874Cu;
label_48874c:
    // 0x48874c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x48874cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x488750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488754: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x488754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x488758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48875c: 0x3e00008  jr          $ra
    ctx->pc = 0x48875Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48875Cu;
        // 0x488760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48875Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488764u;
    // 0x488764: 0x0  nop
    ctx->pc = 0x488764u;
    // NOP
}
