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

// Function: FUN_00355fa0
// Address: 0x355fa0 - 0x356470
void FUN_00355fa0_0x355fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355fa0_0x355fa0");
#endif

    switch (ctx->pc) {
        case 0x355fa0u: goto label_355fa0;
        case 0x355fa4u: goto label_355fa4;
        case 0x355fa8u: goto label_355fa8;
        case 0x355facu: goto label_355fac;
        case 0x355fb0u: goto label_355fb0;
        case 0x355fb4u: goto label_355fb4;
        case 0x355fb8u: goto label_355fb8;
        case 0x355fbcu: goto label_355fbc;
        case 0x355fc0u: goto label_355fc0;
        case 0x355fc4u: goto label_355fc4;
        case 0x355fc8u: goto label_355fc8;
        case 0x355fccu: goto label_355fcc;
        case 0x355fd0u: goto label_355fd0;
        case 0x355fd4u: goto label_355fd4;
        case 0x355fd8u: goto label_355fd8;
        case 0x355fdcu: goto label_355fdc;
        case 0x355fe0u: goto label_355fe0;
        case 0x355fe4u: goto label_355fe4;
        case 0x355fe8u: goto label_355fe8;
        case 0x355fecu: goto label_355fec;
        case 0x355ff0u: goto label_355ff0;
        case 0x355ff4u: goto label_355ff4;
        case 0x355ff8u: goto label_355ff8;
        case 0x355ffcu: goto label_355ffc;
        case 0x356000u: goto label_356000;
        case 0x356004u: goto label_356004;
        case 0x356008u: goto label_356008;
        case 0x35600cu: goto label_35600c;
        case 0x356010u: goto label_356010;
        case 0x356014u: goto label_356014;
        case 0x356018u: goto label_356018;
        case 0x35601cu: goto label_35601c;
        case 0x356020u: goto label_356020;
        case 0x356024u: goto label_356024;
        case 0x356028u: goto label_356028;
        case 0x35602cu: goto label_35602c;
        case 0x356030u: goto label_356030;
        case 0x356034u: goto label_356034;
        case 0x356038u: goto label_356038;
        case 0x35603cu: goto label_35603c;
        case 0x356040u: goto label_356040;
        case 0x356044u: goto label_356044;
        case 0x356048u: goto label_356048;
        case 0x35604cu: goto label_35604c;
        case 0x356050u: goto label_356050;
        case 0x356054u: goto label_356054;
        case 0x356058u: goto label_356058;
        case 0x35605cu: goto label_35605c;
        case 0x356060u: goto label_356060;
        case 0x356064u: goto label_356064;
        case 0x356068u: goto label_356068;
        case 0x35606cu: goto label_35606c;
        case 0x356070u: goto label_356070;
        case 0x356074u: goto label_356074;
        case 0x356078u: goto label_356078;
        case 0x35607cu: goto label_35607c;
        case 0x356080u: goto label_356080;
        case 0x356084u: goto label_356084;
        case 0x356088u: goto label_356088;
        case 0x35608cu: goto label_35608c;
        case 0x356090u: goto label_356090;
        case 0x356094u: goto label_356094;
        case 0x356098u: goto label_356098;
        case 0x35609cu: goto label_35609c;
        case 0x3560a0u: goto label_3560a0;
        case 0x3560a4u: goto label_3560a4;
        case 0x3560a8u: goto label_3560a8;
        case 0x3560acu: goto label_3560ac;
        case 0x3560b0u: goto label_3560b0;
        case 0x3560b4u: goto label_3560b4;
        case 0x3560b8u: goto label_3560b8;
        case 0x3560bcu: goto label_3560bc;
        case 0x3560c0u: goto label_3560c0;
        case 0x3560c4u: goto label_3560c4;
        case 0x3560c8u: goto label_3560c8;
        case 0x3560ccu: goto label_3560cc;
        case 0x3560d0u: goto label_3560d0;
        case 0x3560d4u: goto label_3560d4;
        case 0x3560d8u: goto label_3560d8;
        case 0x3560dcu: goto label_3560dc;
        case 0x3560e0u: goto label_3560e0;
        case 0x3560e4u: goto label_3560e4;
        case 0x3560e8u: goto label_3560e8;
        case 0x3560ecu: goto label_3560ec;
        case 0x3560f0u: goto label_3560f0;
        case 0x3560f4u: goto label_3560f4;
        case 0x3560f8u: goto label_3560f8;
        case 0x3560fcu: goto label_3560fc;
        case 0x356100u: goto label_356100;
        case 0x356104u: goto label_356104;
        case 0x356108u: goto label_356108;
        case 0x35610cu: goto label_35610c;
        case 0x356110u: goto label_356110;
        case 0x356114u: goto label_356114;
        case 0x356118u: goto label_356118;
        case 0x35611cu: goto label_35611c;
        case 0x356120u: goto label_356120;
        case 0x356124u: goto label_356124;
        case 0x356128u: goto label_356128;
        case 0x35612cu: goto label_35612c;
        case 0x356130u: goto label_356130;
        case 0x356134u: goto label_356134;
        case 0x356138u: goto label_356138;
        case 0x35613cu: goto label_35613c;
        case 0x356140u: goto label_356140;
        case 0x356144u: goto label_356144;
        case 0x356148u: goto label_356148;
        case 0x35614cu: goto label_35614c;
        case 0x356150u: goto label_356150;
        case 0x356154u: goto label_356154;
        case 0x356158u: goto label_356158;
        case 0x35615cu: goto label_35615c;
        case 0x356160u: goto label_356160;
        case 0x356164u: goto label_356164;
        case 0x356168u: goto label_356168;
        case 0x35616cu: goto label_35616c;
        case 0x356170u: goto label_356170;
        case 0x356174u: goto label_356174;
        case 0x356178u: goto label_356178;
        case 0x35617cu: goto label_35617c;
        case 0x356180u: goto label_356180;
        case 0x356184u: goto label_356184;
        case 0x356188u: goto label_356188;
        case 0x35618cu: goto label_35618c;
        case 0x356190u: goto label_356190;
        case 0x356194u: goto label_356194;
        case 0x356198u: goto label_356198;
        case 0x35619cu: goto label_35619c;
        case 0x3561a0u: goto label_3561a0;
        case 0x3561a4u: goto label_3561a4;
        case 0x3561a8u: goto label_3561a8;
        case 0x3561acu: goto label_3561ac;
        case 0x3561b0u: goto label_3561b0;
        case 0x3561b4u: goto label_3561b4;
        case 0x3561b8u: goto label_3561b8;
        case 0x3561bcu: goto label_3561bc;
        case 0x3561c0u: goto label_3561c0;
        case 0x3561c4u: goto label_3561c4;
        case 0x3561c8u: goto label_3561c8;
        case 0x3561ccu: goto label_3561cc;
        case 0x3561d0u: goto label_3561d0;
        case 0x3561d4u: goto label_3561d4;
        case 0x3561d8u: goto label_3561d8;
        case 0x3561dcu: goto label_3561dc;
        case 0x3561e0u: goto label_3561e0;
        case 0x3561e4u: goto label_3561e4;
        case 0x3561e8u: goto label_3561e8;
        case 0x3561ecu: goto label_3561ec;
        case 0x3561f0u: goto label_3561f0;
        case 0x3561f4u: goto label_3561f4;
        case 0x3561f8u: goto label_3561f8;
        case 0x3561fcu: goto label_3561fc;
        case 0x356200u: goto label_356200;
        case 0x356204u: goto label_356204;
        case 0x356208u: goto label_356208;
        case 0x35620cu: goto label_35620c;
        case 0x356210u: goto label_356210;
        case 0x356214u: goto label_356214;
        case 0x356218u: goto label_356218;
        case 0x35621cu: goto label_35621c;
        case 0x356220u: goto label_356220;
        case 0x356224u: goto label_356224;
        case 0x356228u: goto label_356228;
        case 0x35622cu: goto label_35622c;
        case 0x356230u: goto label_356230;
        case 0x356234u: goto label_356234;
        case 0x356238u: goto label_356238;
        case 0x35623cu: goto label_35623c;
        case 0x356240u: goto label_356240;
        case 0x356244u: goto label_356244;
        case 0x356248u: goto label_356248;
        case 0x35624cu: goto label_35624c;
        case 0x356250u: goto label_356250;
        case 0x356254u: goto label_356254;
        case 0x356258u: goto label_356258;
        case 0x35625cu: goto label_35625c;
        case 0x356260u: goto label_356260;
        case 0x356264u: goto label_356264;
        case 0x356268u: goto label_356268;
        case 0x35626cu: goto label_35626c;
        case 0x356270u: goto label_356270;
        case 0x356274u: goto label_356274;
        case 0x356278u: goto label_356278;
        case 0x35627cu: goto label_35627c;
        case 0x356280u: goto label_356280;
        case 0x356284u: goto label_356284;
        case 0x356288u: goto label_356288;
        case 0x35628cu: goto label_35628c;
        case 0x356290u: goto label_356290;
        case 0x356294u: goto label_356294;
        case 0x356298u: goto label_356298;
        case 0x35629cu: goto label_35629c;
        case 0x3562a0u: goto label_3562a0;
        case 0x3562a4u: goto label_3562a4;
        case 0x3562a8u: goto label_3562a8;
        case 0x3562acu: goto label_3562ac;
        case 0x3562b0u: goto label_3562b0;
        case 0x3562b4u: goto label_3562b4;
        case 0x3562b8u: goto label_3562b8;
        case 0x3562bcu: goto label_3562bc;
        case 0x3562c0u: goto label_3562c0;
        case 0x3562c4u: goto label_3562c4;
        case 0x3562c8u: goto label_3562c8;
        case 0x3562ccu: goto label_3562cc;
        case 0x3562d0u: goto label_3562d0;
        case 0x3562d4u: goto label_3562d4;
        case 0x3562d8u: goto label_3562d8;
        case 0x3562dcu: goto label_3562dc;
        case 0x3562e0u: goto label_3562e0;
        case 0x3562e4u: goto label_3562e4;
        case 0x3562e8u: goto label_3562e8;
        case 0x3562ecu: goto label_3562ec;
        case 0x3562f0u: goto label_3562f0;
        case 0x3562f4u: goto label_3562f4;
        case 0x3562f8u: goto label_3562f8;
        case 0x3562fcu: goto label_3562fc;
        case 0x356300u: goto label_356300;
        case 0x356304u: goto label_356304;
        case 0x356308u: goto label_356308;
        case 0x35630cu: goto label_35630c;
        case 0x356310u: goto label_356310;
        case 0x356314u: goto label_356314;
        case 0x356318u: goto label_356318;
        case 0x35631cu: goto label_35631c;
        case 0x356320u: goto label_356320;
        case 0x356324u: goto label_356324;
        case 0x356328u: goto label_356328;
        case 0x35632cu: goto label_35632c;
        case 0x356330u: goto label_356330;
        case 0x356334u: goto label_356334;
        case 0x356338u: goto label_356338;
        case 0x35633cu: goto label_35633c;
        case 0x356340u: goto label_356340;
        case 0x356344u: goto label_356344;
        case 0x356348u: goto label_356348;
        case 0x35634cu: goto label_35634c;
        case 0x356350u: goto label_356350;
        case 0x356354u: goto label_356354;
        case 0x356358u: goto label_356358;
        case 0x35635cu: goto label_35635c;
        case 0x356360u: goto label_356360;
        case 0x356364u: goto label_356364;
        case 0x356368u: goto label_356368;
        case 0x35636cu: goto label_35636c;
        case 0x356370u: goto label_356370;
        case 0x356374u: goto label_356374;
        case 0x356378u: goto label_356378;
        case 0x35637cu: goto label_35637c;
        case 0x356380u: goto label_356380;
        case 0x356384u: goto label_356384;
        case 0x356388u: goto label_356388;
        case 0x35638cu: goto label_35638c;
        case 0x356390u: goto label_356390;
        case 0x356394u: goto label_356394;
        case 0x356398u: goto label_356398;
        case 0x35639cu: goto label_35639c;
        case 0x3563a0u: goto label_3563a0;
        case 0x3563a4u: goto label_3563a4;
        case 0x3563a8u: goto label_3563a8;
        case 0x3563acu: goto label_3563ac;
        case 0x3563b0u: goto label_3563b0;
        case 0x3563b4u: goto label_3563b4;
        case 0x3563b8u: goto label_3563b8;
        case 0x3563bcu: goto label_3563bc;
        case 0x3563c0u: goto label_3563c0;
        case 0x3563c4u: goto label_3563c4;
        case 0x3563c8u: goto label_3563c8;
        case 0x3563ccu: goto label_3563cc;
        case 0x3563d0u: goto label_3563d0;
        case 0x3563d4u: goto label_3563d4;
        case 0x3563d8u: goto label_3563d8;
        case 0x3563dcu: goto label_3563dc;
        case 0x3563e0u: goto label_3563e0;
        case 0x3563e4u: goto label_3563e4;
        case 0x3563e8u: goto label_3563e8;
        case 0x3563ecu: goto label_3563ec;
        case 0x3563f0u: goto label_3563f0;
        case 0x3563f4u: goto label_3563f4;
        case 0x3563f8u: goto label_3563f8;
        case 0x3563fcu: goto label_3563fc;
        case 0x356400u: goto label_356400;
        case 0x356404u: goto label_356404;
        case 0x356408u: goto label_356408;
        case 0x35640cu: goto label_35640c;
        case 0x356410u: goto label_356410;
        case 0x356414u: goto label_356414;
        case 0x356418u: goto label_356418;
        case 0x35641cu: goto label_35641c;
        case 0x356420u: goto label_356420;
        case 0x356424u: goto label_356424;
        case 0x356428u: goto label_356428;
        case 0x35642cu: goto label_35642c;
        case 0x356430u: goto label_356430;
        case 0x356434u: goto label_356434;
        case 0x356438u: goto label_356438;
        case 0x35643cu: goto label_35643c;
        case 0x356440u: goto label_356440;
        case 0x356444u: goto label_356444;
        case 0x356448u: goto label_356448;
        case 0x35644cu: goto label_35644c;
        case 0x356450u: goto label_356450;
        case 0x356454u: goto label_356454;
        case 0x356458u: goto label_356458;
        case 0x35645cu: goto label_35645c;
        case 0x356460u: goto label_356460;
        case 0x356464u: goto label_356464;
        case 0x356468u: goto label_356468;
        case 0x35646cu: goto label_35646c;
        default: break;
    }

    ctx->pc = 0x355fa0u;

label_355fa0:
    // 0x355fa0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x355fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_355fa4:
    // 0x355fa4: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x355fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
label_355fa8:
    // 0x355fa8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x355fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_355fac:
    // 0x355fac: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x355facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
label_355fb0:
    // 0x355fb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x355fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_355fb4:
    // 0x355fb4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x355fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_355fb8:
    // 0x355fb8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x355fb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355fbc:
    // 0x355fbc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x355fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_355fc0:
    // 0x355fc0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x355fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_355fc4:
    // 0x355fc4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x355fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_355fc8:
    // 0x355fc8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x355fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_355fcc:
    // 0x355fcc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x355fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_355fd0:
    // 0x355fd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x355fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_355fd4:
    // 0x355fd4: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x355fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_355fd8:
    // 0x355fd8: 0x1062009a  beq         $v1, $v0, . + 4 + (0x9A << 2)
label_355fdc:
    if (ctx->pc == 0x355FDCu) {
        ctx->pc = 0x355FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355FD8u;
        // 0x355fdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355FE0u;
        goto label_355fe0;
    }
    ctx->pc = 0x355FD8u;
    {
        const bool branch_taken_0x355fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355FD8u;
        // 0x355fdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355fd8) {
            ctx->pc = 0x356244u;
            goto label_356244;
        }
    }
    ctx->pc = 0x355FE0u;
label_355fe0:
    // 0x355fe0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x355fe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_355fe4:
    // 0x355fe4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_355fe8:
    if (ctx->pc == 0x355FE8u) {
        ctx->pc = 0x355FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355FE4u;
        // 0x355fe8: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355FECu;
        goto label_355fec;
    }
    ctx->pc = 0x355FE4u;
    {
        const bool branch_taken_0x355fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x355FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355FE4u;
        // 0x355fe8: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355fe4) {
            ctx->pc = 0x356010u;
            goto label_356010;
        }
    }
    ctx->pc = 0x355FECu;
label_355fec:
    // 0x355fec: 0x3c022b70  lui         $v0, 0x2B70
    ctx->pc = 0x355fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11120 << 16));
label_355ff0:
    // 0x355ff0: 0x34426f70  ori         $v0, $v0, 0x6F70
    ctx->pc = 0x355ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28528);
label_355ff4:
    // 0x355ff4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_355ff8:
    if (ctx->pc == 0x355FF8u) {
        ctx->pc = 0x355FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355FF4u;
        // 0x355ff8: 0x3c022b72  lui         $v0, 0x2B72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355FFCu;
        goto label_355ffc;
    }
    ctx->pc = 0x355FF4u;
    {
        const bool branch_taken_0x355ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355FF4u;
        // 0x355ff8: 0x3c022b72  lui         $v0, 0x2B72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355ff4) {
            ctx->pc = 0x356030u;
            goto label_356030;
        }
    }
    ctx->pc = 0x355FFCu;
label_355ffc:
    // 0x355ffc: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x355ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_356000:
    // 0x356000: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
label_356004:
    if (ctx->pc == 0x356004u) {
        ctx->pc = 0x356004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356000u;
        // 0x356004: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356008u;
        goto label_356008;
    }
    ctx->pc = 0x356000u;
    {
        const bool branch_taken_0x356000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x356004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356000u;
        // 0x356004: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356000) {
            ctx->pc = 0x3560F0u;
            goto label_3560f0;
        }
    }
    ctx->pc = 0x356008u;
label_356008:
    // 0x356008: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_35600c:
    if (ctx->pc == 0x35600Cu) {
        ctx->pc = 0x35600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356008u;
        // 0x35600c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356010u;
        goto label_356010;
    }
    ctx->pc = 0x356008u;
    {
        const bool branch_taken_0x356008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356008u;
        // 0x35600c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356008) {
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x356010u;
label_356010:
    // 0x356010: 0x34427665  ori         $v0, $v0, 0x7665
    ctx->pc = 0x356010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30309);
label_356014:
    // 0x356014: 0x106200bb  beq         $v1, $v0, . + 4 + (0xBB << 2)
label_356018:
    if (ctx->pc == 0x356018u) {
        ctx->pc = 0x356018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356014u;
        // 0x356018: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35601Cu;
        goto label_35601c;
    }
    ctx->pc = 0x356014u;
    {
        const bool branch_taken_0x356014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x356018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356014u;
        // 0x356018: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356014) {
            ctx->pc = 0x356304u;
            goto label_356304;
        }
    }
    ctx->pc = 0x35601Cu;
label_35601c:
    // 0x35601c: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x35601cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
label_356020:
    // 0x356020: 0x106200cf  beq         $v1, $v0, . + 4 + (0xCF << 2)
label_356024:
    if (ctx->pc == 0x356024u) {
        ctx->pc = 0x356024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356020u;
        // 0x356024: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356028u;
        goto label_356028;
    }
    ctx->pc = 0x356020u;
    {
        const bool branch_taken_0x356020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x356024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356020u;
        // 0x356024: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356020) {
            ctx->pc = 0x356360u;
            goto label_356360;
        }
    }
    ctx->pc = 0x356028u;
label_356028:
    // 0x356028: 0x100000f0  b           . + 4 + (0xF0 << 2)
label_35602c:
    if (ctx->pc == 0x35602Cu) {
        ctx->pc = 0x35602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356028u;
        // 0x35602c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356030u;
        goto label_356030;
    }
    ctx->pc = 0x356028u;
    {
        const bool branch_taken_0x356028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356028u;
        // 0x35602c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356028) {
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x356030u;
label_356030:
    // 0x356030: 0x8e2200fc  lw          $v0, 0xFC($s1)
    ctx->pc = 0x356030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_356034:
    // 0x356034: 0x104000ec  beqz        $v0, . + 4 + (0xEC << 2)
label_356038:
    if (ctx->pc == 0x356038u) {
        ctx->pc = 0x356038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356034u;
        // 0x356038: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35603Cu;
        goto label_35603c;
    }
    ctx->pc = 0x356034u;
    {
        const bool branch_taken_0x356034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x356038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356034u;
        // 0x356038: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356034) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x35603Cu;
label_35603c:
    // 0x35603c: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x35603cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_356040:
    // 0x356040: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x356040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_356044:
    // 0x356044: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
label_356048:
    if (ctx->pc == 0x356048u) {
        ctx->pc = 0x356048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356044u;
        // 0x356048: 0x24100674  addiu       $s0, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35604Cu;
        goto label_35604c;
    }
    ctx->pc = 0x356044u;
    {
        const bool branch_taken_0x356044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x356048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356044u;
        // 0x356048: 0x24100674  addiu       $s0, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356044) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x35604Cu;
label_35604c:
    // 0x35604c: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x35604cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356050:
    // 0x356050: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x356050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_356054:
    // 0x356054: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x356054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_356058:
    // 0x356058: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x356058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35605c:
    // 0x35605c: 0x24a5fd98  addiu       $a1, $a1, -0x268
    ctx->pc = 0x35605cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966680));
label_356060:
    // 0x356060: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x356060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_356064:
    // 0x356064: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x356064u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_356068:
    // 0x356068: 0x8e22010c  lw          $v0, 0x10C($s1)
    ctx->pc = 0x356068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_35606c:
    // 0x35606c: 0x8e230108  lw          $v1, 0x108($s1)
    ctx->pc = 0x35606cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356070:
    // 0x356070: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x356070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_356074:
    // 0x356074: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x356074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_356078:
    // 0x356078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x356078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35607c:
    // 0x35607c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x35607cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_356080:
    // 0x356080: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x356080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_356084:
    // 0x356084: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x356084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356088:
    // 0x356088: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x356088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_35608c:
    // 0x35608c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x35608cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_356090:
    // 0x356090: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x356090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_356094:
    // 0x356094: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x356094u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_356098:
    // 0x356098: 0x8e22010c  lw          $v0, 0x10C($s1)
    ctx->pc = 0x356098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_35609c:
    // 0x35609c: 0x8e240108  lw          $a0, 0x108($s1)
    ctx->pc = 0x35609cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_3560a0:
    // 0x3560a0: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x3560a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3560a4:
    // 0x3560a4: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x3560a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_3560a8:
    // 0x3560a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3560a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3560ac:
    // 0x3560ac: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x3560acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_3560b0:
    // 0x3560b0: 0xc0f7284  jal         func_3DCA10
label_3560b4:
    if (ctx->pc == 0x3560B4u) {
        ctx->pc = 0x3560B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3560B0u;
        // 0x3560b4: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3560B8u;
        goto label_3560b8;
    }
    ctx->pc = 0x3560B0u;
    SET_GPR_U32(ctx, 31, 0x3560B8u);
    ctx->pc = 0x3560B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3560B0u;
    // 0x3560b4: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3560B0u, 0x3560B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3560B8u;
label_3560b8:
    // 0x3560b8: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x3560b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_3560bc:
    // 0x3560bc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3560bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3560c0:
    // 0x3560c0: 0x8e250108  lw          $a1, 0x108($s1)
    ctx->pc = 0x3560c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_3560c4:
    // 0x3560c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3560c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3560c8:
    // 0x3560c8: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x3560c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3560cc:
    // 0x3560cc: 0x24e7fda0  addiu       $a3, $a3, -0x260
    ctx->pc = 0x3560ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966688));
label_3560d0:
    // 0x3560d0: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x3560d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_3560d4:
    // 0x3560d4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x3560d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_3560d8:
    // 0x3560d8: 0xc0f75f4  jal         func_3DD7D0
label_3560dc:
    if (ctx->pc == 0x3560DCu) {
        ctx->pc = 0x3560DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3560D8u;
        // 0x3560dc: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3560E0u;
        goto label_3560e0;
    }
    ctx->pc = 0x3560D8u;
    SET_GPR_U32(ctx, 31, 0x3560E0u);
    ctx->pc = 0x3560DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3560D8u;
    // 0x3560dc: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3560D8u, 0x3560E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3560E0u;
label_3560e0:
    // 0x3560e0: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x3560e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_3560e4:
    // 0x3560e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3560e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3560e8:
    // 0x3560e8: 0x100000bf  b           . + 4 + (0xBF << 2)
label_3560ec:
    if (ctx->pc == 0x3560ECu) {
        ctx->pc = 0x3560ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3560E8u;
        // 0x3560ec: 0xae23010c  sw          $v1, 0x10C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3560F0u;
        goto label_3560f0;
    }
    ctx->pc = 0x3560E8u;
    {
        const bool branch_taken_0x3560e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3560ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3560E8u;
        // 0x3560ec: 0xae23010c  sw          $v1, 0x10C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3560e8) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x3560F0u;
label_3560f0:
    // 0x3560f0: 0x8e2200fc  lw          $v0, 0xFC($s1)
    ctx->pc = 0x3560f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_3560f4:
    // 0x3560f4: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
label_3560f8:
    if (ctx->pc == 0x3560F8u) {
        ctx->pc = 0x3560F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3560F4u;
        // 0x3560f8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3560FCu;
        goto label_3560fc;
    }
    ctx->pc = 0x3560F4u;
    {
        const bool branch_taken_0x3560f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3560F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3560F4u;
        // 0x3560f8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3560f4) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x3560FCu;
label_3560fc:
    // 0x3560fc: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3560fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_356100:
    // 0x356100: 0xc0f7284  jal         func_3DCA10
label_356104:
    if (ctx->pc == 0x356104u) {
        ctx->pc = 0x356104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356100u;
        // 0x356104: 0x24a5fda8  addiu       $a1, $a1, -0x258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356108u;
        goto label_356108;
    }
    ctx->pc = 0x356100u;
    SET_GPR_U32(ctx, 31, 0x356108u);
    ctx->pc = 0x356104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356100u;
    // 0x356104: 0x24a5fda8  addiu       $a1, $a1, -0x258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356100u, 0x356108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356108u;
label_356108:
    // 0x356108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35610c:
    // 0x35610c: 0xc0f73f0  jal         func_3DCFC0
label_356110:
    if (ctx->pc == 0x356110u) {
        ctx->pc = 0x356110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35610Cu;
        // 0x356110: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356114u;
        goto label_356114;
    }
    ctx->pc = 0x35610Cu;
    SET_GPR_U32(ctx, 31, 0x356114u);
    ctx->pc = 0x356110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35610Cu;
    // 0x356110: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x35610Cu, 0x356114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356114u;
label_356114:
    // 0x356114: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x356114u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356118:
    // 0x356118: 0x66200b4  bltzl       $s3, . + 4 + (0xB4 << 2)
label_35611c:
    if (ctx->pc == 0x35611Cu) {
        ctx->pc = 0x35611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356118u;
        // 0x35611c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356120u;
        goto label_356120;
    }
    ctx->pc = 0x356118u;
    {
        const bool branch_taken_0x356118 = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x356118) {
            ctx->pc = 0x35611Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x356118u;
            // 0x35611c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x356120u;
label_356120:
    // 0x356120: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x356120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_356124:
    // 0x356124: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x356124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_356128:
    // 0x356128: 0x104000af  beqz        $v0, . + 4 + (0xAF << 2)
label_35612c:
    if (ctx->pc == 0x35612Cu) {
        ctx->pc = 0x35612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356128u;
        // 0x35612c: 0x24120674  addiu       $s2, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356130u;
        goto label_356130;
    }
    ctx->pc = 0x356128u;
    {
        const bool branch_taken_0x356128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356128u;
        // 0x35612c: 0x24120674  addiu       $s2, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356128) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x356130u;
label_356130:
    // 0x356130: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x356130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356134:
    // 0x356134: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x356134u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_356138:
    // 0x356138: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x356138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_35613c:
    // 0x35613c: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x35613cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_356140:
    // 0x356140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x356140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_356144:
    // 0x356144: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x356144u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_356148:
    // 0x356148: 0x8e22010c  lw          $v0, 0x10C($s1)
    ctx->pc = 0x356148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_35614c:
    // 0x35614c: 0x8e230108  lw          $v1, 0x108($s1)
    ctx->pc = 0x35614cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356150:
    // 0x356150: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x356150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_356154:
    // 0x356154: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x356154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_356158:
    // 0x356158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x356158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35615c:
    // 0x35615c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x35615cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_356160:
    // 0x356160: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x356160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_356164:
    // 0x356164: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x356164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356168:
    // 0x356168: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x356168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_35616c:
    // 0x35616c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x35616cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_356170:
    // 0x356170: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x356170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_356174:
    // 0x356174: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x356174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_356178:
    // 0x356178: 0x8e22010c  lw          $v0, 0x10C($s1)
    ctx->pc = 0x356178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_35617c:
    // 0x35617c: 0x8e230108  lw          $v1, 0x108($s1)
    ctx->pc = 0x35617cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356180:
    // 0x356180: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x356180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_356184:
    // 0x356184: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x356184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_356188:
    // 0x356188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x356188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35618c:
    // 0x35618c: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x35618cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
label_356190:
    // 0x356190: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x356190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_356194:
    // 0x356194: 0x8e240108  lw          $a0, 0x108($s1)
    ctx->pc = 0x356194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356198:
    // 0x356198: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x356198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_35619c:
    // 0x35619c: 0x8ea50010  lw          $a1, 0x10($s5)
    ctx->pc = 0x35619cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_3561a0:
    // 0x3561a0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3561a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3561a4:
    // 0x3561a4: 0xc117104  jal         func_45C410
label_3561a8:
    if (ctx->pc == 0x3561A8u) {
        ctx->pc = 0x3561A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3561A4u;
        // 0x3561a8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3561ACu;
        goto label_3561ac;
    }
    ctx->pc = 0x3561A4u;
    SET_GPR_U32(ctx, 31, 0x3561ACu);
    ctx->pc = 0x3561A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3561A4u;
    // 0x3561a8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3561A4u, 0x3561ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3561ACu;
label_3561ac:
    // 0x3561ac: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x3561acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_3561b0:
    // 0x3561b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3561b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3561b4:
    // 0x3561b4: 0x24a5fdb0  addiu       $a1, $a1, -0x250
    ctx->pc = 0x3561b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
label_3561b8:
    // 0x3561b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3561b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3561bc:
    // 0x3561bc: 0xae23010c  sw          $v1, 0x10C($s1)
    ctx->pc = 0x3561bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
label_3561c0:
    // 0x3561c0: 0xc0f7284  jal         func_3DCA10
label_3561c4:
    if (ctx->pc == 0x3561C4u) {
        ctx->pc = 0x3561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3561C0u;
        // 0x3561c4: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3561C8u;
        goto label_3561c8;
    }
    ctx->pc = 0x3561C0u;
    SET_GPR_U32(ctx, 31, 0x3561C8u);
    ctx->pc = 0x3561C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3561C0u;
    // 0x3561c4: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3561C0u, 0x3561C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3561C8u;
label_3561c8:
    // 0x3561c8: 0x54400088  bnel        $v0, $zero, . + 4 + (0x88 << 2)
label_3561cc:
    if (ctx->pc == 0x3561CCu) {
        ctx->pc = 0x3561CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3561C8u;
        // 0x3561cc: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3561D0u;
        goto label_3561d0;
    }
    ctx->pc = 0x3561C8u;
    {
        const bool branch_taken_0x3561c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3561c8) {
            ctx->pc = 0x3561CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3561C8u;
            // 0x3561cc: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x3561D0u;
label_3561d0:
    // 0x3561d0: 0xc117a02  jal         func_45E808
label_3561d4:
    if (ctx->pc == 0x3561D4u) {
        ctx->pc = 0x3561D8u;
        goto label_3561d8;
    }
    ctx->pc = 0x3561D0u;
    SET_GPR_U32(ctx, 31, 0x3561D8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3561D0u, 0x3561D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3561D8u;
label_3561d8:
    // 0x3561d8: 0xc117170  jal         func_45C5C0
label_3561dc:
    if (ctx->pc == 0x3561DCu) {
        ctx->pc = 0x3561DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3561D8u;
        // 0x3561dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3561E0u;
        goto label_3561e0;
    }
    ctx->pc = 0x3561D8u;
    SET_GPR_U32(ctx, 31, 0x3561E0u);
    ctx->pc = 0x3561DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3561D8u;
    // 0x3561dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3561D8u, 0x3561E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3561E0u;
label_3561e0:
    // 0x3561e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3561e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3561e4:
    // 0x3561e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3561e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3561e8:
    // 0x3561e8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3561e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3561ec:
    // 0x3561ec: 0xc115ce6  jal         func_457398
label_3561f0:
    if (ctx->pc == 0x3561F0u) {
        ctx->pc = 0x3561F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3561ECu;
        // 0x3561f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3561F4u;
        goto label_3561f4;
    }
    ctx->pc = 0x3561ECu;
    SET_GPR_U32(ctx, 31, 0x3561F4u);
    ctx->pc = 0x3561F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3561ECu;
    // 0x3561f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3561ECu, 0x3561F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3561F4u;
label_3561f4:
    // 0x3561f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3561f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3561f8:
    // 0x3561f8: 0xc0d662a  jal         func_3598A8
label_3561fc:
    if (ctx->pc == 0x3561FCu) {
        ctx->pc = 0x3561FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3561F8u;
        // 0x3561fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356200u;
        goto label_356200;
    }
    ctx->pc = 0x3561F8u;
    SET_GPR_U32(ctx, 31, 0x356200u);
    ctx->pc = 0x3561FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3561F8u;
    // 0x3561fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x3561F8u, 0x356200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356200u;
label_356200:
    // 0x356200: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x356200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356204:
    // 0x356204: 0xc117a4c  jal         func_45E930
label_356208:
    if (ctx->pc == 0x356208u) {
        ctx->pc = 0x356208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356204u;
        // 0x356208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35620Cu;
        goto label_35620c;
    }
    ctx->pc = 0x356204u;
    SET_GPR_U32(ctx, 31, 0x35620Cu);
    ctx->pc = 0x356208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356204u;
    // 0x356208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x356204u, 0x35620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35620Cu;
label_35620c:
    // 0x35620c: 0xc0d677a  jal         func_359DE8
label_356210:
    if (ctx->pc == 0x356210u) {
        ctx->pc = 0x356210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35620Cu;
        // 0x356210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356214u;
        goto label_356214;
    }
    ctx->pc = 0x35620Cu;
    SET_GPR_U32(ctx, 31, 0x356214u);
    ctx->pc = 0x356210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35620Cu;
    // 0x356210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DE8u, 0x35620Cu, 0x356214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356214u;
label_356214:
    // 0x356214: 0x8e24010c  lw          $a0, 0x10C($s1)
    ctx->pc = 0x356214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_356218:
    // 0x356218: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x356218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_35621c:
    // 0x35621c: 0x8e230108  lw          $v1, 0x108($s1)
    ctx->pc = 0x35621cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_356220:
    // 0x356220: 0x24c6fdb8  addiu       $a2, $a2, -0x248
    ctx->pc = 0x356220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966712));
label_356224:
    // 0x356224: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x356224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_356228:
    // 0x356228: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35622c:
    // 0x35622c: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x35622cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_356230:
    // 0x356230: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x356230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_356234:
    // 0x356234: 0xc0f7350  jal         func_3DCD40
label_356238:
    if (ctx->pc == 0x356238u) {
        ctx->pc = 0x356238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356234u;
        // 0x356238: 0x2484f99c  addiu       $a0, $a0, -0x664 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965660));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35623Cu;
        goto label_35623c;
    }
    ctx->pc = 0x356234u;
    SET_GPR_U32(ctx, 31, 0x35623Cu);
    ctx->pc = 0x356238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356234u;
    // 0x356238: 0x2484f99c  addiu       $a0, $a0, -0x664 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x356234u, 0x35623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35623Cu;
label_35623c:
    // 0x35623c: 0x1000006b  b           . + 4 + (0x6B << 2)
label_356240:
    if (ctx->pc == 0x356240u) {
        ctx->pc = 0x356240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35623Cu;
        // 0x356240: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356244u;
        goto label_356244;
    }
    ctx->pc = 0x35623Cu;
    {
        const bool branch_taken_0x35623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35623Cu;
        // 0x356240: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35623c) {
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x356244u;
label_356244:
    // 0x356244: 0x8ea50010  lw          $a1, 0x10($s5)
    ctx->pc = 0x356244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_356248:
    // 0x356248: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x356248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35624c:
    // 0x35624c: 0xc116050  jal         func_458140
label_356250:
    if (ctx->pc == 0x356250u) {
        ctx->pc = 0x356250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35624Cu;
        // 0x356250: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356254u;
        goto label_356254;
    }
    ctx->pc = 0x35624Cu;
    SET_GPR_U32(ctx, 31, 0x356254u);
    ctx->pc = 0x356250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35624Cu;
    // 0x356250: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x35624Cu, 0x356254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356254u;
label_356254:
    // 0x356254: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x356254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356258:
    // 0x356258: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x356258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35625c:
    // 0x35625c: 0x24a5fdc0  addiu       $a1, $a1, -0x240
    ctx->pc = 0x35625cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966720));
label_356260:
    // 0x356260: 0xc116418  jal         func_459060
label_356264:
    if (ctx->pc == 0x356264u) {
        ctx->pc = 0x356264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356260u;
        // 0x356264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356268u;
        goto label_356268;
    }
    ctx->pc = 0x356260u;
    SET_GPR_U32(ctx, 31, 0x356268u);
    ctx->pc = 0x356264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356260u;
    // 0x356264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459060u, 0x356260u, 0x356268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356268u;
label_356268:
    // 0x356268: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x356268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_35626c:
    // 0x35626c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x35626cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_356270:
    // 0x356270: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_356274:
    if (ctx->pc == 0x356274u) {
        ctx->pc = 0x356274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356270u;
        // 0x356274: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356278u;
        goto label_356278;
    }
    ctx->pc = 0x356270u;
    {
        const bool branch_taken_0x356270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356270u;
        // 0x356274: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356270) {
            ctx->pc = 0x3562F4u;
            goto label_3562f4;
        }
    }
    ctx->pc = 0x356278u;
label_356278:
    // 0x356278: 0xc0d5dc6  jal         func_357718
label_35627c:
    if (ctx->pc == 0x35627Cu) {
        ctx->pc = 0x35627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356278u;
        // 0x35627c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356280u;
        goto label_356280;
    }
    ctx->pc = 0x356278u;
    SET_GPR_U32(ctx, 31, 0x356280u);
    ctx->pc = 0x35627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356278u;
    // 0x35627c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357718u, 0x356278u, 0x356280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356280u;
label_356280:
    // 0x356280: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x356280u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356284:
    // 0x356284: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
label_356288:
    if (ctx->pc == 0x356288u) {
        ctx->pc = 0x356288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356284u;
        // 0x356288: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35628Cu;
        goto label_35628c;
    }
    ctx->pc = 0x356284u;
    {
        const bool branch_taken_0x356284 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x356288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356284u;
        // 0x356288: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356284) {
            ctx->pc = 0x3562F4u;
            goto label_3562f4;
        }
    }
    ctx->pc = 0x35628Cu;
label_35628c:
    // 0x35628c: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x35628cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_356290:
    // 0x356290: 0x26330040  addiu       $s3, $s1, 0x40
    ctx->pc = 0x356290u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_356294:
    // 0x356294: 0xc0d6da0  jal         func_35B680
label_356298:
    if (ctx->pc == 0x356298u) {
        ctx->pc = 0x356298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356294u;
        // 0x356298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35629Cu;
        goto label_35629c;
    }
    ctx->pc = 0x356294u;
    SET_GPR_U32(ctx, 31, 0x35629Cu);
    ctx->pc = 0x356298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356294u;
    // 0x356298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B680u, 0x356294u, 0x35629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35629Cu;
label_35629c:
    // 0x35629c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x35629cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3562a0:
    // 0x3562a0: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_3562a4:
    if (ctx->pc == 0x3562A4u) {
        ctx->pc = 0x3562A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562A0u;
        // 0x3562a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3562A8u;
        goto label_3562a8;
    }
    ctx->pc = 0x3562A0u;
    {
        const bool branch_taken_0x3562a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3562A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562A0u;
        // 0x3562a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3562a0) {
            ctx->pc = 0x3562F0u;
            goto label_3562f0;
        }
    }
    ctx->pc = 0x3562A8u;
label_3562a8:
    // 0x3562a8: 0x24c2003c  addiu       $v0, $a2, 0x3C
    ctx->pc = 0x3562a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
label_3562ac:
    // 0x3562ac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3562acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3562b0:
    // 0x3562b0: 0x46b00b  movn        $s6, $v0, $a2
    ctx->pc = 0x3562b0u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
label_3562b4:
    // 0x3562b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3562b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3562b8:
    // 0x3562b8: 0xc117016  jal         func_45C058
label_3562bc:
    if (ctx->pc == 0x3562BCu) {
        ctx->pc = 0x3562BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562B8u;
        // 0x3562bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3562C0u;
        goto label_3562c0;
    }
    ctx->pc = 0x3562B8u;
    SET_GPR_U32(ctx, 31, 0x3562C0u);
    ctx->pc = 0x3562BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3562B8u;
    // 0x3562bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3562B8u, 0x3562C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3562C0u;
label_3562c0:
    // 0x3562c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3562c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3562c4:
    // 0x3562c4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3562c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3562c8:
    // 0x3562c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3562c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3562cc:
    // 0x3562cc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3562ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3562d0:
    // 0x3562d0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3562d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3562d4:
    // 0x3562d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3562d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3562d8:
    // 0x3562d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3562d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3562dc:
    // 0x3562dc: 0x60f809  jalr        $v1
label_3562e0:
    if (ctx->pc == 0x3562E0u) {
        ctx->pc = 0x3562E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562DCu;
        // 0x3562e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3562E4u;
        goto label_3562e4;
    }
    ctx->pc = 0x3562DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3562E4u);
        ctx->pc = 0x3562E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562DCu;
        // 0x3562e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3562DCu, 0x3562E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3562E4u;
label_3562e4:
    // 0x3562e4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3562e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3562e8:
    // 0x3562e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_3562ec:
    if (ctx->pc == 0x3562ECu) {
        ctx->pc = 0x3562ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562E8u;
        // 0x3562ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3562F0u;
        goto label_3562f0;
    }
    ctx->pc = 0x3562E8u;
    {
        const bool branch_taken_0x3562e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3562ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562E8u;
        // 0x3562ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3562e8) {
            ctx->pc = 0x3562B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3562b8;
        }
    }
    ctx->pc = 0x3562F0u;
label_3562f0:
    // 0x3562f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3562f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3562f4:
    // 0x3562f4: 0xc11608c  jal         func_458230
label_3562f8:
    if (ctx->pc == 0x3562F8u) {
        ctx->pc = 0x3562F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562F4u;
        // 0x3562f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3562FCu;
        goto label_3562fc;
    }
    ctx->pc = 0x3562F4u;
    SET_GPR_U32(ctx, 31, 0x3562FCu);
    ctx->pc = 0x3562F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3562F4u;
    // 0x3562f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3562F4u, 0x3562FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3562FCu;
label_3562fc:
    // 0x3562fc: 0x1000003b  b           . + 4 + (0x3B << 2)
label_356300:
    if (ctx->pc == 0x356300u) {
        ctx->pc = 0x356300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562FCu;
        // 0x356300: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356304u;
        goto label_356304;
    }
    ctx->pc = 0x3562FCu;
    {
        const bool branch_taken_0x3562fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3562FCu;
        // 0x356300: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3562fc) {
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x356304u;
label_356304:
    // 0x356304: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x356304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_356308:
    // 0x356308: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_35630c:
    if (ctx->pc == 0x35630Cu) {
        ctx->pc = 0x35630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356308u;
        // 0x35630c: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356310u;
        goto label_356310;
    }
    ctx->pc = 0x356308u;
    {
        const bool branch_taken_0x356308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356308u;
        // 0x35630c: 0x263700c0  addiu       $s7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356308) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x356310u;
label_356310:
    // 0x356310: 0x26330040  addiu       $s3, $s1, 0x40
    ctx->pc = 0x356310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_356314:
    // 0x356314: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x356314u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_356318:
    // 0x356318: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
label_35631c:
    if (ctx->pc == 0x35631Cu) {
        ctx->pc = 0x35631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356318u;
        // 0x35631c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356320u;
        goto label_356320;
    }
    ctx->pc = 0x356318u;
    {
        const bool branch_taken_0x356318 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356318u;
        // 0x35631c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356318) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x356320u;
label_356320:
    // 0x356320: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x356320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356324:
    // 0x356324: 0x0  nop
    ctx->pc = 0x356324u;
    // NOP
label_356328:
    // 0x356328: 0xc117016  jal         func_45C058
label_35632c:
    if (ctx->pc == 0x35632Cu) {
        ctx->pc = 0x35632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356328u;
        // 0x35632c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356330u;
        goto label_356330;
    }
    ctx->pc = 0x356328u;
    SET_GPR_U32(ctx, 31, 0x356330u);
    ctx->pc = 0x35632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356328u;
    // 0x35632c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x356328u, 0x356330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356330u;
label_356330:
    // 0x356330: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x356330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_356334:
    // 0x356334: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x356334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_356338:
    // 0x356338: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x356338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35633c:
    // 0x35633c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x35633cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_356340:
    // 0x356340: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x356340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_356344:
    // 0x356344: 0x60f809  jalr        $v1
label_356348:
    if (ctx->pc == 0x356348u) {
        ctx->pc = 0x356348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356344u;
        // 0x356348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35634Cu;
        goto label_35634c;
    }
    ctx->pc = 0x356344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35634Cu);
        ctx->pc = 0x356348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356344u;
        // 0x356348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356344u, 0x35634Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35634Cu;
label_35634c:
    // 0x35634c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x35634cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_356350:
    // 0x356350: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_356354:
    if (ctx->pc == 0x356354u) {
        ctx->pc = 0x356354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356350u;
        // 0x356354: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356358u;
        goto label_356358;
    }
    ctx->pc = 0x356350u;
    {
        const bool branch_taken_0x356350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356350u;
        // 0x356354: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356350) {
            ctx->pc = 0x356328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356328;
        }
    }
    ctx->pc = 0x356358u;
label_356358:
    // 0x356358: 0x10000024  b           . + 4 + (0x24 << 2)
label_35635c:
    if (ctx->pc == 0x35635Cu) {
        ctx->pc = 0x35635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356358u;
        // 0x35635c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356360u;
        goto label_356360;
    }
    ctx->pc = 0x356358u;
    {
        const bool branch_taken_0x356358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356358u;
        // 0x35635c: 0x8ef2000c  lw          $s2, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356358) {
            ctx->pc = 0x3563ECu;
            goto label_3563ec;
        }
    }
    ctx->pc = 0x356360u;
label_356360:
    // 0x356360: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x356360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_356364:
    // 0x356364: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x356364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_356368:
    // 0x356368: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x356368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35636c:
    // 0x35636c: 0x40f809  jalr        $v0
label_356370:
    if (ctx->pc == 0x356370u) {
        ctx->pc = 0x356370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35636Cu;
        // 0x356370: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356374u;
        goto label_356374;
    }
    ctx->pc = 0x35636Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x356374u);
        ctx->pc = 0x356370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35636Cu;
        // 0x356370: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35636Cu, 0x356374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356374u;
label_356374:
    // 0x356374: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x356374u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356378:
    // 0x356378: 0x8e220144  lw          $v0, 0x144($s1)
    ctx->pc = 0x356378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_35637c:
    // 0x35637c: 0x1282001a  beq         $s4, $v0, . + 4 + (0x1A << 2)
label_356380:
    if (ctx->pc == 0x356380u) {
        ctx->pc = 0x356380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35637Cu;
        // 0x356380: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356384u;
        goto label_356384;
    }
    ctx->pc = 0x35637Cu;
    {
        const bool branch_taken_0x35637c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x356380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35637Cu;
        // 0x356380: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35637c) {
            ctx->pc = 0x3563E8u;
            goto label_3563e8;
        }
    }
    ctx->pc = 0x356384u;
label_356384:
    // 0x356384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x356384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_356388:
    // 0x356388: 0x24c6fdc8  addiu       $a2, $a2, -0x238
    ctx->pc = 0x356388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966728));
label_35638c:
    // 0x35638c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x35638cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_356390:
    // 0x356390: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x356390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_356394:
    // 0x356394: 0xc1170f4  jal         func_45C3D0
label_356398:
    if (ctx->pc == 0x356398u) {
        ctx->pc = 0x356398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356394u;
        // 0x356398: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35639Cu;
        goto label_35639c;
    }
    ctx->pc = 0x356394u;
    SET_GPR_U32(ctx, 31, 0x35639Cu);
    ctx->pc = 0x356398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356394u;
    // 0x356398: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x356394u, 0x35639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35639Cu;
label_35639c:
    // 0x35639c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x35639cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3563a0:
    // 0x3563a0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_3563a4:
    if (ctx->pc == 0x3563A4u) {
        ctx->pc = 0x3563A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563A0u;
        // 0x3563a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3563A8u;
        goto label_3563a8;
    }
    ctx->pc = 0x3563A0u;
    {
        const bool branch_taken_0x3563a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3563A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563A0u;
        // 0x3563a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3563a0) {
            ctx->pc = 0x3563E4u;
            goto label_3563e4;
        }
    }
    ctx->pc = 0x3563A8u;
label_3563a8:
    // 0x3563a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3563a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3563ac:
    // 0x3563ac: 0x0  nop
    ctx->pc = 0x3563acu;
    // NOP
label_3563b0:
    // 0x3563b0: 0xc117016  jal         func_45C058
label_3563b4:
    if (ctx->pc == 0x3563B4u) {
        ctx->pc = 0x3563B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563B0u;
        // 0x3563b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3563B8u;
        goto label_3563b8;
    }
    ctx->pc = 0x3563B0u;
    SET_GPR_U32(ctx, 31, 0x3563B8u);
    ctx->pc = 0x3563B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3563B0u;
    // 0x3563b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3563B0u, 0x3563B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3563B8u;
label_3563b8:
    // 0x3563b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3563b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3563bc:
    // 0x3563bc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3563bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3563c0:
    // 0x3563c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3563c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3563c4:
    // 0x3563c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3563c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3563c8:
    // 0x3563c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3563c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3563cc:
    // 0x3563cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3563ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3563d0:
    // 0x3563d0: 0x60f809  jalr        $v1
label_3563d4:
    if (ctx->pc == 0x3563D4u) {
        ctx->pc = 0x3563D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563D0u;
        // 0x3563d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3563D8u;
        goto label_3563d8;
    }
    ctx->pc = 0x3563D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3563D8u);
        ctx->pc = 0x3563D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563D0u;
        // 0x3563d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3563D0u, 0x3563D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3563D8u;
label_3563d8:
    // 0x3563d8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3563d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3563dc:
    // 0x3563dc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_3563e0:
    if (ctx->pc == 0x3563E0u) {
        ctx->pc = 0x3563E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563DCu;
        // 0x3563e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3563E4u;
        goto label_3563e4;
    }
    ctx->pc = 0x3563DCu;
    {
        const bool branch_taken_0x3563dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3563E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563DCu;
        // 0x3563e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3563dc) {
            ctx->pc = 0x3563B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3563b0;
        }
    }
    ctx->pc = 0x3563E4u;
label_3563e4:
    // 0x3563e4: 0xae340144  sw          $s4, 0x144($s1)
    ctx->pc = 0x3563e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 20));
label_3563e8:
    // 0x3563e8: 0x8ef2000c  lw          $s2, 0xC($s7)
    ctx->pc = 0x3563e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_3563ec:
    // 0x3563ec: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
label_3563f0:
    if (ctx->pc == 0x3563F0u) {
        ctx->pc = 0x3563F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563ECu;
        // 0x3563f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3563F4u;
        goto label_3563f4;
    }
    ctx->pc = 0x3563ECu;
    {
        const bool branch_taken_0x3563ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3563F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563ECu;
        // 0x3563f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3563ec) {
            ctx->pc = 0x356444u;
            goto label_356444;
        }
    }
    ctx->pc = 0x3563F4u;
label_3563f4:
    // 0x3563f4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3563f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3563f8:
    // 0x3563f8: 0xc116efa  jal         func_45BBE8
label_3563fc:
    if (ctx->pc == 0x3563FCu) {
        ctx->pc = 0x3563FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3563F8u;
        // 0x3563fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356400u;
        goto label_356400;
    }
    ctx->pc = 0x3563F8u;
    SET_GPR_U32(ctx, 31, 0x356400u);
    ctx->pc = 0x3563FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3563F8u;
    // 0x3563fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3563F8u, 0x356400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356400u;
label_356400:
    // 0x356400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356404:
    // 0x356404: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x356404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_356408:
    // 0x356408: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x356408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_35640c:
    // 0x35640c: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
label_356410:
    if (ctx->pc == 0x356410u) {
        ctx->pc = 0x356410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35640Cu;
        // 0x356410: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356414u;
        goto label_356414;
    }
    ctx->pc = 0x35640Cu;
    {
        const bool branch_taken_0x35640c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x35640c) {
            ctx->pc = 0x356410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35640Cu;
            // 0x356410: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356438u;
            goto label_356438;
        }
    }
    ctx->pc = 0x356414u;
label_356414:
    // 0x356414: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x356414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_356418:
    // 0x356418: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x356418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35641c:
    // 0x35641c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x35641cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_356420:
    // 0x356420: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x356420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_356424:
    // 0x356424: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_356428:
    // 0x356428: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x356428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35642c:
    // 0x35642c: 0x60f809  jalr        $v1
label_356430:
    if (ctx->pc == 0x356430u) {
        ctx->pc = 0x356430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35642Cu;
        // 0x356430: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356434u;
        goto label_356434;
    }
    ctx->pc = 0x35642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356434u);
        ctx->pc = 0x356430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35642Cu;
        // 0x356430: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35642Cu, 0x356434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356434u;
label_356434:
    // 0x356434: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x356434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_356438:
    // 0x356438: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x356438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35643c:
    // 0x35643c: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
label_356440:
    if (ctx->pc == 0x356440u) {
        ctx->pc = 0x356440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35643Cu;
        // 0x356440: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356444u;
        goto label_356444;
    }
    ctx->pc = 0x35643Cu;
    {
        const bool branch_taken_0x35643c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35643c) {
            ctx->pc = 0x356440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35643Cu;
            // 0x356440: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3563F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3563f8;
        }
    }
    ctx->pc = 0x356444u;
label_356444:
    // 0x356444: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x356444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_356448:
    // 0x356448: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x356448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35644c:
    // 0x35644c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x35644cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_356450:
    // 0x356450: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x356450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_356454:
    // 0x356454: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x356454u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_356458:
    // 0x356458: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x356458u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35645c:
    // 0x35645c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x35645cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_356460:
    // 0x356460: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x356460u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_356464:
    // 0x356464: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x356464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_356468:
    // 0x356468: 0x3e00008  jr          $ra
label_35646c:
    if (ctx->pc == 0x35646Cu) {
        ctx->pc = 0x35646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356468u;
        // 0x35646c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356470u;
        goto label_fallthrough_0x356468;
    }
    ctx->pc = 0x356468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356468u;
        // 0x35646c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x356468:
    ctx->pc = 0x356470u;
}
