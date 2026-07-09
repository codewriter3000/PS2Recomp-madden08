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

// Function: sub_005E3420
// Address: 0x5e3420 - 0x5e57b0
void sub_005E3420_0x5e3420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E3420_0x5e3420");
#endif

    switch (ctx->pc) {
        case 0x5e348cu: goto label_5e348c;
        case 0x5e34b4u: goto label_5e34b4;
        case 0x5e34c4u: goto label_5e34c4;
        case 0x5e34d4u: goto label_5e34d4;
        case 0x5e34f8u: goto label_5e34f8;
        case 0x5e3510u: goto label_5e3510;
        case 0x5e3518u: goto label_5e3518;
        case 0x5e3550u: goto label_5e3550;
        case 0x5e3574u: goto label_5e3574;
        case 0x5e35ccu: goto label_5e35cc;
        case 0x5e35f8u: goto label_5e35f8;
        case 0x5e3604u: goto label_5e3604;
        case 0x5e361cu: goto label_5e361c;
        case 0x5e3630u: goto label_5e3630;
        case 0x5e3650u: goto label_5e3650;
        case 0x5e3668u: goto label_5e3668;
        case 0x5e3674u: goto label_5e3674;
        case 0x5e368cu: goto label_5e368c;
        case 0x5e3694u: goto label_5e3694;
        case 0x5e369cu: goto label_5e369c;
        case 0x5e36bcu: goto label_5e36bc;
        case 0x5e36d8u: goto label_5e36d8;
        case 0x5e3700u: goto label_5e3700;
        case 0x5e3720u: goto label_5e3720;
        case 0x5e373cu: goto label_5e373c;
        case 0x5e3744u: goto label_5e3744;
        case 0x5e3750u: goto label_5e3750;
        case 0x5e3768u: goto label_5e3768;
        case 0x5e378cu: goto label_5e378c;
        case 0x5e379cu: goto label_5e379c;
        case 0x5e37bcu: goto label_5e37bc;
        case 0x5e37e8u: goto label_5e37e8;
        case 0x5e37f8u: goto label_5e37f8;
        case 0x5e381cu: goto label_5e381c;
        case 0x5e3828u: goto label_5e3828;
        case 0x5e3840u: goto label_5e3840;
        case 0x5e3854u: goto label_5e3854;
        case 0x5e385cu: goto label_5e385c;
        case 0x5e3868u: goto label_5e3868;
        case 0x5e3880u: goto label_5e3880;
        case 0x5e3888u: goto label_5e3888;
        case 0x5e38b0u: goto label_5e38b0;
        case 0x5e38d0u: goto label_5e38d0;
        case 0x5e38fcu: goto label_5e38fc;
        case 0x5e391cu: goto label_5e391c;
        case 0x5e393cu: goto label_5e393c;
        case 0x5e3974u: goto label_5e3974;
        case 0x5e3988u: goto label_5e3988;
        case 0x5e39a0u: goto label_5e39a0;
        case 0x5e3a00u: goto label_5e3a00;
        case 0x5e3a10u: goto label_5e3a10;
        case 0x5e3a1cu: goto label_5e3a1c;
        case 0x5e3a34u: goto label_5e3a34;
        case 0x5e3a5cu: goto label_5e3a5c;
        case 0x5e3a78u: goto label_5e3a78;
        case 0x5e3aa8u: goto label_5e3aa8;
        case 0x5e3ab8u: goto label_5e3ab8;
        case 0x5e3ad8u: goto label_5e3ad8;
        case 0x5e3ae8u: goto label_5e3ae8;
        case 0x5e3b24u: goto label_5e3b24;
        case 0x5e3b34u: goto label_5e3b34;
        case 0x5e3b54u: goto label_5e3b54;
        case 0x5e3b8cu: goto label_5e3b8c;
        case 0x5e3ba0u: goto label_5e3ba0;
        case 0x5e3bc8u: goto label_5e3bc8;
        case 0x5e3bf4u: goto label_5e3bf4;
        case 0x5e3bfcu: goto label_5e3bfc;
        case 0x5e3c10u: goto label_5e3c10;
        case 0x5e3c64u: goto label_5e3c64;
        case 0x5e3c7cu: goto label_5e3c7c;
        case 0x5e3c98u: goto label_5e3c98;
        case 0x5e3cc8u: goto label_5e3cc8;
        case 0x5e3cecu: goto label_5e3cec;
        case 0x5e3d40u: goto label_5e3d40;
        case 0x5e3d54u: goto label_5e3d54;
        case 0x5e3d7cu: goto label_5e3d7c;
        case 0x5e3dc8u: goto label_5e3dc8;
        case 0x5e3dd4u: goto label_5e3dd4;
        case 0x5e3df0u: goto label_5e3df0;
        case 0x5e3e20u: goto label_5e3e20;
        case 0x5e3e30u: goto label_5e3e30;
        case 0x5e3e48u: goto label_5e3e48;
        case 0x5e3e5cu: goto label_5e3e5c;
        case 0x5e3e9cu: goto label_5e3e9c;
        case 0x5e3ea4u: goto label_5e3ea4;
        case 0x5e3eb0u: goto label_5e3eb0;
        case 0x5e3ec8u: goto label_5e3ec8;
        case 0x5e3edcu: goto label_5e3edc;
        case 0x5e3ef0u: goto label_5e3ef0;
        case 0x5e3f04u: goto label_5e3f04;
        case 0x5e3f14u: goto label_5e3f14;
        case 0x5e3f20u: goto label_5e3f20;
        case 0x5e3f38u: goto label_5e3f38;
        case 0x5e3f4cu: goto label_5e3f4c;
        case 0x5e3f60u: goto label_5e3f60;
        case 0x5e3f78u: goto label_5e3f78;
        case 0x5e3f94u: goto label_5e3f94;
        case 0x5e3fb0u: goto label_5e3fb0;
        case 0x5e3fc8u: goto label_5e3fc8;
        case 0x5e4024u: goto label_5e4024;
        case 0x5e4054u: goto label_5e4054;
        case 0x5e4064u: goto label_5e4064;
        case 0x5e4118u: goto label_5e4118;
        case 0x5e412cu: goto label_5e412c;
        case 0x5e4148u: goto label_5e4148;
        case 0x5e4174u: goto label_5e4174;
        case 0x5e4180u: goto label_5e4180;
        case 0x5e4198u: goto label_5e4198;
        case 0x5e41b4u: goto label_5e41b4;
        case 0x5e41e8u: goto label_5e41e8;
        case 0x5e4218u: goto label_5e4218;
        case 0x5e4220u: goto label_5e4220;
        case 0x5e422cu: goto label_5e422c;
        case 0x5e4244u: goto label_5e4244;
        case 0x5e4258u: goto label_5e4258;
        case 0x5e4270u: goto label_5e4270;
        case 0x5e427cu: goto label_5e427c;
        case 0x5e4294u: goto label_5e4294;
        case 0x5e42acu: goto label_5e42ac;
        case 0x5e42c8u: goto label_5e42c8;
        case 0x5e42f4u: goto label_5e42f4;
        case 0x5e4300u: goto label_5e4300;
        case 0x5e4318u: goto label_5e4318;
        case 0x5e432cu: goto label_5e432c;
        case 0x5e4334u: goto label_5e4334;
        case 0x5e4340u: goto label_5e4340;
        case 0x5e4358u: goto label_5e4358;
        case 0x5e4360u: goto label_5e4360;
        case 0x5e4388u: goto label_5e4388;
        case 0x5e43a4u: goto label_5e43a4;
        case 0x5e43e4u: goto label_5e43e4;
        case 0x5e43f8u: goto label_5e43f8;
        case 0x5e4420u: goto label_5e4420;
        case 0x5e4434u: goto label_5e4434;
        case 0x5e4448u: goto label_5e4448;
        case 0x5e446cu: goto label_5e446c;
        case 0x5e4478u: goto label_5e4478;
        case 0x5e4490u: goto label_5e4490;
        case 0x5e44a4u: goto label_5e44a4;
        case 0x5e44c0u: goto label_5e44c0;
        case 0x5e44ccu: goto label_5e44cc;
        case 0x5e44e4u: goto label_5e44e4;
        case 0x5e44f8u: goto label_5e44f8;
        case 0x5e4510u: goto label_5e4510;
        case 0x5e452cu: goto label_5e452c;
        case 0x5e45dcu: goto label_5e45dc;
        case 0x5e45e4u: goto label_5e45e4;
        case 0x5e45f0u: goto label_5e45f0;
        case 0x5e4608u: goto label_5e4608;
        case 0x5e4628u: goto label_5e4628;
        case 0x5e4634u: goto label_5e4634;
        case 0x5e4658u: goto label_5e4658;
        case 0x5e4664u: goto label_5e4664;
        case 0x5e4688u: goto label_5e4688;
        case 0x5e4694u: goto label_5e4694;
        case 0x5e46b0u: goto label_5e46b0;
        case 0x5e46bcu: goto label_5e46bc;
        case 0x5e46e4u: goto label_5e46e4;
        case 0x5e470cu: goto label_5e470c;
        case 0x5e4714u: goto label_5e4714;
        case 0x5e4720u: goto label_5e4720;
        case 0x5e4738u: goto label_5e4738;
        case 0x5e4740u: goto label_5e4740;
        case 0x5e474cu: goto label_5e474c;
        case 0x5e476cu: goto label_5e476c;
        case 0x5e478cu: goto label_5e478c;
        case 0x5e4798u: goto label_5e4798;
        case 0x5e47b0u: goto label_5e47b0;
        case 0x5e47bcu: goto label_5e47bc;
        case 0x5e47d4u: goto label_5e47d4;
        case 0x5e47e0u: goto label_5e47e0;
        case 0x5e47f8u: goto label_5e47f8;
        case 0x5e4808u: goto label_5e4808;
        case 0x5e4814u: goto label_5e4814;
        case 0x5e482cu: goto label_5e482c;
        case 0x5e4850u: goto label_5e4850;
        case 0x5e4864u: goto label_5e4864;
        case 0x5e486cu: goto label_5e486c;
        case 0x5e4874u: goto label_5e4874;
        case 0x5e48a8u: goto label_5e48a8;
        case 0x5e48ccu: goto label_5e48cc;
        case 0x5e48e8u: goto label_5e48e8;
        case 0x5e4904u: goto label_5e4904;
        case 0x5e4910u: goto label_5e4910;
        case 0x5e4918u: goto label_5e4918;
        case 0x5e4938u: goto label_5e4938;
        case 0x5e4958u: goto label_5e4958;
        case 0x5e4964u: goto label_5e4964;
        case 0x5e497cu: goto label_5e497c;
        case 0x5e49b0u: goto label_5e49b0;
        case 0x5e49d0u: goto label_5e49d0;
        case 0x5e49dcu: goto label_5e49dc;
        case 0x5e49f4u: goto label_5e49f4;
        case 0x5e4a1cu: goto label_5e4a1c;
        case 0x5e4a24u: goto label_5e4a24;
        case 0x5e4a30u: goto label_5e4a30;
        case 0x5e4a4cu: goto label_5e4a4c;
        case 0x5e4a58u: goto label_5e4a58;
        case 0x5e4a70u: goto label_5e4a70;
        case 0x5e4a88u: goto label_5e4a88;
        case 0x5e4abcu: goto label_5e4abc;
        case 0x5e4ac8u: goto label_5e4ac8;
        case 0x5e4ae0u: goto label_5e4ae0;
        case 0x5e4af4u: goto label_5e4af4;
        case 0x5e4b30u: goto label_5e4b30;
        case 0x5e4b3cu: goto label_5e4b3c;
        case 0x5e4b8cu: goto label_5e4b8c;
        case 0x5e4bd8u: goto label_5e4bd8;
        case 0x5e4c34u: goto label_5e4c34;
        case 0x5e4c48u: goto label_5e4c48;
        case 0x5e4c64u: goto label_5e4c64;
        case 0x5e4c74u: goto label_5e4c74;
        case 0x5e4c9cu: goto label_5e4c9c;
        case 0x5e4cc0u: goto label_5e4cc0;
        case 0x5e4cd0u: goto label_5e4cd0;
        case 0x5e4cdcu: goto label_5e4cdc;
        case 0x5e4cf4u: goto label_5e4cf4;
        case 0x5e4d08u: goto label_5e4d08;
        case 0x5e4d20u: goto label_5e4d20;
        case 0x5e4d3cu: goto label_5e4d3c;
        case 0x5e4d50u: goto label_5e4d50;
        case 0x5e4d7cu: goto label_5e4d7c;
        case 0x5e4d88u: goto label_5e4d88;
        case 0x5e4db4u: goto label_5e4db4;
        case 0x5e4dc0u: goto label_5e4dc0;
        case 0x5e4dd8u: goto label_5e4dd8;
        case 0x5e4de8u: goto label_5e4de8;
        case 0x5e4df4u: goto label_5e4df4;
        case 0x5e4e0cu: goto label_5e4e0c;
        case 0x5e4eccu: goto label_5e4ecc;
        case 0x5e4edcu: goto label_5e4edc;
        case 0x5e4eecu: goto label_5e4eec;
        case 0x5e4ef8u: goto label_5e4ef8;
        case 0x5e4f1cu: goto label_5e4f1c;
        case 0x5e4f40u: goto label_5e4f40;
        case 0x5e4f4cu: goto label_5e4f4c;
        case 0x5e4f64u: goto label_5e4f64;
        case 0x5e4f78u: goto label_5e4f78;
        case 0x5e4f9cu: goto label_5e4f9c;
        case 0x5e4fccu: goto label_5e4fcc;
        case 0x5e4fe8u: goto label_5e4fe8;
        case 0x5e5030u: goto label_5e5030;
        case 0x5e5048u: goto label_5e5048;
        case 0x5e5054u: goto label_5e5054;
        case 0x5e506cu: goto label_5e506c;
        case 0x5e5074u: goto label_5e5074;
        case 0x5e5080u: goto label_5e5080;
        case 0x5e5098u: goto label_5e5098;
        case 0x5e50acu: goto label_5e50ac;
        case 0x5e50d0u: goto label_5e50d0;
        case 0x5e50e8u: goto label_5e50e8;
        case 0x5e5104u: goto label_5e5104;
        case 0x5e512cu: goto label_5e512c;
        case 0x5e513cu: goto label_5e513c;
        case 0x5e5150u: goto label_5e5150;
        case 0x5e517cu: goto label_5e517c;
        case 0x5e5184u: goto label_5e5184;
        case 0x5e5190u: goto label_5e5190;
        case 0x5e51a8u: goto label_5e51a8;
        case 0x5e51b0u: goto label_5e51b0;
        case 0x5e51b8u: goto label_5e51b8;
        case 0x5e51ccu: goto label_5e51cc;
        case 0x5e51ecu: goto label_5e51ec;
        case 0x5e5204u: goto label_5e5204;
        case 0x5e5220u: goto label_5e5220;
        case 0x5e5264u: goto label_5e5264;
        case 0x5e5270u: goto label_5e5270;
        case 0x5e5288u: goto label_5e5288;
        case 0x5e52b0u: goto label_5e52b0;
        case 0x5e52fcu: goto label_5e52fc;
        case 0x5e5310u: goto label_5e5310;
        case 0x5e533cu: goto label_5e533c;
        case 0x5e5370u: goto label_5e5370;
        case 0x5e53c0u: goto label_5e53c0;
        case 0x5e53c8u: goto label_5e53c8;
        case 0x5e53d0u: goto label_5e53d0;
        case 0x5e53ecu: goto label_5e53ec;
        case 0x5e5408u: goto label_5e5408;
        case 0x5e5418u: goto label_5e5418;
        case 0x5e5420u: goto label_5e5420;
        case 0x5e542cu: goto label_5e542c;
        case 0x5e5444u: goto label_5e5444;
        case 0x5e5468u: goto label_5e5468;
        case 0x5e5474u: goto label_5e5474;
        case 0x5e548cu: goto label_5e548c;
        case 0x5e54a0u: goto label_5e54a0;
        case 0x5e54a8u: goto label_5e54a8;
        case 0x5e54b0u: goto label_5e54b0;
        case 0x5e54c4u: goto label_5e54c4;
        case 0x5e54dcu: goto label_5e54dc;
        case 0x5e54e4u: goto label_5e54e4;
        case 0x5e54f4u: goto label_5e54f4;
        case 0x5e5510u: goto label_5e5510;
        case 0x5e552cu: goto label_5e552c;
        case 0x5e5544u: goto label_5e5544;
        case 0x5e5560u: goto label_5e5560;
        case 0x5e5580u: goto label_5e5580;
        case 0x5e559cu: goto label_5e559c;
        case 0x5e55c8u: goto label_5e55c8;
        case 0x5e55d4u: goto label_5e55d4;
        case 0x5e55ecu: goto label_5e55ec;
        case 0x5e5614u: goto label_5e5614;
        case 0x5e5638u: goto label_5e5638;
        case 0x5e5650u: goto label_5e5650;
        case 0x5e566cu: goto label_5e566c;
        case 0x5e5698u: goto label_5e5698;
        case 0x5e56a4u: goto label_5e56a4;
        case 0x5e56bcu: goto label_5e56bc;
        case 0x5e56d4u: goto label_5e56d4;
        case 0x5e56ecu: goto label_5e56ec;
        case 0x5e56f8u: goto label_5e56f8;
        case 0x5e5710u: goto label_5e5710;
        case 0x5e5720u: goto label_5e5720;
        case 0x5e5734u: goto label_5e5734;
        case 0x5e575cu: goto label_5e575c;
        default: break;
    }

    ctx->pc = 0x5e3420u;

    // 0x5e3420: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x5e3420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x5e3424: 0xe7b70108  swc1        $f23, 0x108($sp)
    ctx->pc = 0x5e3424u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x5e3428: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x5e3428u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5e342c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5e342cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5e3430: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x5e3430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x5e3434: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e3434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3438: 0xe7ba0120  swc1        $f26, 0x120($sp)
    ctx->pc = 0x5e3438u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x5e343c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x5e343cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3440: 0xe7b90118  swc1        $f25, 0x118($sp)
    ctx->pc = 0x5e3440u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x5e3444: 0xe7b80110  swc1        $f24, 0x110($sp)
    ctx->pc = 0x5e3444u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x5e3448: 0xe7b60100  swc1        $f22, 0x100($sp)
    ctx->pc = 0x5e3448u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x5e344c: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x5e344cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x5e3450: 0x4600bd86  mov.s       $f22, $f23
    ctx->pc = 0x5e3450u;
    ctx->f[22] = FPU_MOV_S(ctx->f[23]);
    // 0x5e3454: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5e3454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5e3458: 0x4600bd46  mov.s       $f21, $f23
    ctx->pc = 0x5e3458u;
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    // 0x5e345c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5e345cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5e3460: 0x4600b606  mov.s       $f24, $f22
    ctx->pc = 0x5e3460u;
    ctx->f[24] = FPU_MOV_S(ctx->f[22]);
    // 0x5e3464: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5e3464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5e3468: 0x4600b686  mov.s       $f26, $f22
    ctx->pc = 0x5e3468u;
    ctx->f[26] = FPU_MOV_S(ctx->f[22]);
    // 0x5e346c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5e346cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5e3470: 0x4600b646  mov.s       $f25, $f22
    ctx->pc = 0x5e3470u;
    ctx->f[25] = FPU_MOV_S(ctx->f[22]);
    // 0x5e3474: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5e3474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5e3478: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5e3478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5e347c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x5e347cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x5e3480: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5e3480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5e3484: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5E3484u;
    SET_GPR_U32(ctx, 31, 0x5E348Cu);
    ctx->pc = 0x5E3488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3484u;
    // 0x5e3488: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5E3484u, 0x5E348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E348Cu;
label_5e348c:
    // 0x5e348c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x5e348cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x5e3490: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x5e3490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x5e3494: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5e3494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5e3498: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x5e3498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x5e349c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x5e349cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x5e34a0: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x5e34a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x5e34a4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x5e34a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x5e34a8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x5e34a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x5e34ac: 0xc155f78  jal         func_557DE0
    ctx->pc = 0x5E34ACu;
    SET_GPR_U32(ctx, 31, 0x5E34B4u);
    ctx->pc = 0x5E34B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E34ACu;
    // 0x5e34b0: 0xe7b60014  swc1        $f22, 0x14($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x557DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DE0u, 0x5E34ACu, 0x5E34B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E34B4u;
label_5e34b4:
    // 0x5e34b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E34B4u;
    {
        const bool branch_taken_0x5e34b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e34b4) {
            ctx->pc = 0x5E34CCu;
            goto label_5e34cc;
        }
    }
    ctx->pc = 0x5E34BCu;
    // 0x5e34bc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E34BCu;
    SET_GPR_U32(ctx, 31, 0x5E34C4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E34BCu, 0x5E34C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E34C4u;
label_5e34c4:
    // 0x5e34c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E34C4u;
    {
        const bool branch_taken_0x5e34c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E34C4u;
        // 0x5e34c8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e34c4) {
            ctx->pc = 0x5E34D8u;
            goto label_5e34d8;
        }
    }
    ctx->pc = 0x5E34CCu;
label_5e34cc:
    // 0x5e34cc: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E34CCu;
    SET_GPR_U32(ctx, 31, 0x5E34D4u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E34CCu, 0x5E34D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E34D4u;
label_5e34d4:
    // 0x5e34d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5e34d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e34d8:
    // 0x5e34d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5e34d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5e34dc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5e34dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e34e0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5e34e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5e34e4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5e34e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e34e8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x5e34e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x5e34ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5e34ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5e34f0: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5E34F0u;
    SET_GPR_U32(ctx, 31, 0x5E34F8u);
    ctx->pc = 0x5E34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E34F0u;
    // 0x5e34f4: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5E34F0u, 0x5E34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E34F8u;
label_5e34f8:
    // 0x5e34f8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5e34f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e34fc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5e34fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5e3500: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5e3500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5e3504: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x5e3504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x5e3508: 0x12c00645  beqz        $s6, . + 4 + (0x645 << 2)
    ctx->pc = 0x5E3508u;
    {
        const bool branch_taken_0x5e3508 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3508u;
        // 0x5e350c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3508) {
            ctx->pc = 0x5E4E20u;
            goto label_5e4e20;
        }
    }
    ctx->pc = 0x5E3510u;
label_5e3510:
    // 0x5e3510: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5E3510u;
    SET_GPR_U32(ctx, 31, 0x5E3518u);
    ctx->pc = 0x5E3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3510u;
    // 0x5e3514: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5E3510u, 0x5E3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3518u;
label_5e3518:
    // 0x5e3518: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e3518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e351c: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x5e351cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5e3520: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x5e3520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5e3524: 0x2c830045  sltiu       $v1, $a0, 0x45
    ctx->pc = 0x5e3524u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
    // 0x5e3528: 0x10600638  beqz        $v1, . + 4 + (0x638 << 2)
    ctx->pc = 0x5E3528u;
    {
        const bool branch_taken_0x5e3528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3528u;
        // 0x5e352c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3528) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3530u;
    // 0x5e3530: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5e3530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e3534: 0x2442d820  addiu       $v0, $v0, -0x27E0
    ctx->pc = 0x5e3534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957088));
    // 0x5e3538: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e3538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e353c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5e353cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5e3540: 0x800008  jr          $a0
    ctx->pc = 0x5E3540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5E3548u: goto label_5e3548;
            case 0x5E3558u: goto label_5e3558;
            case 0x5E357Cu: goto label_5e357c;
            case 0x5E35A8u: goto label_5e35a8;
            case 0x5E35C4u: goto label_5e35c4;
            case 0x5E3628u: goto label_5e3628;
            case 0x5E3648u: goto label_5e3648;
            case 0x5E3A80u: goto label_5e3a80;
            case 0x5E3AE0u: goto label_5e3ae0;
            case 0x5E3B00u: goto label_5e3b00;
            case 0x5E3CE4u: goto label_5e3ce4;
            case 0x5E3D14u: goto label_5e3d14;
            case 0x5E3D84u: goto label_5e3d84;
            case 0x5E3DB8u: goto label_5e3db8;
            case 0x5E3DC0u: goto label_5e3dc0;
            case 0x5E3DE8u: goto label_5e3de8;
            case 0x5E3E0Cu: goto label_5e3e0c;
            case 0x5E3E70u: goto label_5e3e70;
            case 0x5E402Cu: goto label_5e402c;
            case 0x5E43ACu: goto label_5e43ac;
            case 0x5E4558u: goto label_5e4558;
            case 0x5E456Cu: goto label_5e456c;
            case 0x5E459Cu: goto label_5e459c;
            case 0x5E46D0u: goto label_5e46d0;
            case 0x5E48F0u: goto label_5e48f0;
            case 0x5E49B8u: goto label_5e49b8;
            case 0x5E4AA4u: goto label_5e4aa4;
            case 0x5E4B08u: goto label_5e4b08;
            case 0x5E4B50u: goto label_5e4b50;
            case 0x5E4B5Cu: goto label_5e4b5c;
            case 0x5E4B94u: goto label_5e4b94;
            case 0x5E4BE8u: goto label_5e4be8;
            case 0x5E4C0Cu: goto label_5e4c0c;
            case 0x5E4C80u: goto label_5e4c80;
            case 0x5E4CA4u: goto label_5e4ca4;
            case 0x5E4CACu: goto label_5e4cac;
            case 0x5E4CC8u: goto label_5e4cc8;
            case 0x5E4D44u: goto label_5e4d44;
            case 0x5E4D9Cu: goto label_5e4d9c;
            case 0x5E4DE0u: goto label_5e4de0;
            case 0x5E4E0Cu: goto label_5e4e0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E3540u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5E3548u;
label_5e3548:
    // 0x5e3548: 0xc178c2c  jal         func_5E30B0
    ctx->pc = 0x5E3548u;
    SET_GPR_U32(ctx, 31, 0x5E3550u);
    ctx->pc = 0x5E30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E30B0u, 0x5E3548u, 0x5E3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3550u;
label_5e3550:
    // 0x5e3550: 0x1000062f  b           . + 4 + (0x62F << 2)
    ctx->pc = 0x5E3550u;
    {
        const bool branch_taken_0x5e3550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3550u;
        // 0x5e3554: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3550) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3558u;
label_5e3558:
    // 0x5e3558: 0xc6370014  lwc1        $f23, 0x14($s1)
    ctx->pc = 0x5e3558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5e355c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e355cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e3560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3564: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5e3564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3568: 0x4600bd46  mov.s       $f21, $f23
    ctx->pc = 0x5e3568u;
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    // 0x5e356c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5E356Cu;
    SET_GPR_U32(ctx, 31, 0x5E3574u);
    ctx->pc = 0x5E3570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E356Cu;
    // 0x5e3570: 0x4600bd86  mov.s       $f22, $f23 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5E356Cu, 0x5E3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3574u;
label_5e3574:
    // 0x5e3574: 0x10000626  b           . + 4 + (0x626 << 2)
    ctx->pc = 0x5E3574u;
    {
        const bool branch_taken_0x5e3574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3574u;
        // 0x5e3578: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3574) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E357Cu;
label_5e357c:
    // 0x5e357c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5e357cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e3580: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x5e3580u;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
    // 0x5e3584: 0x4600bdc7  neg.s       $f23, $f23
    ctx->pc = 0x5e3584u;
    ctx->f[23] = FPU_NEG_S(ctx->f[23]);
    // 0x5e3588: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x5e3588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5e358c: 0x4600b587  neg.s       $f22, $f22
    ctx->pc = 0x5e358cu;
    ctx->f[22] = FPU_NEG_S(ctx->f[22]);
    // 0x5e3590: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x5e3590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x5e3594: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e3594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e3598: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x5e3598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x5e359c: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x5e359cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5e35a0: 0x1000061a  b           . + 4 + (0x61A << 2)
    ctx->pc = 0x5E35A0u;
    {
        const bool branch_taken_0x5e35a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E35A0u;
        // 0x5e35a4: 0x4600c607  neg.s       $f24, $f24 (Delay Slot)
        ctx->f[24] = FPU_NEG_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e35a0) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E35A8u;
label_5e35a8:
    // 0x5e35a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e35a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e35ac: 0x3c136179  lui         $s3, 0x6179
    ctx->pc = 0x5e35acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24953 << 16));
    // 0x5e35b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e35b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e35b4: 0x36737567  ori         $s3, $s3, 0x7567
    ctx->pc = 0x5e35b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)30055);
    // 0x5e35b8: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x5e35b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x5e35bc: 0x10000613  b           . + 4 + (0x613 << 2)
    ctx->pc = 0x5E35BCu;
    {
        const bool branch_taken_0x5e35bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E35BCu;
        // 0x5e35c0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e35bc) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E35C4u;
label_5e35c4:
    // 0x5e35c4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5E35C4u;
    SET_GPR_U32(ctx, 31, 0x5E35CCu);
    ctx->pc = 0x5E35C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E35C4u;
    // 0x5e35c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5E35C4u, 0x5E35CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E35CCu;
label_5e35cc:
    // 0x5e35cc: 0x14400610  bnez        $v0, . + 4 + (0x610 << 2)
    ctx->pc = 0x5E35CCu;
    {
        const bool branch_taken_0x5e35cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E35CCu;
        // 0x5e35d0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e35cc) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E35D4u;
    // 0x5e35d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e35d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e35d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e35dc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x5e35dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x5e35e0: 0x3c136179  lui         $s3, 0x6179
    ctx->pc = 0x5e35e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24953 << 16));
    // 0x5e35e4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5e35e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e35e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e35e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e35ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e35ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e35f0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E35F0u;
    SET_GPR_U32(ctx, 31, 0x5E35F8u);
    ctx->pc = 0x5E35F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E35F0u;
    // 0x5e35f4: 0x36736167  ori         $s3, $s3, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E35F0u, 0x5E35F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E35F8u;
label_5e35f8:
    // 0x5e35f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e35f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e35fc: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E35FCu;
    SET_GPR_U32(ctx, 31, 0x5E3604u);
    ctx->pc = 0x5E3600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E35FCu;
    // 0x5e3600: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E35FCu, 0x5E3604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3604u;
label_5e3604:
    // 0x5e3604: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x5e3604u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x5e3608: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e360c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3610: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e3610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e3614: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3614u;
    SET_GPR_U32(ctx, 31, 0x5E361Cu);
    ctx->pc = 0x5E3618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3614u;
    // 0x5e3618: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3614u, 0x5E361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E361Cu;
label_5e361c:
    // 0x5e361c: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x5e361cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x5e3620: 0x100005a4  b           . + 4 + (0x5A4 << 2)
    ctx->pc = 0x5E3620u;
    {
        const bool branch_taken_0x5e3620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3620u;
        // 0x5e3624: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3620) {
            ctx->pc = 0x5E4CB4u;
            goto label_5e4cb4;
        }
    }
    ctx->pc = 0x5E3628u;
label_5e3628:
    // 0x5e3628: 0xc155f54  jal         func_557D50
    ctx->pc = 0x5E3628u;
    SET_GPR_U32(ctx, 31, 0x5E3630u);
    ctx->pc = 0x557D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D50u, 0x5E3628u, 0x5E3630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3630u;
label_5e3630:
    // 0x5e3630: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3630u;
    {
        const bool branch_taken_0x5e3630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3630) {
            ctx->pc = 0x5E3634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3630u;
            // 0x5e3634: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E3648u;
            goto label_5e3648;
        }
    }
    ctx->pc = 0x5E3638u;
    // 0x5e3638: 0x93829a29  lbu         $v0, -0x65D7($gp)
    ctx->pc = 0x5e3638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941225)));
    // 0x5e363c: 0x104005f4  beqz        $v0, . + 4 + (0x5F4 << 2)
    ctx->pc = 0x5E363Cu;
    {
        const bool branch_taken_0x5e363c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E363Cu;
        // 0x5e3640: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e363c) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3644u;
    // 0x5e3644: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x5e3644u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5e3648:
    // 0x5e3648: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E3648u;
    SET_GPR_U32(ctx, 31, 0x5E3650u);
    ctx->pc = 0x5E364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3648u;
    // 0x5e364c: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E3648u, 0x5E3650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3650u;
label_5e3650:
    // 0x5e3650: 0x504005ee  beql        $v0, $zero, . + 4 + (0x5EE << 2)
    ctx->pc = 0x5E3650u;
    {
        const bool branch_taken_0x5e3650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e3650) {
            ctx->pc = 0x5E3654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3650u;
            // 0x5e3654: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3658u;
    // 0x5e3658: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x5e3658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5e365c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5e365cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5e3660: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3660u;
    SET_GPR_U32(ctx, 31, 0x5E3668u);
    ctx->pc = 0x5E3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3660u;
    // 0x5e3664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3660u, 0x5E3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3668u;
label_5e3668:
    // 0x5e3668: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e3668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e366c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E366Cu;
    SET_GPR_U32(ctx, 31, 0x5E3674u);
    ctx->pc = 0x5E3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E366Cu;
    // 0x5e3670: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E366Cu, 0x5E3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3674u;
label_5e3674:
    // 0x5e3674: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x5e3674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x5e3678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e367c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e367cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3680: 0x34c66467  ori         $a2, $a2, 0x6467
    ctx->pc = 0x5e3680u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25703);
    // 0x5e3684: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3684u;
    SET_GPR_U32(ctx, 31, 0x5E368Cu);
    ctx->pc = 0x5E3688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3684u;
    // 0x5e3688: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3684u, 0x5E368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E368Cu;
label_5e368c:
    // 0x5e368c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E368Cu;
    SET_GPR_U32(ctx, 31, 0x5E3694u);
    ctx->pc = 0x5E3690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E368Cu;
    // 0x5e3690: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E368Cu, 0x5E3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3694u;
label_5e3694:
    // 0x5e3694: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5E3694u;
    SET_GPR_U32(ctx, 31, 0x5E369Cu);
    ctx->pc = 0x5E3698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3694u;
    // 0x5e3698: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5E3694u, 0x5E369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E369Cu;
label_5e369c:
    // 0x5e369c: 0x5602000f  bnel        $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E369Cu;
    {
        const bool branch_taken_0x5e369c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e369c) {
            ctx->pc = 0x5E36A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E369Cu;
            // 0x5e36a0: 0xc6210014  lwc1        $f1, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E36DCu;
            goto label_5e36dc;
        }
    }
    ctx->pc = 0x5E36A4u;
    // 0x5e36a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e36a8: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e36a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e36ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E36ACu;
    {
        const bool branch_taken_0x5e36ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E36ACu;
        // 0x5e36b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e36ac) {
            ctx->pc = 0x5E36C4u;
            goto label_5e36c4;
        }
    }
    ctx->pc = 0x5E36B4u;
    // 0x5e36b4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E36B4u;
    SET_GPR_U32(ctx, 31, 0x5E36BCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E36B4u, 0x5E36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E36BCu;
label_5e36bc:
    // 0x5e36bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E36BCu;
    {
        const bool branch_taken_0x5e36bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E36BCu;
        // 0x5e36c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e36bc) {
            ctx->pc = 0x5E36C8u;
            goto label_5e36c8;
        }
    }
    ctx->pc = 0x5E36C4u;
label_5e36c4:
    // 0x5e36c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e36c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e36c8:
    // 0x5e36c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E36C8u;
    {
        const bool branch_taken_0x5e36c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E36C8u;
        // 0x5e36cc: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e36c8) {
            ctx->pc = 0x5E36D8u;
            goto label_5e36d8;
        }
    }
    ctx->pc = 0x5E36D0u;
    // 0x5e36d0: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E36D0u;
    SET_GPR_U32(ctx, 31, 0x5E36D8u);
    ctx->pc = 0x5E36D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E36D0u;
    // 0x5e36d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E36D0u, 0x5E36D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E36D8u;
label_5e36d8:
    // 0x5e36d8: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5e36d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5e36dc:
    // 0x5e36dc: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e36dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e36e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e36e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e36e4: 0x0  nop
    ctx->pc = 0x5e36e4u;
    // NOP
    // 0x5e36e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e36e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e36ec: 0x0  nop
    ctx->pc = 0x5e36ecu;
    // NOP
    // 0x5e36f0: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x5E36F0u;
    {
        const bool branch_taken_0x5e36f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e36f0) {
            ctx->pc = 0x5E36F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E36F0u;
            // 0x5e36f4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E376Cu;
            goto label_5e376c;
        }
    }
    ctx->pc = 0x5E36F8u;
    // 0x5e36f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E36F8u;
    SET_GPR_U32(ctx, 31, 0x5E3700u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E36F8u, 0x5E3700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3700u;
label_5e3700:
    // 0x5e3700: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5E3700u;
    {
        const bool branch_taken_0x5e3700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3700) {
            ctx->pc = 0x5E3704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3700u;
            // 0x5e3704: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E376Cu;
            goto label_5e376c;
        }
    }
    ctx->pc = 0x5E3708u;
    // 0x5e3708: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e3708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e370c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e370cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e3710: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3710u;
    {
        const bool branch_taken_0x5e3710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3710u;
        // 0x5e3714: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3710) {
            ctx->pc = 0x5E3728u;
            goto label_5e3728;
        }
    }
    ctx->pc = 0x5E3718u;
    // 0x5e3718: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E3718u;
    SET_GPR_U32(ctx, 31, 0x5E3720u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E3718u, 0x5E3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3720u;
label_5e3720:
    // 0x5e3720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E3720u;
    {
        const bool branch_taken_0x5e3720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3720u;
        // 0x5e3724: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3720) {
            ctx->pc = 0x5E372Cu;
            goto label_5e372c;
        }
    }
    ctx->pc = 0x5E3728u;
label_5e3728:
    // 0x5e3728: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e3728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e372c:
    // 0x5e372c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E372Cu;
    {
        const bool branch_taken_0x5e372c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E372Cu;
        // 0x5e3730: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e372c) {
            ctx->pc = 0x5E373Cu;
            goto label_5e373c;
        }
    }
    ctx->pc = 0x5E3734u;
    // 0x5e3734: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E3734u;
    SET_GPR_U32(ctx, 31, 0x5E373Cu);
    ctx->pc = 0x5E3738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3734u;
    // 0x5e3738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E3734u, 0x5E373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E373Cu;
label_5e373c:
    // 0x5e373c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E373Cu;
    SET_GPR_U32(ctx, 31, 0x5E3744u);
    ctx->pc = 0x5E3740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E373Cu;
    // 0x5e3740: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E373Cu, 0x5E3744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3744u;
label_5e3744:
    // 0x5e3744: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e3744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e3748: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3748u;
    SET_GPR_U32(ctx, 31, 0x5E3750u);
    ctx->pc = 0x5E374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3748u;
    // 0x5e374c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3748u, 0x5E3750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3750u;
label_5e3750:
    // 0x5e3750: 0x3c066173  lui         $a2, 0x6173
    ctx->pc = 0x5e3750u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24947 << 16));
    // 0x5e3754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3758: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e375c: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x5e375cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x5e3760: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3760u;
    SET_GPR_U32(ctx, 31, 0x5E3768u);
    ctx->pc = 0x5E3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3760u;
    // 0x5e3764: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3760u, 0x5E3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3768u;
label_5e3768:
    // 0x5e3768: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e3768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5e376c:
    // 0x5e376c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E376Cu;
    {
        const bool branch_taken_0x5e376c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E376Cu;
        // 0x5e3770: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e376c) {
            ctx->pc = 0x5E37C0u;
            goto label_5e37c0;
        }
    }
    ctx->pc = 0x5E3774u;
    // 0x5e3774: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5e3774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e3778: 0x0  nop
    ctx->pc = 0x5e3778u;
    // NOP
    // 0x5e377c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5E377Cu;
    {
        const bool branch_taken_0x5e377c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e377c) {
            ctx->pc = 0x5E37C0u;
            goto label_5e37c0;
        }
    }
    ctx->pc = 0x5E3784u;
    // 0x5e3784: 0xc178784  jal         func_5E1E10
    ctx->pc = 0x5E3784u;
    SET_GPR_U32(ctx, 31, 0x5E378Cu);
    ctx->pc = 0x5E1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E10u, 0x5E3784u, 0x5E378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E378Cu;
label_5e378c:
    // 0x5e378c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5E378Cu;
    {
        const bool branch_taken_0x5e378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e378c) {
            ctx->pc = 0x5E3790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E378Cu;
            // 0x5e3790: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E37C0u;
            goto label_5e37c0;
        }
    }
    ctx->pc = 0x5E3794u;
    // 0x5e3794: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E3794u;
    SET_GPR_U32(ctx, 31, 0x5E379Cu);
    ctx->pc = 0x5E3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3794u;
    // 0x5e3798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E3794u, 0x5E379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E379Cu;
label_5e379c:
    // 0x5e379c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5e379cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e37a0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E37A0u;
    {
        const bool branch_taken_0x5e37a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e37a0) {
            ctx->pc = 0x5E37A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E37A0u;
            // 0x5e37a4: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E37C0u;
            goto label_5e37c0;
        }
    }
    ctx->pc = 0x5E37A8u;
    // 0x5e37a8: 0x3c057371  lui         $a1, 0x7371
    ctx->pc = 0x5e37a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29553 << 16));
    // 0x5e37ac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e37acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e37b0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e37b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e37b4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E37B4u;
    SET_GPR_U32(ctx, 31, 0x5E37BCu);
    ctx->pc = 0x5E37B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E37B4u;
    // 0x5e37b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E37B4u, 0x5E37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E37BCu;
label_5e37bc:
    // 0x5e37bc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e37bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e37c0:
    // 0x5e37c0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5e37c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e37c4: 0x0  nop
    ctx->pc = 0x5e37c4u;
    // NOP
    // 0x5e37c8: 0x450000c3  bc1f        . + 4 + (0xC3 << 2)
    ctx->pc = 0x5E37C8u;
    {
        const bool branch_taken_0x5e37c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E37CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E37C8u;
        // 0x5e37cc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e37c8) {
            ctx->pc = 0x5E3AD8u;
            goto label_5e3ad8;
        }
    }
    ctx->pc = 0x5E37D0u;
    // 0x5e37d0: 0x5440058e  bnel        $v0, $zero, . + 4 + (0x58E << 2)
    ctx->pc = 0x5E37D0u;
    {
        const bool branch_taken_0x5e37d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e37d0) {
            ctx->pc = 0x5E37D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E37D0u;
            // 0x5e37d4: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E37D8u;
    // 0x5e37d8: 0x5280058c  beql        $s4, $zero, . + 4 + (0x58C << 2)
    ctx->pc = 0x5E37D8u;
    {
        const bool branch_taken_0x5e37d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e37d8) {
            ctx->pc = 0x5E37DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E37D8u;
            // 0x5e37dc: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E37E0u;
    // 0x5e37e0: 0xc178784  jal         func_5E1E10
    ctx->pc = 0x5E37E0u;
    SET_GPR_U32(ctx, 31, 0x5E37E8u);
    ctx->pc = 0x5E37E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E37E0u;
    // 0x5e37e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E10u, 0x5E37E0u, 0x5E37E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E37E8u;
label_5e37e8:
    // 0x5e37e8: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x5E37E8u;
    {
        const bool branch_taken_0x5e37e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e37e8) {
            ctx->pc = 0x5E3A00u;
            goto label_5e3a00;
        }
    }
    ctx->pc = 0x5E37F0u;
    // 0x5e37f0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E37F0u;
    SET_GPR_U32(ctx, 31, 0x5E37F8u);
    ctx->pc = 0x5E37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E37F0u;
    // 0x5e37f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E37F0u, 0x5E37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E37F8u;
label_5e37f8:
    // 0x5e37f8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5e37f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e37fc: 0x14600080  bnez        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x5E37FCu;
    {
        const bool branch_taken_0x5e37fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E3800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E37FCu;
        // 0x5e3800: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e37fc) {
            ctx->pc = 0x5E3A00u;
            goto label_5e3a00;
        }
    }
    ctx->pc = 0x5E3804u;
    // 0x5e3804: 0x54600033  bnel        $v1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x5E3804u;
    {
        const bool branch_taken_0x5e3804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3804) {
            ctx->pc = 0x5E3808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3804u;
            // 0x5e3808: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E38D4u;
            goto label_5e38d4;
        }
    }
    ctx->pc = 0x5E380Cu;
    // 0x5e380c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e380cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e3810: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e3810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3814: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3814u;
    SET_GPR_U32(ctx, 31, 0x5E381Cu);
    ctx->pc = 0x5E3818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3814u;
    // 0x5e3818: 0xafa5003c  sw          $a1, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3814u, 0x5E381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E381Cu;
label_5e381c:
    // 0x5e381c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e381cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e3820: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3820u;
    SET_GPR_U32(ctx, 31, 0x5E3828u);
    ctx->pc = 0x5E3824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3820u;
    // 0x5e3824: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3820u, 0x5E3828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3828u;
label_5e3828:
    // 0x5e3828: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x5e3828u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x5e382c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e382cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3838: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3838u;
    SET_GPR_U32(ctx, 31, 0x5E3840u);
    ctx->pc = 0x5E383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3838u;
    // 0x5e383c: 0x34c66c67  ori         $a2, $a2, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3838u, 0x5E3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3840u;
label_5e3840:
    // 0x5e3840: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e3840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e3844: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x5e3844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x5e3848: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e384c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E384Cu;
    SET_GPR_U32(ctx, 31, 0x5E3854u);
    ctx->pc = 0x5E3850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E384Cu;
    // 0x5e3850: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E384Cu, 0x5E3854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3854u;
label_5e3854:
    // 0x5e3854: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3854u;
    SET_GPR_U32(ctx, 31, 0x5E385Cu);
    ctx->pc = 0x5E3858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3854u;
    // 0x5e3858: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3854u, 0x5E385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E385Cu;
label_5e385c:
    // 0x5e385c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e385cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3860: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3860u;
    SET_GPR_U32(ctx, 31, 0x5E3868u);
    ctx->pc = 0x5E3864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3860u;
    // 0x5e3864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3860u, 0x5E3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3868u;
label_5e3868:
    // 0x5e3868: 0x3c066173  lui         $a2, 0x6173
    ctx->pc = 0x5e3868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24947 << 16));
    // 0x5e386c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e386cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3870: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3874: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e3874u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e3878: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3878u;
    SET_GPR_U32(ctx, 31, 0x5E3880u);
    ctx->pc = 0x5E387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3878u;
    // 0x5e387c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3878u, 0x5E3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3880u;
label_5e3880:
    // 0x5e3880: 0xc178c08  jal         func_5E3020
    ctx->pc = 0x5E3880u;
    SET_GPR_U32(ctx, 31, 0x5E3888u);
    ctx->pc = 0x5E3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3880u;
    // 0x5e3884: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E3020u, 0x5E3880u, 0x5E3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3888u;
label_5e3888:
    // 0x5e3888: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e3888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e388c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e388cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e3890: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e3890u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e3894: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e3894u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e3898: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e3898u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e389c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5e389cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e38a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E38A0u;
    {
        const bool branch_taken_0x5e38a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E38A0u;
        // 0x5e38a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e38a0) {
            ctx->pc = 0x5E38B8u;
            goto label_5e38b8;
        }
    }
    ctx->pc = 0x5E38A8u;
    // 0x5e38a8: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E38A8u;
    SET_GPR_U32(ctx, 31, 0x5E38B0u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E38A8u, 0x5E38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E38B0u;
label_5e38b0:
    // 0x5e38b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E38B0u;
    {
        const bool branch_taken_0x5e38b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E38B0u;
        // 0x5e38b4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e38b0) {
            ctx->pc = 0x5E38BCu;
            goto label_5e38bc;
        }
    }
    ctx->pc = 0x5E38B8u;
label_5e38b8:
    // 0x5e38b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e38b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e38bc:
    // 0x5e38bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E38BCu;
    {
        const bool branch_taken_0x5e38bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e38bc) {
            ctx->pc = 0x5E38C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E38BCu;
            // 0x5e38c0: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E38D4u;
            goto label_5e38d4;
        }
    }
    ctx->pc = 0x5E38C4u;
    // 0x5e38c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e38c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e38c8: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E38C8u;
    SET_GPR_U32(ctx, 31, 0x5E38D0u);
    ctx->pc = 0x5E38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E38C8u;
    // 0x5e38cc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E38C8u, 0x5E38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E38D0u;
label_5e38d0:
    // 0x5e38d0: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e38d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e38d4:
    // 0x5e38d4: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x5e38d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
    // 0x5e38d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e38d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e38dc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5e38dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e38e0: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e38e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e38e4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5e38e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x5e38e8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e38e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e38ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e38ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e38f0: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e38f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e38f4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E38F4u;
    SET_GPR_U32(ctx, 31, 0x5E38FCu);
    ctx->pc = 0x5E38F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E38F4u;
    // 0x5e38f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E38F4u, 0x5E38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E38FCu;
label_5e38fc:
    // 0x5e38fc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e38fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e3900: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x5e3900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
    // 0x5e3904: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e3904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3908: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e3908u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e390c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e390cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e3910: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e3910u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e3914: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3914u;
    SET_GPR_U32(ctx, 31, 0x5E391Cu);
    ctx->pc = 0x5E3918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3914u;
    // 0x5e3918: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3914u, 0x5E391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E391Cu;
label_5e391c:
    // 0x5e391c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e391cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e3920: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x5e3920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
    // 0x5e3924: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e3924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3928: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e3928u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e392c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e392cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e3930: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e3930u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e3934: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3934u;
    SET_GPR_U32(ctx, 31, 0x5E393Cu);
    ctx->pc = 0x5E3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3934u;
    // 0x5e3938: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3934u, 0x5E393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E393Cu;
label_5e393c:
    // 0x5e393c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e393cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e3940: 0x4600a864  .word       0x4600A864                   # cvt.w.s     $f1, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e3940u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e3944: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e3944u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e3948: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5e3948u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e394c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5e394cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e3950: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e3950u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e3954: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e3954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3958: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e3958u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e395c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5e395cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5e3960: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e3960u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e3964: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e3964u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e3968: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5e3968u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5e396c: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E396Cu;
    SET_GPR_U32(ctx, 31, 0x5E3974u);
    ctx->pc = 0x5E3970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E396Cu;
    // 0x5e3970: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E396Cu, 0x5E3974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3974u;
label_5e3974:
    // 0x5e3974: 0x37a20004  ori         $v0, $sp, 0x4
    ctx->pc = 0x5e3974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5e3978: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5e3978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5e397c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x5e397cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5e3980: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5E3980u;
    SET_GPR_U32(ctx, 31, 0x5E3988u);
    ctx->pc = 0x5E3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3980u;
    // 0x5e3984: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5E3980u, 0x5E3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3988u;
label_5e3988:
    // 0x5e3988: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5E3988u;
    {
        const bool branch_taken_0x5e3988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3988u;
        // 0x5e398c: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3988) {
            ctx->pc = 0x5E3A00u;
            goto label_5e3a00;
        }
    }
    ctx->pc = 0x5E3990u;
    // 0x5e3990: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5e3990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5e3994: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e3994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e3998: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5E3998u;
    SET_GPR_U32(ctx, 31, 0x5E39A0u);
    ctx->pc = 0x5E399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3998u;
    // 0x5e399c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5E3998u, 0x5E39A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E39A0u;
label_5e39a0:
    // 0x5e39a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e39a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e39a4: 0x2c620032  sltiu       $v0, $v1, 0x32
    ctx->pc = 0x5e39a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5e39a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E39A8u;
    {
        const bool branch_taken_0x5e39a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E39ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E39A8u;
        // 0x5e39ac: 0x2c62004b  sltiu       $v0, $v1, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e39a8) {
            ctx->pc = 0x5E39C0u;
            goto label_5e39c0;
        }
    }
    ctx->pc = 0x5E39B0u;
    // 0x5e39b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e39b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e39b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e39b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e39b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5E39B8u;
    {
        const bool branch_taken_0x5e39b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E39B8u;
        // 0x5e39bc: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e39b8) {
            ctx->pc = 0x5E39E0u;
            goto label_5e39e0;
        }
    }
    ctx->pc = 0x5E39C0u;
label_5e39c0:
    // 0x5e39c0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5e39c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5e39c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e39c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e39c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E39C8u;
    {
        const bool branch_taken_0x5e39c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e39c8) {
            ctx->pc = 0x5E39CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E39C8u;
            // 0x5e39cc: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E39E0u;
            goto label_5e39e0;
        }
    }
    ctx->pc = 0x5E39D0u;
    // 0x5e39d0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5e39d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5e39d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e39d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e39d8: 0x0  nop
    ctx->pc = 0x5e39d8u;
    // NOP
    // 0x5e39dc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5e39dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5e39e0:
    // 0x5e39e0: 0x37a20004  ori         $v0, $sp, 0x4
    ctx->pc = 0x5e39e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5e39e4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x5e39e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e39e8: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x5e39e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5e39ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e39ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e39f0: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e39f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e39f4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x5e39f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5e39f8: 0xc16fbde  jal         func_5BEF78
    ctx->pc = 0x5E39F8u;
    SET_GPR_U32(ctx, 31, 0x5E3A00u);
    ctx->pc = 0x5E39FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E39F8u;
    // 0x5e39fc: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEF78u, 0x5E39F8u, 0x5E3A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3A00u;
label_5e3a00:
    // 0x5e3a00: 0x56000502  bnel        $s0, $zero, . + 4 + (0x502 << 2)
    ctx->pc = 0x5E3A00u;
    {
        const bool branch_taken_0x5e3a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3a00) {
            ctx->pc = 0x5E3A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3A00u;
            // 0x5e3a04: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3A08u;
    // 0x5e3a08: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3A08u;
    SET_GPR_U32(ctx, 31, 0x5E3A10u);
    ctx->pc = 0x5E3A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3A08u;
    // 0x5e3a0c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3A08u, 0x5E3A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3A10u;
label_5e3a10:
    // 0x5e3a10: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e3a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e3a14: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3A14u;
    SET_GPR_U32(ctx, 31, 0x5E3A1Cu);
    ctx->pc = 0x5E3A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3A14u;
    // 0x5e3a18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3A14u, 0x5E3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3A1Cu;
label_5e3a1c:
    // 0x5e3a1c: 0x3c066c74  lui         $a2, 0x6C74
    ctx->pc = 0x5e3a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27764 << 16));
    // 0x5e3a20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3a24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3a28: 0x34c66467  ori         $a2, $a2, 0x6467
    ctx->pc = 0x5e3a28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25703);
    // 0x5e3a2c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3A2Cu;
    SET_GPR_U32(ctx, 31, 0x5E3A34u);
    ctx->pc = 0x5E3A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3A2Cu;
    // 0x5e3a30: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3A2Cu, 0x5E3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3A34u;
label_5e3a34:
    // 0x5e3a34: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e3a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e3a38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e3a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e3a3c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e3a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e3a40: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e3a40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e3a44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e3a44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e3a48: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5e3a48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e3a4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3A4Cu;
    {
        const bool branch_taken_0x5e3a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3A4Cu;
        // 0x5e3a50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3a4c) {
            ctx->pc = 0x5E3A64u;
            goto label_5e3a64;
        }
    }
    ctx->pc = 0x5E3A54u;
    // 0x5e3a54: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E3A54u;
    SET_GPR_U32(ctx, 31, 0x5E3A5Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E3A54u, 0x5E3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3A5Cu;
label_5e3a5c:
    // 0x5e3a5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E3A5Cu;
    {
        const bool branch_taken_0x5e3a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3A5Cu;
        // 0x5e3a60: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3a5c) {
            ctx->pc = 0x5E3A68u;
            goto label_5e3a68;
        }
    }
    ctx->pc = 0x5E3A64u;
label_5e3a64:
    // 0x5e3a64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e3a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e3a68:
    // 0x5e3a68: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5E3A68u;
    {
        const bool branch_taken_0x5e3a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3A68u;
        // 0x5e3a6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3a68) {
            ctx->pc = 0x5E3AD8u;
            goto label_5e3ad8;
        }
    }
    ctx->pc = 0x5E3A70u;
    // 0x5e3a70: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E3A70u;
    SET_GPR_U32(ctx, 31, 0x5E3A78u);
    ctx->pc = 0x5E3A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3A70u;
    // 0x5e3a74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E3A70u, 0x5E3A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3A78u;
label_5e3a78:
    // 0x5e3a78: 0x100004e4  b           . + 4 + (0x4E4 << 2)
    ctx->pc = 0x5E3A78u;
    {
        const bool branch_taken_0x5e3a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3A78u;
        // 0x5e3a7c: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3a78) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3A80u;
label_5e3a80:
    // 0x5e3a80: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e3a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3a84: 0x504004e1  beql        $v0, $zero, . + 4 + (0x4E1 << 2)
    ctx->pc = 0x5E3A84u;
    {
        const bool branch_taken_0x5e3a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e3a84) {
            ctx->pc = 0x5E3A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3A84u;
            // 0x5e3a88: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3A8Cu;
    // 0x5e3a8c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e3a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e3a90: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5e3a90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e3a94: 0x0  nop
    ctx->pc = 0x5e3a94u;
    // NOP
    // 0x5e3a98: 0x450204dc  bc1fl       . + 4 + (0x4DC << 2)
    ctx->pc = 0x5E3A98u;
    {
        const bool branch_taken_0x5e3a98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e3a98) {
            ctx->pc = 0x5E3A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3A98u;
            // 0x5e3a9c: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3AA0u;
    // 0x5e3aa0: 0xc178784  jal         func_5E1E10
    ctx->pc = 0x5E3AA0u;
    SET_GPR_U32(ctx, 31, 0x5E3AA8u);
    ctx->pc = 0x5E1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E10u, 0x5E3AA0u, 0x5E3AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3AA8u;
label_5e3aa8:
    // 0x5e3aa8: 0x504004d8  beql        $v0, $zero, . + 4 + (0x4D8 << 2)
    ctx->pc = 0x5E3AA8u;
    {
        const bool branch_taken_0x5e3aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e3aa8) {
            ctx->pc = 0x5E3AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3AA8u;
            // 0x5e3aac: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3AB0u;
    // 0x5e3ab0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E3AB0u;
    SET_GPR_U32(ctx, 31, 0x5E3AB8u);
    ctx->pc = 0x5E3AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3AB0u;
    // 0x5e3ab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E3AB0u, 0x5E3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3AB8u;
label_5e3ab8:
    // 0x5e3ab8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5e3ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e3abc: 0x546004d3  bnel        $v1, $zero, . + 4 + (0x4D3 << 2)
    ctx->pc = 0x5E3ABCu;
    {
        const bool branch_taken_0x5e3abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3abc) {
            ctx->pc = 0x5E3AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3ABCu;
            // 0x5e3ac0: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3AC4u;
    // 0x5e3ac4: 0x3c057371  lui         $a1, 0x7371
    ctx->pc = 0x5e3ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29553 << 16));
    // 0x5e3ac8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e3ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3acc: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3accu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e3ad0: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3AD0u;
    SET_GPR_U32(ctx, 31, 0x5E3AD8u);
    ctx->pc = 0x5E3AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3AD0u;
    // 0x5e3ad4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3AD0u, 0x5E3AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3AD8u;
label_5e3ad8:
    // 0x5e3ad8: 0x100004cc  b           . + 4 + (0x4CC << 2)
    ctx->pc = 0x5E3AD8u;
    {
        const bool branch_taken_0x5e3ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3AD8u;
        // 0x5e3adc: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3ad8) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3AE0u;
label_5e3ae0:
    // 0x5e3ae0: 0xc155f54  jal         func_557D50
    ctx->pc = 0x5E3AE0u;
    SET_GPR_U32(ctx, 31, 0x5E3AE8u);
    ctx->pc = 0x557D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D50u, 0x5E3AE0u, 0x5E3AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3AE8u;
label_5e3ae8:
    // 0x5e3ae8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3AE8u;
    {
        const bool branch_taken_0x5e3ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3ae8) {
            ctx->pc = 0x5E3AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3AE8u;
            // 0x5e3aec: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E3B00u;
            goto label_5e3b00;
        }
    }
    ctx->pc = 0x5E3AF0u;
    // 0x5e3af0: 0x93829a29  lbu         $v0, -0x65D7($gp)
    ctx->pc = 0x5e3af0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941225)));
    // 0x5e3af4: 0x104004c6  beqz        $v0, . + 4 + (0x4C6 << 2)
    ctx->pc = 0x5E3AF4u;
    {
        const bool branch_taken_0x5e3af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3AF4u;
        // 0x5e3af8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3af4) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3AFCu;
    // 0x5e3afc: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x5e3afcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5e3b00:
    // 0x5e3b00: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3b04: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E3B04u;
    {
        const bool branch_taken_0x5e3b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3B04u;
        // 0x5e3b08: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3b04) {
            ctx->pc = 0x5E3B54u;
            goto label_5e3b54;
        }
    }
    ctx->pc = 0x5E3B0Cu;
    // 0x5e3b0c: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x5e3b0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e3b10: 0x0  nop
    ctx->pc = 0x5e3b10u;
    // NOP
    // 0x5e3b14: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5E3B14u;
    {
        const bool branch_taken_0x5e3b14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3B14u;
        // 0x5e3b18: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3b14) {
            ctx->pc = 0x5E3B58u;
            goto label_5e3b58;
        }
    }
    ctx->pc = 0x5E3B1Cu;
    // 0x5e3b1c: 0xc178784  jal         func_5E1E10
    ctx->pc = 0x5E3B1Cu;
    SET_GPR_U32(ctx, 31, 0x5E3B24u);
    ctx->pc = 0x5E1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E10u, 0x5E3B1Cu, 0x5E3B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3B24u;
label_5e3b24:
    // 0x5e3b24: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E3B24u;
    {
        const bool branch_taken_0x5e3b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3B24u;
        // 0x5e3b28: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3b24) {
            ctx->pc = 0x5E3B58u;
            goto label_5e3b58;
        }
    }
    ctx->pc = 0x5E3B2Cu;
    // 0x5e3b2c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E3B2Cu;
    SET_GPR_U32(ctx, 31, 0x5E3B34u);
    ctx->pc = 0x5E3B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3B2Cu;
    // 0x5e3b30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E3B2Cu, 0x5E3B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3B34u;
label_5e3b34:
    // 0x5e3b34: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5e3b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e3b38: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E3B38u;
    {
        const bool branch_taken_0x5e3b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3B38u;
        // 0x5e3b3c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3b38) {
            ctx->pc = 0x5E3B58u;
            goto label_5e3b58;
        }
    }
    ctx->pc = 0x5E3B40u;
    // 0x5e3b40: 0x3c057371  lui         $a1, 0x7371
    ctx->pc = 0x5e3b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29553 << 16));
    // 0x5e3b44: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e3b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3b48: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e3b4c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3B4Cu;
    SET_GPR_U32(ctx, 31, 0x5E3B54u);
    ctx->pc = 0x5E3B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3B4Cu;
    // 0x5e3b50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3B4Cu, 0x5E3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3B54u;
label_5e3b54:
    // 0x5e3b54: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_5e3b58:
    // 0x5e3b58: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x5e3b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x5e3b5c: 0x1662001b  bne         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5E3B5Cu;
    {
        const bool branch_taken_0x5e3b5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3B5Cu;
        // 0x5e3b60: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3b5c) {
            ctx->pc = 0x5E3BCCu;
            goto label_5e3bcc;
        }
    }
    ctx->pc = 0x5E3B64u;
    // 0x5e3b64: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e3b64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e3b68: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e3b68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e3b6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3b70: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5e3b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3b74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e3b74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3b7c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5e3b7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e3b80: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e3b80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e3b84: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E3B84u;
    SET_GPR_U32(ctx, 31, 0x5E3B8Cu);
    ctx->pc = 0x5E3B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3B84u;
    // 0x5e3b88: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E3B84u, 0x5E3B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3B8Cu;
label_5e3b8c:
    // 0x5e3b8c: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x5e3b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e3b90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e3b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3b98: 0xc1788a6  jal         func_5E2298
    ctx->pc = 0x5E3B98u;
    SET_GPR_U32(ctx, 31, 0x5E3BA0u);
    ctx->pc = 0x5E3B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3B98u;
    // 0x5e3b9c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2298u, 0x5E3B98u, 0x5E3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3BA0u;
label_5e3ba0:
    // 0x5e3ba0: 0xc62d0010  lwc1        $f13, 0x10($s1)
    ctx->pc = 0x5e3ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e3ba4: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x5e3ba4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x5e3ba8: 0xc62e0014  lwc1        $f14, 0x14($s1)
    ctx->pc = 0x5e3ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5e3bac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e3bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3bb0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e3bb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e3bb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e3bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3bb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e3bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3bc0: 0xc1bdcde  jal         func_6F7378
    ctx->pc = 0x5E3BC0u;
    SET_GPR_U32(ctx, 31, 0x5E3BC8u);
    ctx->pc = 0x5E3BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3BC0u;
    // 0x5e3bc4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7378u, 0x5E3BC0u, 0x5E3BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3BC8u;
label_5e3bc8:
    // 0x5e3bc8: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e3bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_5e3bcc:
    // 0x5e3bcc: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x5e3bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x5e3bd0: 0x16620026  bne         $s3, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5E3BD0u;
    {
        const bool branch_taken_0x5e3bd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3BD0u;
        // 0x5e3bd4: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3bd0) {
            ctx->pc = 0x5E3C6Cu;
            goto label_5e3c6c;
        }
    }
    ctx->pc = 0x5E3BD8u;
    // 0x5e3bd8: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x5E3BD8u;
    {
        const bool branch_taken_0x5e3bd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3BD8u;
        // 0x5e3bdc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3bd8) {
            ctx->pc = 0x5E3C6Cu;
            goto label_5e3c6c;
        }
    }
    ctx->pc = 0x5E3BE0u;
    // 0x5e3be0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e3be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e3be4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x5e3be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e3be8: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x5e3be8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x5e3bec: 0xc178abe  jal         func_5E2AF8
    ctx->pc = 0x5E3BECu;
    SET_GPR_U32(ctx, 31, 0x5E3BF4u);
    ctx->pc = 0x5E3BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3BECu;
    // 0x5e3bf0: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2AF8u, 0x5E3BECu, 0x5E3BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3BF4u;
label_5e3bf4:
    // 0x5e3bf4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5E3BF4u;
    SET_GPR_U32(ctx, 31, 0x5E3BFCu);
    ctx->pc = 0x5E3BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3BF4u;
    // 0x5e3bf8: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5E3BF4u, 0x5E3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3BFCu;
label_5e3bfc:
    // 0x5e3bfc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5e3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5e3c00: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5E3C00u;
    {
        const bool branch_taken_0x5e3c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3C00u;
        // 0x5e3c04: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3c00) {
            ctx->pc = 0x5E3C6Cu;
            goto label_5e3c6c;
        }
    }
    ctx->pc = 0x5E3C08u;
    // 0x5e3c08: 0xc11c9de  jal         func_472778
    ctx->pc = 0x5E3C08u;
    SET_GPR_U32(ctx, 31, 0x5E3C10u);
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x5E3C08u, 0x5E3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3C10u;
label_5e3c10:
    // 0x5e3c10: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5e3c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5e3c14: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5e3c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5e3c18: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E3C18u;
    {
        const bool branch_taken_0x5e3c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E3C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3C18u;
        // 0x5e3c1c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3c18) {
            ctx->pc = 0x5E3C6Cu;
            goto label_5e3c6c;
        }
    }
    ctx->pc = 0x5E3C20u;
    // 0x5e3c20: 0x4600b045  abs.s       $f1, $f22
    ctx->pc = 0x5e3c20u;
    ctx->f[1] = FPU_ABS_S(ctx->f[22]);
    // 0x5e3c24: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e3c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e3c28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e3c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e3c2c: 0x0  nop
    ctx->pc = 0x5e3c2cu;
    // NOP
    // 0x5e3c30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e3c30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e3c34: 0x0  nop
    ctx->pc = 0x5e3c34u;
    // NOP
    // 0x5e3c38: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5E3C38u;
    {
        const bool branch_taken_0x5e3c38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e3c38) {
            ctx->pc = 0x5E3C6Cu;
            goto label_5e3c6c;
        }
    }
    ctx->pc = 0x5E3C40u;
    // 0x5e3c40: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x5e3c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x5e3c44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e3c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e3c48: 0x0  nop
    ctx->pc = 0x5e3c48u;
    // NOP
    // 0x5e3c4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5e3c4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e3c50: 0x0  nop
    ctx->pc = 0x5e3c50u;
    // NOP
    // 0x5e3c54: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3C54u;
    {
        const bool branch_taken_0x5e3c54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e3c54) {
            ctx->pc = 0x5E3C6Cu;
            goto label_5e3c6c;
        }
    }
    ctx->pc = 0x5E3C5Cu;
    // 0x5e3c5c: 0xc11ca18  jal         func_472860
    ctx->pc = 0x5E3C5Cu;
    SET_GPR_U32(ctx, 31, 0x5E3C64u);
    ctx->pc = 0x5E3C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3C5Cu;
    // 0x5e3c60: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472860u, 0x5E3C5Cu, 0x5E3C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3C64u;
label_5e3c64:
    // 0x5e3c64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e3c68: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5e3c6c:
    // 0x5e3c6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3C6Cu;
    {
        const bool branch_taken_0x5e3c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3C6Cu;
        // 0x5e3c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3c6c) {
            ctx->pc = 0x5E3C84u;
            goto label_5e3c84;
        }
    }
    ctx->pc = 0x5E3C74u;
    // 0x5e3c74: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E3C74u;
    SET_GPR_U32(ctx, 31, 0x5E3C7Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E3C74u, 0x5E3C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3C7Cu;
label_5e3c7c:
    // 0x5e3c7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E3C7Cu;
    {
        const bool branch_taken_0x5e3c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3C7Cu;
        // 0x5e3c80: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3c7c) {
            ctx->pc = 0x5E3C88u;
            goto label_5e3c88;
        }
    }
    ctx->pc = 0x5E3C84u;
label_5e3c84:
    // 0x5e3c84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e3c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e3c88:
    // 0x5e3c88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E3C88u;
    {
        const bool branch_taken_0x5e3c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3C88u;
        // 0x5e3c8c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3c88) {
            ctx->pc = 0x5E3C98u;
            goto label_5e3c98;
        }
    }
    ctx->pc = 0x5E3C90u;
    // 0x5e3c90: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E3C90u;
    SET_GPR_U32(ctx, 31, 0x5E3C98u);
    ctx->pc = 0x5E3C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3C90u;
    // 0x5e3c94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E3C90u, 0x5E3C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3C98u;
label_5e3c98:
    // 0x5e3c98: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5e3c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e3c9c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e3c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e3ca0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e3ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e3ca4: 0x0  nop
    ctx->pc = 0x5e3ca4u;
    // NOP
    // 0x5e3ca8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5e3ca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e3cac: 0x0  nop
    ctx->pc = 0x5e3cacu;
    // NOP
    // 0x5e3cb0: 0x45000456  bc1f        . + 4 + (0x456 << 2)
    ctx->pc = 0x5E3CB0u;
    {
        const bool branch_taken_0x5e3cb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3CB0u;
        // 0x5e3cb4: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3cb0) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3CB8u;
    // 0x5e3cb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3CB8u;
    {
        const bool branch_taken_0x5e3cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3CB8u;
        // 0x5e3cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3cb8) {
            ctx->pc = 0x5E3CD0u;
            goto label_5e3cd0;
        }
    }
    ctx->pc = 0x5E3CC0u;
    // 0x5e3cc0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E3CC0u;
    SET_GPR_U32(ctx, 31, 0x5E3CC8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E3CC0u, 0x5E3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3CC8u;
label_5e3cc8:
    // 0x5e3cc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E3CC8u;
    {
        const bool branch_taken_0x5e3cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3CC8u;
        // 0x5e3ccc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3cc8) {
            ctx->pc = 0x5E3CD4u;
            goto label_5e3cd4;
        }
    }
    ctx->pc = 0x5E3CD0u;
label_5e3cd0:
    // 0x5e3cd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e3cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e3cd4:
    // 0x5e3cd4: 0x1040044d  beqz        $v0, . + 4 + (0x44D << 2)
    ctx->pc = 0x5E3CD4u;
    {
        const bool branch_taken_0x5e3cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3CD4u;
        // 0x5e3cd8: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3cd4) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3CDCu;
    // 0x5e3cdc: 0x10000415  b           . + 4 + (0x415 << 2)
    ctx->pc = 0x5E3CDCu;
    {
        const bool branch_taken_0x5e3cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e3cdc) {
            ctx->pc = 0x5E4D34u;
            goto label_5e4d34;
        }
    }
    ctx->pc = 0x5E3CE4u;
label_5e3ce4:
    // 0x5e3ce4: 0xc155f54  jal         func_557D50
    ctx->pc = 0x5E3CE4u;
    SET_GPR_U32(ctx, 31, 0x5E3CECu);
    ctx->pc = 0x557D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D50u, 0x5E3CE4u, 0x5E3CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3CECu;
label_5e3cec:
    // 0x5e3cec: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3CECu;
    {
        const bool branch_taken_0x5e3cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3cec) {
            ctx->pc = 0x5E3CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3CECu;
            // 0x5e3cf0: 0x9623001c  lhu         $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E3D04u;
            goto label_5e3d04;
        }
    }
    ctx->pc = 0x5E3CF4u;
    // 0x5e3cf4: 0x93829a29  lbu         $v0, -0x65D7($gp)
    ctx->pc = 0x5e3cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941225)));
    // 0x5e3cf8: 0x10400445  beqz        $v0, . + 4 + (0x445 << 2)
    ctx->pc = 0x5E3CF8u;
    {
        const bool branch_taken_0x5e3cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3CF8u;
        // 0x5e3cfc: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3cf8) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3D00u;
    // 0x5e3d00: 0x9623001c  lhu         $v1, 0x1C($s1)
    ctx->pc = 0x5e3d00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
label_5e3d04:
    // 0x5e3d04: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x5e3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5e3d08: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E3D08u;
    {
        const bool branch_taken_0x5e3d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3D08u;
        // 0x5e3d0c: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3d08) {
            ctx->pc = 0x5E3D14u;
            goto label_5e3d14;
        }
    }
    ctx->pc = 0x5E3D10u;
    // 0x5e3d10: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x5e3d10u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5e3d14:
    // 0x5e3d14: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e3d14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e3d18: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e3d18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e3d1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d20: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5e3d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e3d24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e3d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d2c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5e3d2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e3d30: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e3d30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e3d34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e3d34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d38: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E3D38u;
    SET_GPR_U32(ctx, 31, 0x5E3D40u);
    ctx->pc = 0x5E3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3D38u;
    // 0x5e3d3c: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E3D38u, 0x5E3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3D40u;
label_5e3d40:
    // 0x5e3d40: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x5e3d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e3d44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e3d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d4c: 0xc1788a6  jal         func_5E2298
    ctx->pc = 0x5E3D4Cu;
    SET_GPR_U32(ctx, 31, 0x5E3D54u);
    ctx->pc = 0x5E3D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3D4Cu;
    // 0x5e3d50: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2298u, 0x5E3D4Cu, 0x5E3D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3D54u;
label_5e3d54:
    // 0x5e3d54: 0xc62e0014  lwc1        $f14, 0x14($s1)
    ctx->pc = 0x5e3d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5e3d58: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x5e3d58u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x5e3d5c: 0xc62d0010  lwc1        $f13, 0x10($s1)
    ctx->pc = 0x5e3d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e3d60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e3d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d64: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e3d64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e3d68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e3d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3d6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e3d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3d74: 0xc1bdcde  jal         func_6F7378
    ctx->pc = 0x5E3D74u;
    SET_GPR_U32(ctx, 31, 0x5E3D7Cu);
    ctx->pc = 0x5E3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3D74u;
    // 0x5e3d78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7378u, 0x5E3D74u, 0x5E3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3D7Cu;
label_5e3d7c:
    // 0x5e3d7c: 0x10000424  b           . + 4 + (0x424 << 2)
    ctx->pc = 0x5E3D7Cu;
    {
        const bool branch_taken_0x5e3d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3D7Cu;
        // 0x5e3d80: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3d7c) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3D84u;
label_5e3d84:
    // 0x5e3d84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e3d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3d88: 0x17c20006  bne         $fp, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E3D88u;
    {
        const bool branch_taken_0x5e3d88 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3D88u;
        // 0x5e3d8c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3d88) {
            ctx->pc = 0x5E3DA4u;
            goto label_5e3da4;
        }
    }
    ctx->pc = 0x5E3D90u;
    // 0x5e3d90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5e3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3d94: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5e3d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e3d98: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5e3d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5e3d9c: 0x2f00a  movz        $fp, $zero, $v0
    ctx->pc = 0x5e3d9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
    // 0x5e3da0: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e3da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_5e3da4:
    // 0x5e3da4: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x5e3da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x5e3da8: 0x52620418  beql        $s3, $v0, . + 4 + (0x418 << 2)
    ctx->pc = 0x5E3DA8u;
    {
        const bool branch_taken_0x5e3da8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e3da8) {
            ctx->pc = 0x5E3DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3DA8u;
            // 0x5e3dac: 0xc6390010  lwc1        $f25, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3DB0u;
    // 0x5e3db0: 0x10000417  b           . + 4 + (0x417 << 2)
    ctx->pc = 0x5E3DB0u;
    {
        const bool branch_taken_0x5e3db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3DB0u;
        // 0x5e3db4: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3db0) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3DB8u;
label_5e3db8:
    // 0x5e3db8: 0x10000414  b           . + 4 + (0x414 << 2)
    ctx->pc = 0x5E3DB8u;
    {
        const bool branch_taken_0x5e3db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3DB8u;
        // 0x5e3dbc: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3db8) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3DC0u;
label_5e3dc0:
    // 0x5e3dc0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3DC0u;
    SET_GPR_U32(ctx, 31, 0x5E3DC8u);
    ctx->pc = 0x5E3DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3DC0u;
    // 0x5e3dc4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3DC0u, 0x5E3DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3DC8u;
label_5e3dc8:
    // 0x5e3dc8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e3dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3dcc: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3DCCu;
    SET_GPR_U32(ctx, 31, 0x5E3DD4u);
    ctx->pc = 0x5E3DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3DCCu;
    // 0x5e3dd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3DCCu, 0x5E3DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3DD4u;
label_5e3dd4:
    // 0x5e3dd4: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x5e3dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x5e3dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3ddc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3de0: 0x100003fb  b           . + 4 + (0x3FB << 2)
    ctx->pc = 0x5E3DE0u;
    {
        const bool branch_taken_0x5e3de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3DE0u;
        // 0x5e3de4: 0x34c67367  ori         $a2, $a2, 0x7367 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3de0) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E3DE8u;
label_5e3de8:
    // 0x5e3de8: 0xc155f54  jal         func_557D50
    ctx->pc = 0x5E3DE8u;
    SET_GPR_U32(ctx, 31, 0x5E3DF0u);
    ctx->pc = 0x557D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D50u, 0x5E3DE8u, 0x5E3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3DF0u;
label_5e3df0:
    // 0x5e3df0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3DF0u;
    {
        const bool branch_taken_0x5e3df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3df0) {
            ctx->pc = 0x5E3DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3DF0u;
            // 0x5e3df4: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E3E08u;
            goto label_5e3e08;
        }
    }
    ctx->pc = 0x5E3DF8u;
    // 0x5e3df8: 0x93829a29  lbu         $v0, -0x65D7($gp)
    ctx->pc = 0x5e3df8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941225)));
    // 0x5e3dfc: 0x10400404  beqz        $v0, . + 4 + (0x404 << 2)
    ctx->pc = 0x5E3DFCu;
    {
        const bool branch_taken_0x5e3dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3DFCu;
        // 0x5e3e00: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3dfc) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E3E04u;
    // 0x5e3e04: 0xc6360014  lwc1        $f22, 0x14($s1)
    ctx->pc = 0x5e3e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_5e3e08:
    // 0x5e3e08: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x5e3e08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5e3e0c:
    // 0x5e3e0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e3e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3e14: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5e3e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x5e3e18: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3E18u;
    SET_GPR_U32(ctx, 31, 0x5E3E20u);
    ctx->pc = 0x5E3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3E18u;
    // 0x5e3e1c: 0x3c136179  lui         $s3, 0x6179 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24953 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3E18u, 0x5E3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3E20u;
label_5e3e20:
    // 0x5e3e20: 0x36736367  ori         $s3, $s3, 0x6367
    ctx->pc = 0x5e3e20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)25447);
    // 0x5e3e24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3e28: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3E28u;
    SET_GPR_U32(ctx, 31, 0x5E3E30u);
    ctx->pc = 0x5E3E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3E28u;
    // 0x5e3e2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3E28u, 0x5E3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3E30u;
label_5e3e30:
    // 0x5e3e30: 0x3c066d63  lui         $a2, 0x6D63
    ctx->pc = 0x5e3e30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28003 << 16));
    // 0x5e3e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3e38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3e3c: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e3e3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e3e40: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3E40u;
    SET_GPR_U32(ctx, 31, 0x5E3E48u);
    ctx->pc = 0x5E3E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3E40u;
    // 0x5e3e44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3E40u, 0x5E3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3E48u;
label_5e3e48:
    // 0x5e3e48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3e4c: 0x3c056370  lui         $a1, 0x6370
    ctx->pc = 0x5e3e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25456 << 16));
    // 0x5e3e50: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3e50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e3e54: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3E54u;
    SET_GPR_U32(ctx, 31, 0x5E3E5Cu);
    ctx->pc = 0x5E3E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3E54u;
    // 0x5e3e58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3E54u, 0x5E3E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3E5Cu;
label_5e3e5c:
    // 0x5e3e5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e3e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3e60: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e3e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e3e64: 0xc6380014  lwc1        $f24, 0x14($s1)
    ctx->pc = 0x5e3e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5e3e68: 0x100003e8  b           . + 4 + (0x3E8 << 2)
    ctx->pc = 0x5E3E68u;
    {
        const bool branch_taken_0x5e3e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3E68u;
        // 0x5e3e6c: 0xc63a0010  lwc1        $f26, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3e68) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3E70u;
label_5e3e70:
    // 0x5e3e70: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5e3e70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e3e74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e3e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3e78: 0xc62e0014  lwc1        $f14, 0x14($s1)
    ctx->pc = 0x5e3e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5e3e7c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e3e7cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e3e80: 0xc62d0010  lwc1        $f13, 0x10($s1)
    ctx->pc = 0x5e3e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e3e84: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x5e3e84u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x5e3e88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e3e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3e8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3e8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3e90: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e3e90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3e94: 0xc1bdcde  jal         func_6F7378
    ctx->pc = 0x5E3E94u;
    SET_GPR_U32(ctx, 31, 0x5E3E9Cu);
    ctx->pc = 0x5E3E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3E94u;
    // 0x5e3e98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7378u, 0x5E3E94u, 0x5E3E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3E9Cu;
label_5e3e9c:
    // 0x5e3e9c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3E9Cu;
    SET_GPR_U32(ctx, 31, 0x5E3EA4u);
    ctx->pc = 0x5E3EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3E9Cu;
    // 0x5e3ea0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3E9Cu, 0x5E3EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3EA4u;
label_5e3ea4:
    // 0x5e3ea4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3ea8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3EA8u;
    SET_GPR_U32(ctx, 31, 0x5E3EB0u);
    ctx->pc = 0x5E3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3EA8u;
    // 0x5e3eac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3EA8u, 0x5E3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3EB0u;
label_5e3eb0:
    // 0x5e3eb0: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x5e3eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x5e3eb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3eb8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e3eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3ec0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3EC0u;
    SET_GPR_U32(ctx, 31, 0x5E3EC8u);
    ctx->pc = 0x5E3EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3EC0u;
    // 0x5e3ec4: 0x34c66167  ori         $a2, $a2, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3EC0u, 0x5E3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3EC8u;
label_5e3ec8:
    // 0x5e3ec8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3ecc: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x5e3eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
    // 0x5e3ed0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e3ed4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3ED4u;
    SET_GPR_U32(ctx, 31, 0x5E3EDCu);
    ctx->pc = 0x5E3ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3ED4u;
    // 0x5e3ed8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3ED4u, 0x5E3EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3EDCu;
label_5e3edc:
    // 0x5e3edc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3ee0: 0x3c056970  lui         $a1, 0x6970
    ctx->pc = 0x5e3ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26992 << 16));
    // 0x5e3ee4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e3ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3ee8: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3EE8u;
    SET_GPR_U32(ctx, 31, 0x5E3EF0u);
    ctx->pc = 0x5E3EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3EE8u;
    // 0x5e3eec: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3EE8u, 0x5E3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3EF0u;
label_5e3ef0:
    // 0x5e3ef0: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x5e3ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e3ef4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5e3ef4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5e3ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3efc: 0xc1788a6  jal         func_5E2298
    ctx->pc = 0x5E3EFCu;
    SET_GPR_U32(ctx, 31, 0x5E3F04u);
    ctx->pc = 0x5E3F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3EFCu;
    // 0x5e3f00: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2298u, 0x5E3EFCu, 0x5E3F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F04u;
label_5e3f04:
    // 0x5e3f04: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e3f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e3f08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e3f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e3f0c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3F0Cu;
    SET_GPR_U32(ctx, 31, 0x5E3F14u);
    ctx->pc = 0x5E3F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3F0Cu;
    // 0x5e3f10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3F0Cu, 0x5E3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F14u;
label_5e3f14:
    // 0x5e3f14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3f18: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E3F18u;
    SET_GPR_U32(ctx, 31, 0x5E3F20u);
    ctx->pc = 0x5E3F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3F18u;
    // 0x5e3f1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E3F18u, 0x5E3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F20u;
label_5e3f20:
    // 0x5e3f20: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x5e3f20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x5e3f24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3f28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e3f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3f30: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3F30u;
    SET_GPR_U32(ctx, 31, 0x5E3F38u);
    ctx->pc = 0x5E3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3F30u;
    // 0x5e3f34: 0x34c67367  ori         $a2, $a2, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3F30u, 0x5E3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F38u;
label_5e3f38:
    // 0x5e3f38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3f3c: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x5e3f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
    // 0x5e3f40: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e3f44: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3F44u;
    SET_GPR_U32(ctx, 31, 0x5E3F4Cu);
    ctx->pc = 0x5E3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3F44u;
    // 0x5e3f48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3F44u, 0x5E3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F4Cu;
label_5e3f4c:
    // 0x5e3f4c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e3f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3f50: 0x3c056944  lui         $a1, 0x6944
    ctx->pc = 0x5e3f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26948 << 16));
    // 0x5e3f54: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e3f54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e3f58: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E3F58u;
    SET_GPR_U32(ctx, 31, 0x5E3F60u);
    ctx->pc = 0x5E3F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3F58u;
    // 0x5e3f5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E3F58u, 0x5E3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F60u;
label_5e3f60:
    // 0x5e3f60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e3f64: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e3f64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e3f68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3F68u;
    {
        const bool branch_taken_0x5e3f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3F68u;
        // 0x5e3f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3f68) {
            ctx->pc = 0x5E3F80u;
            goto label_5e3f80;
        }
    }
    ctx->pc = 0x5E3F70u;
    // 0x5e3f70: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E3F70u;
    SET_GPR_U32(ctx, 31, 0x5E3F78u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E3F70u, 0x5E3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F78u;
label_5e3f78:
    // 0x5e3f78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E3F78u;
    {
        const bool branch_taken_0x5e3f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3F78u;
        // 0x5e3f7c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3f78) {
            ctx->pc = 0x5E3F84u;
            goto label_5e3f84;
        }
    }
    ctx->pc = 0x5E3F80u;
label_5e3f80:
    // 0x5e3f80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e3f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e3f84:
    // 0x5e3f84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E3F84u;
    {
        const bool branch_taken_0x5e3f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3F84u;
        // 0x5e3f88: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3f84) {
            ctx->pc = 0x5E3F94u;
            goto label_5e3f94;
        }
    }
    ctx->pc = 0x5E3F8Cu;
    // 0x5e3f8c: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E3F8Cu;
    SET_GPR_U32(ctx, 31, 0x5E3F94u);
    ctx->pc = 0x5E3F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3F8Cu;
    // 0x5e3f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E3F8Cu, 0x5E3F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3F94u;
label_5e3f94:
    // 0x5e3f94: 0x3c137969  lui         $s3, 0x7969
    ctx->pc = 0x5e3f94u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31081 << 16));
    // 0x5e3f98: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x5e3f98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x5e3f9c: 0xc6370014  lwc1        $f23, 0x14($s1)
    ctx->pc = 0x5e3f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5e3fa0: 0x36737367  ori         $s3, $s3, 0x7367
    ctx->pc = 0x5e3fa0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29543);
    // 0x5e3fa4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5e3fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5e3fa8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5E3FA8u;
    SET_GPR_U32(ctx, 31, 0x5E3FB0u);
    ctx->pc = 0x5E3FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3FA8u;
    // 0x5e3fac: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5E3FA8u, 0x5E3FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3FB0u;
label_5e3fb0:
    // 0x5e3fb0: 0x10400396  beqz        $v0, . + 4 + (0x396 << 2)
    ctx->pc = 0x5E3FB0u;
    {
        const bool branch_taken_0x5e3fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3FB0u;
        // 0x5e3fb4: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3fb0) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E3FB8u;
    // 0x5e3fb8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5e3fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5e3fbc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e3fbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e3fc0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5E3FC0u;
    SET_GPR_U32(ctx, 31, 0x5E3FC8u);
    ctx->pc = 0x5E3FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3FC0u;
    // 0x5e3fc4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5E3FC0u, 0x5E3FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3FC8u;
label_5e3fc8:
    // 0x5e3fc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e3fc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3fcc: 0x2c620032  sltiu       $v0, $v1, 0x32
    ctx->pc = 0x5e3fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5e3fd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3FD0u;
    {
        const bool branch_taken_0x5e3fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3FD0u;
        // 0x5e3fd4: 0x2c62004b  sltiu       $v0, $v1, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3fd0) {
            ctx->pc = 0x5E3FE8u;
            goto label_5e3fe8;
        }
    }
    ctx->pc = 0x5E3FD8u;
    // 0x5e3fd8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5e3fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5e3fdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e3fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e3fe0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5E3FE0u;
    {
        const bool branch_taken_0x5e3fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3FE0u;
        // 0x5e3fe4: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3fe0) {
            ctx->pc = 0x5E4008u;
            goto label_5e4008;
        }
    }
    ctx->pc = 0x5E3FE8u;
label_5e3fe8:
    // 0x5e3fe8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5e3fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5e3fec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e3fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e3ff0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E3FF0u;
    {
        const bool branch_taken_0x5e3ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e3ff0) {
            ctx->pc = 0x5E3FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3FF0u;
            // 0x5e3ff4: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4008u;
            goto label_5e4008;
        }
    }
    ctx->pc = 0x5E3FF8u;
    // 0x5e3ff8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5e3ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5e3ffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e3ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e4000: 0x0  nop
    ctx->pc = 0x5e4000u;
    // NOP
    // 0x5e4004: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x5e4004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_5e4008:
    // 0x5e4008: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x5e4008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e400c: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x5e400cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x5e4010: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4010u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4014: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e4014u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e4018: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x5e4018u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5e401c: 0xc16fbde  jal         func_5BEF78
    ctx->pc = 0x5E401Cu;
    SET_GPR_U32(ctx, 31, 0x5E4024u);
    ctx->pc = 0x5E4020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E401Cu;
    // 0x5e4020: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEF78u, 0x5E401Cu, 0x5E4024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4024u;
label_5e4024:
    // 0x5e4024: 0x1000037a  b           . + 4 + (0x37A << 2)
    ctx->pc = 0x5E4024u;
    {
        const bool branch_taken_0x5e4024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4024u;
        // 0x5e4028: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4024) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E402Cu;
label_5e402c:
    // 0x5e402c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5e402cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4030: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5E4030u;
    {
        const bool branch_taken_0x5e4030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4030u;
        // 0x5e4034: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4030) {
            ctx->pc = 0x5E4098u;
            goto label_5e4098;
        }
    }
    ctx->pc = 0x5E4038u;
    // 0x5e4038: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e403c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5E403Cu;
    {
        const bool branch_taken_0x5e403c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E403Cu;
        // 0x5e4040: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e403c) {
            ctx->pc = 0x5E4098u;
            goto label_5e4098;
        }
    }
    ctx->pc = 0x5E4044u;
    // 0x5e4044: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5E4044u;
    {
        const bool branch_taken_0x5e4044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4044u;
        // 0x5e4048: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4044) {
            ctx->pc = 0x5E409Cu;
            goto label_5e409c;
        }
    }
    ctx->pc = 0x5E404Cu;
    // 0x5e404c: 0xc178784  jal         func_5E1E10
    ctx->pc = 0x5E404Cu;
    SET_GPR_U32(ctx, 31, 0x5E4054u);
    ctx->pc = 0x5E1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E10u, 0x5E404Cu, 0x5E4054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4054u;
label_5e4054:
    // 0x5e4054: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E4054u;
    {
        const bool branch_taken_0x5e4054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4054u;
        // 0x5e4058: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4054) {
            ctx->pc = 0x5E4098u;
            goto label_5e4098;
        }
    }
    ctx->pc = 0x5E405Cu;
    // 0x5e405c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E405Cu;
    SET_GPR_U32(ctx, 31, 0x5E4064u);
    ctx->pc = 0x5E4060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E405Cu;
    // 0x5e4060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E405Cu, 0x5E4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4064u;
label_5e4064:
    // 0x5e4064: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5e4064u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e4068: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5E4068u;
    {
        const bool branch_taken_0x5e4068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4068u;
        // 0x5e406c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4068) {
            ctx->pc = 0x5E4098u;
            goto label_5e4098;
        }
    }
    ctx->pc = 0x5E4070u;
    // 0x5e4070: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e4070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e4074: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5e4074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e4078: 0x0  nop
    ctx->pc = 0x5e4078u;
    // NOP
    // 0x5e407c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5E407Cu;
    {
        const bool branch_taken_0x5e407c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E4080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E407Cu;
        // 0x5e4080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e407c) {
            ctx->pc = 0x5E4098u;
            goto label_5e4098;
        }
    }
    ctx->pc = 0x5E4084u;
    // 0x5e4084: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5e4084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5e4088: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x5e4088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e408c: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x5e408cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x5e4090: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x5e4090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x5e4094: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5e4098:
    // 0x5e4098: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x5e4098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5e409c:
    // 0x5e409c: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x5E409Cu;
    {
        const bool branch_taken_0x5e409c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E40A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E409Cu;
        // 0x5e40a0: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e409c) {
            ctx->pc = 0x5E4258u;
            goto label_5e4258;
        }
    }
    ctx->pc = 0x5E40A4u;
    // 0x5e40a4: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x5e40a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x5e40a8: 0x12620013  beq         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E40A8u;
    {
        const bool branch_taken_0x5e40a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E40A8u;
        // 0x5e40ac: 0x53102a  slt         $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e40a8) {
            ctx->pc = 0x5E40F8u;
            goto label_5e40f8;
        }
    }
    ctx->pc = 0x5E40B0u;
    // 0x5e40b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E40B0u;
    {
        const bool branch_taken_0x5e40b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E40B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E40B0u;
        // 0x5e40b4: 0x3c02796b  lui         $v0, 0x796B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e40b0) {
            ctx->pc = 0x5E40D0u;
            goto label_5e40d0;
        }
    }
    ctx->pc = 0x5E40B8u;
    // 0x5e40b8: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x5e40bc: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x5e40bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x5e40c0: 0x52620017  beql        $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E40C0u;
    {
        const bool branch_taken_0x5e40c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e40c0) {
            ctx->pc = 0x5E40C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E40C0u;
            // 0x5e40c4: 0xc62d0014  lwc1        $f13, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4120u;
            goto label_5e4120;
        }
    }
    ctx->pc = 0x5E40C8u;
    // 0x5e40c8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5E40C8u;
    {
        const bool branch_taken_0x5e40c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e40c8) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E40D0u;
label_5e40d0:
    // 0x5e40d0: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x5e40d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x5e40d4: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5E40D4u;
    {
        const bool branch_taken_0x5e40d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E40D4u;
        // 0x5e40d8: 0x53102a  slt         $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e40d4) {
            ctx->pc = 0x5E4150u;
            goto label_5e4150;
        }
    }
    ctx->pc = 0x5E40DCu;
    // 0x5e40dc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5E40DCu;
    {
        const bool branch_taken_0x5e40dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E40DCu;
        // 0x5e40e0: 0x3c027970  lui         $v0, 0x7970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31088 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e40dc) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E40E4u;
    // 0x5e40e4: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x5e40e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x5e40e8: 0x12620034  beq         $s3, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5E40E8u;
    {
        const bool branch_taken_0x5e40e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e40e8) {
            ctx->pc = 0x5E41BCu;
            goto label_5e41bc;
        }
    }
    ctx->pc = 0x5E40F0u;
    // 0x5e40f0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5E40F0u;
    {
        const bool branch_taken_0x5e40f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e40f0) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E40F8u;
label_5e40f8:
    // 0x5e40f8: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x5e40f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e40fc: 0x14a00046  bnez        $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x5E40FCu;
    {
        const bool branch_taken_0x5e40fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E40FCu;
        // 0x5e4100: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e40fc) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E4104u;
    // 0x5e4104: 0xc62d0014  lwc1        $f13, 0x14($s1)
    ctx->pc = 0x5e4104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e4108: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5e4108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5e410c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e410cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4110: 0xc1789d6  jal         func_5E2758
    ctx->pc = 0x5E4110u;
    SET_GPR_U32(ctx, 31, 0x5E4118u);
    ctx->pc = 0x5E4114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4110u;
    // 0x5e4114: 0x4600cb86  mov.s       $f14, $f25 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2758u, 0x5E4110u, 0x5E4118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4118u;
label_5e4118:
    // 0x5e4118: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5E4118u;
    {
        const bool branch_taken_0x5e4118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e4118) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E4120u;
label_5e4120:
    // 0x5e4120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e4120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4124: 0xc1788d0  jal         func_5E2340
    ctx->pc = 0x5E4124u;
    SET_GPR_U32(ctx, 31, 0x5E412Cu);
    ctx->pc = 0x5E4128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4124u;
    // 0x5e4128: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2340u, 0x5E4124u, 0x5E412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E412Cu;
label_5e412c:
    // 0x5e412c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5e412cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4130: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e4130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4134: 0xc62e0014  lwc1        $f14, 0x14($s1)
    ctx->pc = 0x5e4134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5e4138: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4138u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e413c: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x5e413cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x5e4140: 0xc178920  jal         func_5E2480
    ctx->pc = 0x5E4140u;
    SET_GPR_U32(ctx, 31, 0x5E4148u);
    ctx->pc = 0x5E4144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4140u;
    // 0x5e4144: 0x4600d3c6  mov.s       $f15, $f26 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2480u, 0x5E4140u, 0x5E4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4148u;
label_5e4148:
    // 0x5e4148: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5E4148u;
    {
        const bool branch_taken_0x5e4148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e4148) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E4150u;
label_5e4150:
    // 0x5e4150: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e4150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e4154: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e4154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e4158: 0x0  nop
    ctx->pc = 0x5e4158u;
    // NOP
    // 0x5e415c: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5e415cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e4160: 0x0  nop
    ctx->pc = 0x5e4160u;
    // NOP
    // 0x5e4164: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5E4164u;
    {
        const bool branch_taken_0x5e4164 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4164u;
        // 0x5e4168: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4164) {
            ctx->pc = 0x5E41A0u;
            goto label_5e41a0;
        }
    }
    ctx->pc = 0x5E416Cu;
    // 0x5e416c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E416Cu;
    SET_GPR_U32(ctx, 31, 0x5E4174u);
    ctx->pc = 0x5E4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E416Cu;
    // 0x5e4170: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E416Cu, 0x5E4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4174u;
label_5e4174:
    // 0x5e4174: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4178: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4178u;
    SET_GPR_U32(ctx, 31, 0x5E4180u);
    ctx->pc = 0x5E417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4178u;
    // 0x5e417c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4178u, 0x5E4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4180u;
label_5e4180:
    // 0x5e4180: 0x3c066274  lui         $a2, 0x6274
    ctx->pc = 0x5e4180u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25204 << 16));
    // 0x5e4184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e418c: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e418cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e4190: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4190u;
    SET_GPR_U32(ctx, 31, 0x5E4198u);
    ctx->pc = 0x5E4194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4190u;
    // 0x5e4194: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4190u, 0x5E4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4198u;
label_5e4198:
    // 0x5e4198: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5E4198u;
    {
        const bool branch_taken_0x5e4198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e4198) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E41A0u;
label_5e41a0:
    // 0x5e41a0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5E41A0u;
    {
        const bool branch_taken_0x5e41a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e41a0) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E41A8u;
    // 0x5e41a8: 0xc62d0014  lwc1        $f13, 0x14($s1)
    ctx->pc = 0x5e41a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e41ac: 0xc178b9e  jal         func_5E2E78
    ctx->pc = 0x5E41ACu;
    SET_GPR_U32(ctx, 31, 0x5E41B4u);
    ctx->pc = 0x5E41B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E41ACu;
    // 0x5e41b0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2E78u, 0x5E41ACu, 0x5E41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E41B4u;
label_5e41b4:
    // 0x5e41b4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5E41B4u;
    {
        const bool branch_taken_0x5e41b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e41b4) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E41BCu;
label_5e41bc:
    // 0x5e41bc: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x5E41BCu;
    {
        const bool branch_taken_0x5e41bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E41BCu;
        // 0x5e41c0: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e41bc) {
            ctx->pc = 0x5E41E8u;
            goto label_5e41e8;
        }
    }
    ctx->pc = 0x5E41C4u;
    // 0x5e41c4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E41C4u;
    {
        const bool branch_taken_0x5e41c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E41C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E41C4u;
        // 0x5e41c8: 0xc62d0014  lwc1        $f13, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e41c4) {
            ctx->pc = 0x5E41ECu;
            goto label_5e41ec;
        }
    }
    ctx->pc = 0x5E41CCu;
    // 0x5e41cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e41d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e41d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e41d4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e41d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e41d8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x5e41d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e41dc: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x5e41dcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x5e41e0: 0xc178abe  jal         func_5E2AF8
    ctx->pc = 0x5E41E0u;
    SET_GPR_U32(ctx, 31, 0x5E41E8u);
    ctx->pc = 0x5E41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E41E0u;
    // 0x5e41e4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2AF8u, 0x5E41E0u, 0x5E41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E41E8u;
label_5e41e8:
    // 0x5e41e8: 0xc62d0014  lwc1        $f13, 0x14($s1)
    ctx->pc = 0x5e41e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_5e41ec:
    // 0x5e41ec: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e41ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e41f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e41f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e41f4: 0x0  nop
    ctx->pc = 0x5e41f4u;
    // NOP
    // 0x5e41f8: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x5e41f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e41fc: 0x0  nop
    ctx->pc = 0x5e41fcu;
    // NOP
    // 0x5e4200: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5E4200u;
    {
        const bool branch_taken_0x5e4200 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4200u;
        // 0x5e4204: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4200) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E4208u;
    // 0x5e4208: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E4208u;
    {
        const bool branch_taken_0x5e4208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4208u;
        // 0x5e420c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4208) {
            ctx->pc = 0x5E4218u;
            goto label_5e4218;
        }
    }
    ctx->pc = 0x5E4210u;
    // 0x5e4210: 0xc178b34  jal         func_5E2CD0
    ctx->pc = 0x5E4210u;
    SET_GPR_U32(ctx, 31, 0x5E4218u);
    ctx->pc = 0x5E4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4210u;
    // 0x5e4214: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2CD0u, 0x5E4210u, 0x5E4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4218u;
label_5e4218:
    // 0x5e4218: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4218u;
    SET_GPR_U32(ctx, 31, 0x5E4220u);
    ctx->pc = 0x5E421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4218u;
    // 0x5e421c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4218u, 0x5E4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4220u;
label_5e4220:
    // 0x5e4220: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4224: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4224u;
    SET_GPR_U32(ctx, 31, 0x5E422Cu);
    ctx->pc = 0x5E4228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4224u;
    // 0x5e4228: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4224u, 0x5E422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E422Cu;
label_5e422c:
    // 0x5e422c: 0x3c067566  lui         $a2, 0x7566
    ctx->pc = 0x5e422cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30054 << 16));
    // 0x5e4230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4234: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4238: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e4238u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e423c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E423Cu;
    SET_GPR_U32(ctx, 31, 0x5E4244u);
    ctx->pc = 0x5E4240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E423Cu;
    // 0x5e4240: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E423Cu, 0x5E4244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4244u;
label_5e4244:
    // 0x5e4244: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x5e4244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
    // 0x5e4248: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e424c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e424cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4250: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4250u;
    SET_GPR_U32(ctx, 31, 0x5E4258u);
    ctx->pc = 0x5E4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4250u;
    // 0x5e4254: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4250u, 0x5E4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4258u;
label_5e4258:
    // 0x5e4258: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e425c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e425cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4260: 0x108002ea  beqz        $a0, . + 4 + (0x2EA << 2)
    ctx->pc = 0x5E4260u;
    {
        const bool branch_taken_0x5e4260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4260u;
        // 0x5e4264: 0xc6370014  lwc1        $f23, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4260) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4268u;
    // 0x5e4268: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4268u;
    SET_GPR_U32(ctx, 31, 0x5E4270u);
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4268u, 0x5E4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4270u;
label_5e4270:
    // 0x5e4270: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4274: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4274u;
    SET_GPR_U32(ctx, 31, 0x5E427Cu);
    ctx->pc = 0x5E4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4274u;
    // 0x5e4278: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4274u, 0x5E427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E427Cu;
label_5e427c:
    // 0x5e427c: 0x3c066666  lui         $a2, 0x6666
    ctx->pc = 0x5e427cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26214 << 16));
    // 0x5e4280: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4288: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x5e4288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x5e428c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E428Cu;
    SET_GPR_U32(ctx, 31, 0x5E4294u);
    ctx->pc = 0x5E4290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E428Cu;
    // 0x5e4290: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E428Cu, 0x5E4294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4294u;
label_5e4294:
    // 0x5e4294: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e4294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e4298: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e4298u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e429c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E429Cu;
    {
        const bool branch_taken_0x5e429c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E42A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E429Cu;
        // 0x5e42a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e429c) {
            ctx->pc = 0x5E42B4u;
            goto label_5e42b4;
        }
    }
    ctx->pc = 0x5E42A4u;
    // 0x5e42a4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E42A4u;
    SET_GPR_U32(ctx, 31, 0x5E42ACu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E42A4u, 0x5E42ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E42ACu;
label_5e42ac:
    // 0x5e42ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E42ACu;
    {
        const bool branch_taken_0x5e42ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E42ACu;
        // 0x5e42b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e42ac) {
            ctx->pc = 0x5E42B8u;
            goto label_5e42b8;
        }
    }
    ctx->pc = 0x5E42B4u;
label_5e42b4:
    // 0x5e42b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e42b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e42b8:
    // 0x5e42b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E42B8u;
    {
        const bool branch_taken_0x5e42b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E42B8u;
        // 0x5e42bc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e42b8) {
            ctx->pc = 0x5E42C8u;
            goto label_5e42c8;
        }
    }
    ctx->pc = 0x5E42C0u;
    // 0x5e42c0: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E42C0u;
    SET_GPR_U32(ctx, 31, 0x5E42C8u);
    ctx->pc = 0x5E42C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E42C0u;
    // 0x5e42c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E42C0u, 0x5E42C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E42C8u;
label_5e42c8:
    // 0x5e42c8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5e42c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e42cc: 0x104002cf  beqz        $v0, . + 4 + (0x2CF << 2)
    ctx->pc = 0x5E42CCu;
    {
        const bool branch_taken_0x5e42cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E42CCu;
        // 0x5e42d0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e42cc) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E42D4u;
    // 0x5e42d4: 0x108002cd  beqz        $a0, . + 4 + (0x2CD << 2)
    ctx->pc = 0x5E42D4u;
    {
        const bool branch_taken_0x5e42d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E42D4u;
        // 0x5e42d8: 0x8fa5003c  lw          $a1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e42d4) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E42DCu;
    // 0x5e42dc: 0x14a002cc  bnez        $a1, . + 4 + (0x2CC << 2)
    ctx->pc = 0x5E42DCu;
    {
        const bool branch_taken_0x5e42dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E42DCu;
        // 0x5e42e0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e42dc) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E42E4u;
    // 0x5e42e4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e42e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e42e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e42ec: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E42ECu;
    SET_GPR_U32(ctx, 31, 0x5E42F4u);
    ctx->pc = 0x5E42F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E42ECu;
    // 0x5e42f0: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E42ECu, 0x5E42F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E42F4u;
label_5e42f4:
    // 0x5e42f4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e42f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e42f8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E42F8u;
    SET_GPR_U32(ctx, 31, 0x5E4300u);
    ctx->pc = 0x5E42FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E42F8u;
    // 0x5e42fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E42F8u, 0x5E4300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4300u;
label_5e4300:
    // 0x5e4300: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x5e4300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x5e4304: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e4304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4308: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e430c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e430cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4310: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4310u;
    SET_GPR_U32(ctx, 31, 0x5E4318u);
    ctx->pc = 0x5E4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4310u;
    // 0x5e4314: 0x34c66c67  ori         $a2, $a2, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4310u, 0x5E4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4318u;
label_5e4318:
    // 0x5e4318: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e431c: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x5e431cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x5e4320: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4324: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4324u;
    SET_GPR_U32(ctx, 31, 0x5E432Cu);
    ctx->pc = 0x5E4328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4324u;
    // 0x5e4328: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4324u, 0x5E432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E432Cu;
label_5e432c:
    // 0x5e432c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E432Cu;
    SET_GPR_U32(ctx, 31, 0x5E4334u);
    ctx->pc = 0x5E4330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E432Cu;
    // 0x5e4330: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E432Cu, 0x5E4334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4334u;
label_5e4334:
    // 0x5e4334: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4338: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4338u;
    SET_GPR_U32(ctx, 31, 0x5E4340u);
    ctx->pc = 0x5E433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4338u;
    // 0x5e433c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4338u, 0x5E4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4340u;
label_5e4340:
    // 0x5e4340: 0x3c066173  lui         $a2, 0x6173
    ctx->pc = 0x5e4340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24947 << 16));
    // 0x5e4344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4348: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e434c: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e434cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e4350: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4350u;
    SET_GPR_U32(ctx, 31, 0x5E4358u);
    ctx->pc = 0x5E4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4350u;
    // 0x5e4354: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4350u, 0x5E4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4358u;
label_5e4358:
    // 0x5e4358: 0xc178c08  jal         func_5E3020
    ctx->pc = 0x5E4358u;
    SET_GPR_U32(ctx, 31, 0x5E4360u);
    ctx->pc = 0x5E435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4358u;
    // 0x5e435c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E3020u, 0x5E4358u, 0x5E4360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4360u;
label_5e4360:
    // 0x5e4360: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e4360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e4364: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e4364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e4368: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e4368u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e436c: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e436cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e4370: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4370u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4374: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5e4374u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e4378: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E4378u;
    {
        const bool branch_taken_0x5e4378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4378u;
        // 0x5e437c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4378) {
            ctx->pc = 0x5E4390u;
            goto label_5e4390;
        }
    }
    ctx->pc = 0x5E4380u;
    // 0x5e4380: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E4380u;
    SET_GPR_U32(ctx, 31, 0x5E4388u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E4380u, 0x5E4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4388u;
label_5e4388:
    // 0x5e4388: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4388u;
    {
        const bool branch_taken_0x5e4388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4388u;
        // 0x5e438c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4388) {
            ctx->pc = 0x5E4394u;
            goto label_5e4394;
        }
    }
    ctx->pc = 0x5E4390u;
label_5e4390:
    // 0x5e4390: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e4394:
    // 0x5e4394: 0x1040029d  beqz        $v0, . + 4 + (0x29D << 2)
    ctx->pc = 0x5E4394u;
    {
        const bool branch_taken_0x5e4394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4394u;
        // 0x5e4398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4394) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E439Cu;
    // 0x5e439c: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E439Cu;
    SET_GPR_U32(ctx, 31, 0x5E43A4u);
    ctx->pc = 0x5E43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E439Cu;
    // 0x5e43a0: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E439Cu, 0x5E43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E43A4u;
label_5e43a4:
    // 0x5e43a4: 0x1000029a  b           . + 4 + (0x29A << 2)
    ctx->pc = 0x5E43A4u;
    {
        const bool branch_taken_0x5e43a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E43A4u;
        // 0x5e43a8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e43a4) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E43ACu;
label_5e43ac:
    // 0x5e43ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e43acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e43b0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x5e43b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e43b4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5E43B4u;
    {
        const bool branch_taken_0x5e43b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E43B4u;
        // 0x5e43b8: 0x33d20001  andi        $s2, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e43b4) {
            ctx->pc = 0x5E44A4u;
            goto label_5e44a4;
        }
    }
    ctx->pc = 0x5E43BCu;
    // 0x5e43bc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x5e43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e43c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E43C0u;
    {
        const bool branch_taken_0x5e43c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E43C0u;
        // 0x5e43c4: 0x93a30011  lbu         $v1, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e43c0) {
            ctx->pc = 0x5E4400u;
            goto label_5e4400;
        }
    }
    ctx->pc = 0x5E43C8u;
    // 0x5e43c8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5e43c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5e43cc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E43CCu;
    {
        const bool branch_taken_0x5e43cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E43D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E43CCu;
        // 0x5e43d0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e43cc) {
            ctx->pc = 0x5E43F8u;
            goto label_5e43f8;
        }
    }
    ctx->pc = 0x5E43D4u;
    // 0x5e43d4: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x5e43d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
    // 0x5e43d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e43d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e43dc: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E43DCu;
    SET_GPR_U32(ctx, 31, 0x5E43E4u);
    ctx->pc = 0x5E43E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E43DCu;
    // 0x5e43e0: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E43DCu, 0x5E43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E43E4u;
label_5e43e4:
    // 0x5e43e4: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x5e43e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
    // 0x5e43e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e43e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e43ec: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e43ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e43f0: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E43F0u;
    SET_GPR_U32(ctx, 31, 0x5E43F8u);
    ctx->pc = 0x5E43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E43F0u;
    // 0x5e43f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E43F0u, 0x5E43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E43F8u;
label_5e43f8:
    // 0x5e43f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5E43F8u;
    {
        const bool branch_taken_0x5e43f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E43F8u;
        // 0x5e43fc: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e43f8) {
            ctx->pc = 0x5E4448u;
            goto label_5e4448;
        }
    }
    ctx->pc = 0x5E4400u;
label_5e4400:
    // 0x5e4400: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x5e4400u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x5e4404: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5e4404u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5e4408: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e440c: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5E440Cu;
    {
        const bool branch_taken_0x5e440c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E4410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E440Cu;
        // 0x5e4410: 0x3c056c66  lui         $a1, 0x6C66 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27750 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e440c) {
            ctx->pc = 0x5E4448u;
            goto label_5e4448;
        }
    }
    ctx->pc = 0x5E4414u;
    // 0x5e4414: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e4414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4418: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4418u;
    SET_GPR_U32(ctx, 31, 0x5E4420u);
    ctx->pc = 0x5E441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4418u;
    // 0x5e441c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4418u, 0x5E4420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4420u;
label_5e4420:
    // 0x5e4420: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4424: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x5e4424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
    // 0x5e4428: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e442c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E442Cu;
    SET_GPR_U32(ctx, 31, 0x5E4434u);
    ctx->pc = 0x5E4430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E442Cu;
    // 0x5e4430: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E442Cu, 0x5E4434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4434u;
label_5e4434:
    // 0x5e4434: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x5e4434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
    // 0x5e4438: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e443c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e443cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4440: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4440u;
    SET_GPR_U32(ctx, 31, 0x5E4448u);
    ctx->pc = 0x5E4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4440u;
    // 0x5e4444: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4440u, 0x5E4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4448u;
label_5e4448:
    // 0x5e4448: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x5e4448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x5e444c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e444cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4450: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e4454: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5E4454u;
    {
        const bool branch_taken_0x5e4454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4454u;
        // 0x5e4458: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4454) {
            ctx->pc = 0x5E4534u;
            goto label_5e4534;
        }
    }
    ctx->pc = 0x5E445Cu;
    // 0x5e445c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E445Cu;
    {
        const bool branch_taken_0x5e445c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E445Cu;
        // 0x5e4460: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e445c) {
            ctx->pc = 0x5E44A8u;
            goto label_5e44a8;
        }
    }
    ctx->pc = 0x5E4464u;
    // 0x5e4464: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4464u;
    SET_GPR_U32(ctx, 31, 0x5E446Cu);
    ctx->pc = 0x5E4468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4464u;
    // 0x5e4468: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4464u, 0x5E446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E446Cu;
label_5e446c:
    // 0x5e446c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e446cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4470: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4470u;
    SET_GPR_U32(ctx, 31, 0x5E4478u);
    ctx->pc = 0x5E4474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4470u;
    // 0x5e4474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4470u, 0x5E4478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4478u;
label_5e4478:
    // 0x5e4478: 0x3c067566  lui         $a2, 0x7566
    ctx->pc = 0x5e4478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30054 << 16));
    // 0x5e447c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e447cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4480: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4484: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e4484u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e4488: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4488u;
    SET_GPR_U32(ctx, 31, 0x5E4490u);
    ctx->pc = 0x5E448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4488u;
    // 0x5e448c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4488u, 0x5E4490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4490u;
label_5e4490:
    // 0x5e4490: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x5e4490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
    // 0x5e4494: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4498: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e449c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E449Cu;
    SET_GPR_U32(ctx, 31, 0x5E44A4u);
    ctx->pc = 0x5E44A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E449Cu;
    // 0x5e44a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E449Cu, 0x5E44A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E44A4u;
label_5e44a4:
    // 0x5e44a4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x5e44a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_5e44a8:
    // 0x5e44a8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5E44A8u;
    {
        const bool branch_taken_0x5e44a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E44A8u;
        // 0x5e44ac: 0x3c027966  lui         $v0, 0x7966 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e44a8) {
            ctx->pc = 0x5E4538u;
            goto label_5e4538;
        }
    }
    ctx->pc = 0x5E44B0u;
    // 0x5e44b0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e44b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e44b4: 0x3c137966  lui         $s3, 0x7966
    ctx->pc = 0x5e44b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31078 << 16));
    // 0x5e44b8: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E44B8u;
    SET_GPR_U32(ctx, 31, 0x5E44C0u);
    ctx->pc = 0x5E44BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E44B8u;
    // 0x5e44bc: 0x36736c67  ori         $s3, $s3, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E44B8u, 0x5E44C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E44C0u;
label_5e44c0:
    // 0x5e44c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e44c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e44c4: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E44C4u;
    SET_GPR_U32(ctx, 31, 0x5E44CCu);
    ctx->pc = 0x5E44C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E44C4u;
    // 0x5e44c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E44C4u, 0x5E44CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E44CCu;
label_5e44cc:
    // 0x5e44cc: 0x3c067266  lui         $a2, 0x7266
    ctx->pc = 0x5e44ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29286 << 16));
    // 0x5e44d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e44d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e44d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e44d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e44d8: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x5e44d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x5e44dc: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E44DCu;
    SET_GPR_U32(ctx, 31, 0x5E44E4u);
    ctx->pc = 0x5E44E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E44DCu;
    // 0x5e44e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E44DCu, 0x5E44E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E44E4u;
label_5e44e4:
    // 0x5e44e4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e44e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e44e8: 0x3c057266  lui         $a1, 0x7266
    ctx->pc = 0x5e44e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29286 << 16));
    // 0x5e44ec: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e44ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e44f0: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E44F0u;
    SET_GPR_U32(ctx, 31, 0x5E44F8u);
    ctx->pc = 0x5E44F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E44F0u;
    // 0x5e44f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E44F0u, 0x5E44F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E44F8u;
label_5e44f8:
    // 0x5e44f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e44f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e44fc: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e4500: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E4500u;
    {
        const bool branch_taken_0x5e4500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4500u;
        // 0x5e4504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4500) {
            ctx->pc = 0x5E4518u;
            goto label_5e4518;
        }
    }
    ctx->pc = 0x5E4508u;
    // 0x5e4508: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E4508u;
    SET_GPR_U32(ctx, 31, 0x5E4510u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E4508u, 0x5E4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4510u;
label_5e4510:
    // 0x5e4510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4510u;
    {
        const bool branch_taken_0x5e4510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4510u;
        // 0x5e4514: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4510) {
            ctx->pc = 0x5E451Cu;
            goto label_5e451c;
        }
    }
    ctx->pc = 0x5E4518u;
label_5e4518:
    // 0x5e4518: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e451c:
    // 0x5e451c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E451Cu;
    {
        const bool branch_taken_0x5e451c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E451Cu;
        // 0x5e4520: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e451c) {
            ctx->pc = 0x5E4544u;
            goto label_5e4544;
        }
    }
    ctx->pc = 0x5E4524u;
    // 0x5e4524: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E4524u;
    SET_GPR_U32(ctx, 31, 0x5E452Cu);
    ctx->pc = 0x5E4528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4524u;
    // 0x5e4528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E4524u, 0x5E452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E452Cu;
label_5e452c:
    // 0x5e452c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5E452Cu;
    {
        const bool branch_taken_0x5e452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E452Cu;
        // 0x5e4530: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e452c) {
            ctx->pc = 0x5E4548u;
            goto label_5e4548;
        }
    }
    ctx->pc = 0x5E4534u;
label_5e4534:
    // 0x5e4534: 0x3c027966  lui         $v0, 0x7966
    ctx->pc = 0x5e4534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
label_5e4538:
    // 0x5e4538: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x5e4538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e453c: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x5e453cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x5e4540: 0x44980a  movz        $s3, $v0, $a0
    ctx->pc = 0x5e4540u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_5e4544:
    // 0x5e4544: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5e4548:
    // 0x5e4548: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5e4548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5e454c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e454cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e4550: 0x1000022e  b           . + 4 + (0x22E << 2)
    ctx->pc = 0x5E4550u;
    {
        const bool branch_taken_0x5e4550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4550u;
        // 0x5e4554: 0xc6370014  lwc1        $f23, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4550) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4558u;
label_5e4558:
    // 0x5e4558: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e455c: 0x3c136179  lui         $s3, 0x6179
    ctx->pc = 0x5e455cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24953 << 16));
    // 0x5e4560: 0x36737567  ori         $s3, $s3, 0x7567
    ctx->pc = 0x5e4560u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)30055);
    // 0x5e4564: 0x10000229  b           . + 4 + (0x229 << 2)
    ctx->pc = 0x5E4564u;
    {
        const bool branch_taken_0x5e4564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4564u;
        // 0x5e4568: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4564) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E456Cu;
label_5e456c:
    // 0x5e456c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5e456cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5e4570: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5e4570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5e4574: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x5e4574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x5e4578: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5e4578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5e457c: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x5e457cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x5e4580: 0x14620223  bne         $v1, $v0, . + 4 + (0x223 << 2)
    ctx->pc = 0x5E4580u;
    {
        const bool branch_taken_0x5e4580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E4584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4580u;
        // 0x5e4584: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4580) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4588u;
    // 0x5e4588: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5e4588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5e458c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5e458cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5e4590: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x5e4590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x5e4594: 0x1000021f  b           . + 4 + (0x21F << 2)
    ctx->pc = 0x5E4594u;
    {
        const bool branch_taken_0x5e4594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4594u;
        // 0x5e4598: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4594) {
            ctx->pc = 0x5E4E14u;
            goto label_5e4e14;
        }
    }
    ctx->pc = 0x5E459Cu;
label_5e459c:
    // 0x5e459c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e45a0: 0x3c056166  lui         $a1, 0x6166
    ctx->pc = 0x5e45a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24934 << 16));
    // 0x5e45a4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5e45a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5e45a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e45a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e45ac: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e45acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e45b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e45b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e45b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e45b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e45b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5e45b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5e45bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e45bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e45c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e45c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e45c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e45c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e45c8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5e45c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e45cc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5e45ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5e45d0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5e45d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5e45d4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E45D4u;
    SET_GPR_U32(ctx, 31, 0x5E45DCu);
    ctx->pc = 0x5E45D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E45D4u;
    // 0x5e45d8: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E45D4u, 0x5E45DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E45DCu;
label_5e45dc:
    // 0x5e45dc: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E45DCu;
    SET_GPR_U32(ctx, 31, 0x5E45E4u);
    ctx->pc = 0x5E45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E45DCu;
    // 0x5e45e0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E45DCu, 0x5E45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E45E4u;
label_5e45e4:
    // 0x5e45e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e45e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e45e8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E45E8u;
    SET_GPR_U32(ctx, 31, 0x5E45F0u);
    ctx->pc = 0x5E45ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E45E8u;
    // 0x5e45ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E45E8u, 0x5E45F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E45F0u;
label_5e45f0:
    // 0x5e45f0: 0x3c066166  lui         $a2, 0x6166
    ctx->pc = 0x5e45f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24934 << 16));
    // 0x5e45f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e45f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e45f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e45f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e45fc: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e45fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e4600: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4600u;
    SET_GPR_U32(ctx, 31, 0x5E4608u);
    ctx->pc = 0x5E4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4600u;
    // 0x5e4604: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4600u, 0x5E4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4608u;
label_5e4608:
    // 0x5e4608: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e4608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e460c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e460cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4610: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x5e4610u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5e4614: 0x2862001e  slti        $v0, $v1, 0x1E
    ctx->pc = 0x5e4614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x5e4618: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E4618u;
    {
        const bool branch_taken_0x5e4618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4618u;
        // 0x5e461c: 0x28620028  slti        $v0, $v1, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4618) {
            ctx->pc = 0x5E4648u;
            goto label_5e4648;
        }
    }
    ctx->pc = 0x5E4620u;
    // 0x5e4620: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4620u;
    SET_GPR_U32(ctx, 31, 0x5E4628u);
    ctx->pc = 0x5E4624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4620u;
    // 0x5e4624: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4620u, 0x5E4628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4628u;
label_5e4628:
    // 0x5e4628: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e462c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E462Cu;
    SET_GPR_U32(ctx, 31, 0x5E4634u);
    ctx->pc = 0x5E4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E462Cu;
    // 0x5e4630: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E462Cu, 0x5E4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4634u;
label_5e4634:
    // 0x5e4634: 0x3c066161  lui         $a2, 0x6161
    ctx->pc = 0x5e4634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24929 << 16));
    // 0x5e4638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e463c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e463cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4640: 0x100001e3  b           . + 4 + (0x1E3 << 2)
    ctx->pc = 0x5E4640u;
    {
        const bool branch_taken_0x5e4640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4640u;
        // 0x5e4644: 0x34c66b67  ori         $a2, $a2, 0x6B67 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4640) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E4648u;
label_5e4648:
    // 0x5e4648: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E4648u;
    {
        const bool branch_taken_0x5e4648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4648u;
        // 0x5e464c: 0x28620032  slti        $v0, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4648) {
            ctx->pc = 0x5E4678u;
            goto label_5e4678;
        }
    }
    ctx->pc = 0x5E4650u;
    // 0x5e4650: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4650u;
    SET_GPR_U32(ctx, 31, 0x5E4658u);
    ctx->pc = 0x5E4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4650u;
    // 0x5e4654: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4650u, 0x5E4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4658u;
label_5e4658:
    // 0x5e4658: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e465c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E465Cu;
    SET_GPR_U32(ctx, 31, 0x5E4664u);
    ctx->pc = 0x5E4660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E465Cu;
    // 0x5e4660: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E465Cu, 0x5E4664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4664u;
label_5e4664:
    // 0x5e4664: 0x3c066361  lui         $a2, 0x6361
    ctx->pc = 0x5e4664u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25441 << 16));
    // 0x5e4668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e466c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e466cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4670: 0x100001d7  b           . + 4 + (0x1D7 << 2)
    ctx->pc = 0x5E4670u;
    {
        const bool branch_taken_0x5e4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4670u;
        // 0x5e4674: 0x34c66b67  ori         $a2, $a2, 0x6B67 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4670) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E4678u;
label_5e4678:
    // 0x5e4678: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E4678u;
    {
        const bool branch_taken_0x5e4678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e4678) {
            ctx->pc = 0x5E46A8u;
            goto label_5e46a8;
        }
    }
    ctx->pc = 0x5E4680u;
    // 0x5e4680: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4680u;
    SET_GPR_U32(ctx, 31, 0x5E4688u);
    ctx->pc = 0x5E4684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4680u;
    // 0x5e4684: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4680u, 0x5E4688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4688u;
label_5e4688:
    // 0x5e4688: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e468c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E468Cu;
    SET_GPR_U32(ctx, 31, 0x5E4694u);
    ctx->pc = 0x5E4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E468Cu;
    // 0x5e4690: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E468Cu, 0x5E4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4694u;
label_5e4694:
    // 0x5e4694: 0x3c066461  lui         $a2, 0x6461
    ctx->pc = 0x5e4694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25697 << 16));
    // 0x5e4698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e469c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e469cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e46a0: 0x100001cb  b           . + 4 + (0x1CB << 2)
    ctx->pc = 0x5E46A0u;
    {
        const bool branch_taken_0x5e46a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E46A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E46A0u;
        // 0x5e46a4: 0x34c66b67  ori         $a2, $a2, 0x6B67 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e46a0) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E46A8u;
label_5e46a8:
    // 0x5e46a8: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E46A8u;
    SET_GPR_U32(ctx, 31, 0x5E46B0u);
    ctx->pc = 0x5E46ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E46A8u;
    // 0x5e46ac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E46A8u, 0x5E46B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E46B0u;
label_5e46b0:
    // 0x5e46b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e46b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e46b4: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E46B4u;
    SET_GPR_U32(ctx, 31, 0x5E46BCu);
    ctx->pc = 0x5E46B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E46B4u;
    // 0x5e46b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E46B4u, 0x5E46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E46BCu;
label_5e46bc:
    // 0x5e46bc: 0x3c066561  lui         $a2, 0x6561
    ctx->pc = 0x5e46bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25953 << 16));
    // 0x5e46c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e46c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e46c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e46c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e46c8: 0x100001c1  b           . + 4 + (0x1C1 << 2)
    ctx->pc = 0x5E46C8u;
    {
        const bool branch_taken_0x5e46c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E46C8u;
        // 0x5e46cc: 0x34c66b67  ori         $a2, $a2, 0x6B67 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e46c8) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E46D0u;
label_5e46d0:
    // 0x5e46d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e46d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e46d4: 0x3c056d66  lui         $a1, 0x6D66
    ctx->pc = 0x5e46d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28006 << 16));
    // 0x5e46d8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e46d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e46dc: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E46DCu;
    SET_GPR_U32(ctx, 31, 0x5E46E4u);
    ctx->pc = 0x5E46E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E46DCu;
    // 0x5e46e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E46DCu, 0x5E46E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E46E4u;
label_5e46e4:
    // 0x5e46e4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e46e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e46e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e46e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e46ec: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5e46ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5e46f0: 0x28420028  slti        $v0, $v0, 0x28
    ctx->pc = 0x5e46f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x5e46f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E46F4u;
    {
        const bool branch_taken_0x5e46f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E46F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E46F4u;
        // 0x5e46f8: 0x3c056634  lui         $a1, 0x6634 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26164 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e46f4) {
            ctx->pc = 0x5E470Cu;
            goto label_5e470c;
        }
    }
    ctx->pc = 0x5E46FCu;
    // 0x5e46fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e46fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4700: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4704: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4704u;
    SET_GPR_U32(ctx, 31, 0x5E470Cu);
    ctx->pc = 0x5E4708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4704u;
    // 0x5e4708: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4704u, 0x5E470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E470Cu;
label_5e470c:
    // 0x5e470c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E470Cu;
    SET_GPR_U32(ctx, 31, 0x5E4714u);
    ctx->pc = 0x5E4710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E470Cu;
    // 0x5e4710: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E470Cu, 0x5E4714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4714u;
label_5e4714:
    // 0x5e4714: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4718: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4718u;
    SET_GPR_U32(ctx, 31, 0x5E4720u);
    ctx->pc = 0x5E471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4718u;
    // 0x5e471c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4718u, 0x5E4720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4720u;
label_5e4720:
    // 0x5e4720: 0x3c066d66  lui         $a2, 0x6D66
    ctx->pc = 0x5e4720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28006 << 16));
    // 0x5e4724: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4728: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e4728u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e472c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e472cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4730: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4730u;
    SET_GPR_U32(ctx, 31, 0x5E4738u);
    ctx->pc = 0x5E4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4730u;
    // 0x5e4734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4730u, 0x5E4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4738u;
label_5e4738:
    // 0x5e4738: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4738u;
    SET_GPR_U32(ctx, 31, 0x5E4740u);
    ctx->pc = 0x5E473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4738u;
    // 0x5e473c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4738u, 0x5E4740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4740u;
label_5e4740:
    // 0x5e4740: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4744: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4744u;
    SET_GPR_U32(ctx, 31, 0x5E474Cu);
    ctx->pc = 0x5E4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4744u;
    // 0x5e4748: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4744u, 0x5E474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E474Cu;
label_5e474c:
    // 0x5e474c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e4750: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4754: 0x3c064c66  lui         $a2, 0x4C66
    ctx->pc = 0x5e4754u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19558 << 16));
    // 0x5e4758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e475c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e475cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4760: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x5e4760u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5e4764: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4764u;
    SET_GPR_U32(ctx, 31, 0x5E476Cu);
    ctx->pc = 0x5E4768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4764u;
    // 0x5e4768: 0x34c66b67  ori         $a2, $a2, 0x6B67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4764u, 0x5E476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E476Cu;
label_5e476c:
    // 0x5e476c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e476cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e4770: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4770u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4774: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x5e4774u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5e4778: 0x2862001e  slti        $v0, $v1, 0x1E
    ctx->pc = 0x5e4778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x5e477c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E477Cu;
    {
        const bool branch_taken_0x5e477c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E477Cu;
        // 0x5e4780: 0x28620028  slti        $v0, $v1, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e477c) {
            ctx->pc = 0x5E47A0u;
            goto label_5e47a0;
        }
    }
    ctx->pc = 0x5E4784u;
    // 0x5e4784: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4784u;
    SET_GPR_U32(ctx, 31, 0x5E478Cu);
    ctx->pc = 0x5E4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4784u;
    // 0x5e4788: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4784u, 0x5E478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E478Cu;
label_5e478c:
    // 0x5e478c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e478cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4790: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4790u;
    SET_GPR_U32(ctx, 31, 0x5E4798u);
    ctx->pc = 0x5E4794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4790u;
    // 0x5e4794: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4790u, 0x5E4798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4798u;
label_5e4798:
    // 0x5e4798: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5E4798u;
    {
        const bool branch_taken_0x5e4798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4798u;
        // 0x5e479c: 0x3c06616d  lui         $a2, 0x616D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24941 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4798) {
            ctx->pc = 0x5E47E4u;
            goto label_5e47e4;
        }
    }
    ctx->pc = 0x5E47A0u;
label_5e47a0:
    // 0x5e47a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E47A0u;
    {
        const bool branch_taken_0x5e47a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E47A0u;
        // 0x5e47a4: 0x28620032  slti        $v0, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e47a0) {
            ctx->pc = 0x5E47C4u;
            goto label_5e47c4;
        }
    }
    ctx->pc = 0x5E47A8u;
    // 0x5e47a8: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E47A8u;
    SET_GPR_U32(ctx, 31, 0x5E47B0u);
    ctx->pc = 0x5E47ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E47A8u;
    // 0x5e47ac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E47A8u, 0x5E47B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E47B0u;
label_5e47b0:
    // 0x5e47b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e47b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e47b4: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E47B4u;
    SET_GPR_U32(ctx, 31, 0x5E47BCu);
    ctx->pc = 0x5E47B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E47B4u;
    // 0x5e47b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E47B4u, 0x5E47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E47BCu;
label_5e47bc:
    // 0x5e47bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5E47BCu;
    {
        const bool branch_taken_0x5e47bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E47BCu;
        // 0x5e47c0: 0x3c06636d  lui         $a2, 0x636D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25453 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e47bc) {
            ctx->pc = 0x5E47E4u;
            goto label_5e47e4;
        }
    }
    ctx->pc = 0x5E47C4u;
label_5e47c4:
    // 0x5e47c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E47C4u;
    {
        const bool branch_taken_0x5e47c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e47c4) {
            ctx->pc = 0x5E4800u;
            goto label_5e4800;
        }
    }
    ctx->pc = 0x5E47CCu;
    // 0x5e47cc: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E47CCu;
    SET_GPR_U32(ctx, 31, 0x5E47D4u);
    ctx->pc = 0x5E47D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E47CCu;
    // 0x5e47d0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E47CCu, 0x5E47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E47D4u;
label_5e47d4:
    // 0x5e47d4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e47d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e47d8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E47D8u;
    SET_GPR_U32(ctx, 31, 0x5E47E0u);
    ctx->pc = 0x5E47DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E47D8u;
    // 0x5e47dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E47D8u, 0x5E47E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E47E0u;
label_5e47e0:
    // 0x5e47e0: 0x3c06646d  lui         $a2, 0x646D
    ctx->pc = 0x5e47e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25709 << 16));
label_5e47e4:
    // 0x5e47e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e47e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e47e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e47e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e47ec: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e47ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e47f0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E47F0u;
    SET_GPR_U32(ctx, 31, 0x5E47F8u);
    ctx->pc = 0x5E47F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E47F0u;
    // 0x5e47f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E47F0u, 0x5E47F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E47F8u;
label_5e47f8:
    // 0x5e47f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5E47F8u;
    {
        const bool branch_taken_0x5e47f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E47F8u;
        // 0x5e47fc: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e47f8) {
            ctx->pc = 0x5E4830u;
            goto label_5e4830;
        }
    }
    ctx->pc = 0x5E4800u;
label_5e4800:
    // 0x5e4800: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4800u;
    SET_GPR_U32(ctx, 31, 0x5E4808u);
    ctx->pc = 0x5E4804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4800u;
    // 0x5e4804: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4800u, 0x5E4808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4808u;
label_5e4808:
    // 0x5e4808: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e480c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E480Cu;
    SET_GPR_U32(ctx, 31, 0x5E4814u);
    ctx->pc = 0x5E4810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E480Cu;
    // 0x5e4810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E480Cu, 0x5E4814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4814u;
label_5e4814:
    // 0x5e4814: 0x3c06656d  lui         $a2, 0x656D
    ctx->pc = 0x5e4814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25965 << 16));
    // 0x5e4818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e481c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e481cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4820: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e4820u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e4824: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4824u;
    SET_GPR_U32(ctx, 31, 0x5E482Cu);
    ctx->pc = 0x5E4828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4824u;
    // 0x5e4828: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4824u, 0x5E482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E482Cu;
label_5e482c:
    // 0x5e482c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e482cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e4830:
    // 0x5e4830: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5e4830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e4834: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5e4834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4838: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e4838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e483c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e483cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4840: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e4840u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e4844: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e4844u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e4848: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E4848u;
    SET_GPR_U32(ctx, 31, 0x5E4850u);
    ctx->pc = 0x5E484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4848u;
    // 0x5e484c: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E4848u, 0x5E4850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4850u;
label_5e4850:
    // 0x5e4850: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5e4850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e4854: 0x12820015  beq         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5E4854u;
    {
        const bool branch_taken_0x5e4854 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4854u;
        // 0x5e4858: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4854) {
            ctx->pc = 0x5E48ACu;
            goto label_5e48ac;
        }
    }
    ctx->pc = 0x5E485Cu;
    // 0x5e485c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E485Cu;
    SET_GPR_U32(ctx, 31, 0x5E4864u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E485Cu, 0x5E4864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4864u;
label_5e4864:
    // 0x5e4864: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E4864u;
    SET_GPR_U32(ctx, 31, 0x5E486Cu);
    ctx->pc = 0x5E4868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4864u;
    // 0x5e4868: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E4864u, 0x5E486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E486Cu;
label_5e486c:
    // 0x5e486c: 0xc1783fe  jal         func_5E0FF8
    ctx->pc = 0x5E486Cu;
    SET_GPR_U32(ctx, 31, 0x5E4874u);
    ctx->pc = 0x5E4870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E486Cu;
    // 0x5e4870: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FF8u, 0x5E486Cu, 0x5E4874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4874u;
label_5e4874:
    // 0x5e4874: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e4874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e4878: 0x4600a864  .word       0x4600A864                   # cvt.w.s     $f1, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4878u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e487c: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e487cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e4880: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x5e4880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4884: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5e4884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e4888: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4888u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e488c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e488cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e4890: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e4890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4894: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e4894u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e4898: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5e4898u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5e489c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5e489cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5e48a0: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E48A0u;
    SET_GPR_U32(ctx, 31, 0x5E48A8u);
    ctx->pc = 0x5E48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E48A0u;
    // 0x5e48a4: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E48A0u, 0x5E48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E48A8u;
label_5e48a8:
    // 0x5e48a8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e48a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e48ac:
    // 0x5e48ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e48acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e48b0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e48b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e48b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e48b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e48b8: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5e48b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e48bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E48BCu;
    {
        const bool branch_taken_0x5e48bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E48BCu;
        // 0x5e48c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e48bc) {
            ctx->pc = 0x5E48D4u;
            goto label_5e48d4;
        }
    }
    ctx->pc = 0x5E48C4u;
    // 0x5e48c4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E48C4u;
    SET_GPR_U32(ctx, 31, 0x5E48CCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E48C4u, 0x5E48CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E48CCu;
label_5e48cc:
    // 0x5e48cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E48CCu;
    {
        const bool branch_taken_0x5e48cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E48D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E48CCu;
        // 0x5e48d0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e48cc) {
            ctx->pc = 0x5E48D8u;
            goto label_5e48d8;
        }
    }
    ctx->pc = 0x5E48D4u;
label_5e48d4:
    // 0x5e48d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e48d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e48d8:
    // 0x5e48d8: 0x1040014c  beqz        $v0, . + 4 + (0x14C << 2)
    ctx->pc = 0x5E48D8u;
    {
        const bool branch_taken_0x5e48d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E48DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E48D8u;
        // 0x5e48dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e48d8) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E48E0u;
    // 0x5e48e0: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E48E0u;
    SET_GPR_U32(ctx, 31, 0x5E48E8u);
    ctx->pc = 0x5E48E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E48E0u;
    // 0x5e48e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E48E0u, 0x5E48E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E48E8u;
label_5e48e8:
    // 0x5e48e8: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x5E48E8u;
    {
        const bool branch_taken_0x5e48e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E48E8u;
        // 0x5e48ec: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e48e8) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E48F0u;
label_5e48f0:
    // 0x5e48f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5e48f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e48f4: 0x12820146  beq         $s4, $v0, . + 4 + (0x146 << 2)
    ctx->pc = 0x5E48F4u;
    {
        const bool branch_taken_0x5e48f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E48F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E48F4u;
        // 0x5e48f8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e48f4) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E48FCu;
    // 0x5e48fc: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E48FCu;
    SET_GPR_U32(ctx, 31, 0x5E4904u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E48FCu, 0x5E4904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4904u;
label_5e4904:
    // 0x5e4904: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5e4904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e4908: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E4908u;
    SET_GPR_U32(ctx, 31, 0x5E4910u);
    ctx->pc = 0x5E490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4908u;
    // 0x5e490c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E4908u, 0x5E4910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4910u;
label_5e4910:
    // 0x5e4910: 0xc1783fe  jal         func_5E0FF8
    ctx->pc = 0x5E4910u;
    SET_GPR_U32(ctx, 31, 0x5E4918u);
    ctx->pc = 0x5E4914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4910u;
    // 0x5e4914: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FF8u, 0x5E4910u, 0x5E4918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4918u;
label_5e4918:
    // 0x5e4918: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e4918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e491c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5e491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e4920: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E4920u;
    {
        const bool branch_taken_0x5e4920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4920u;
        // 0x5e4924: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4920) {
            ctx->pc = 0x5E4950u;
            goto label_5e4950;
        }
    }
    ctx->pc = 0x5E4928u;
    // 0x5e4928: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5E4928u;
    {
        const bool branch_taken_0x5e4928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4928u;
        // 0x5e492c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4928) {
            ctx->pc = 0x5E4980u;
            goto label_5e4980;
        }
    }
    ctx->pc = 0x5E4930u;
    // 0x5e4930: 0xc17579c  jal         func_5D5E70
    ctx->pc = 0x5E4930u;
    SET_GPR_U32(ctx, 31, 0x5E4938u);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x5E4930u, 0x5E4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4938u;
label_5e4938:
    // 0x5e4938: 0x2c420029  sltiu       $v0, $v0, 0x29
    ctx->pc = 0x5e4938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x5e493c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E493Cu;
    {
        const bool branch_taken_0x5e493c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E493Cu;
        // 0x5e4940: 0x26220002  addiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e493c) {
            ctx->pc = 0x5E497Cu;
            goto label_5e497c;
        }
    }
    ctx->pc = 0x5E4944u;
    // 0x5e4944: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5e4944u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5e4948: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5E4948u;
    {
        const bool branch_taken_0x5e4948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4948u;
        // 0x5e494c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4948) {
            ctx->pc = 0x5E4980u;
            goto label_5e4980;
        }
    }
    ctx->pc = 0x5E4950u;
label_5e4950:
    // 0x5e4950: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4950u;
    SET_GPR_U32(ctx, 31, 0x5E4958u);
    ctx->pc = 0x5E4954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4950u;
    // 0x5e4954: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4950u, 0x5E4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4958u;
label_5e4958:
    // 0x5e4958: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e495c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E495Cu;
    SET_GPR_U32(ctx, 31, 0x5E4964u);
    ctx->pc = 0x5E4960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E495Cu;
    // 0x5e4960: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E495Cu, 0x5E4964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4964u;
label_5e4964:
    // 0x5e4964: 0x3c066677  lui         $a2, 0x6677
    ctx->pc = 0x5e4964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26231 << 16));
    // 0x5e4968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e496c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e496cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4970: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e4970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e4974: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4974u;
    SET_GPR_U32(ctx, 31, 0x5E497Cu);
    ctx->pc = 0x5E4978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4974u;
    // 0x5e4978: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4974u, 0x5E497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E497Cu;
label_5e497c:
    // 0x5e497c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e497cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e4980:
    // 0x5e4980: 0x4600a864  .word       0x4600A864                   # cvt.w.s     $f1, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4980u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4984: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e4984u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e4988: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x5e4988u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e498c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5e498cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e4990: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4990u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4994: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e4994u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e4998: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e4998u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e499c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e499cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e49a0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5e49a0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5e49a4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5e49a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5e49a8: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E49A8u;
    SET_GPR_U32(ctx, 31, 0x5E49B0u);
    ctx->pc = 0x5E49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E49A8u;
    // 0x5e49ac: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E49A8u, 0x5E49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E49B0u;
label_5e49b0:
    // 0x5e49b0: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x5E49B0u;
    {
        const bool branch_taken_0x5e49b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E49B0u;
        // 0x5e49b4: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e49b0) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E49B8u;
label_5e49b8:
    // 0x5e49b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e49b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e49bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e49bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e49c0: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x5e49c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x5e49c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e49c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e49c8: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E49C8u;
    SET_GPR_U32(ctx, 31, 0x5E49D0u);
    ctx->pc = 0x5E49CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E49C8u;
    // 0x5e49cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E49C8u, 0x5E49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E49D0u;
label_5e49d0:
    // 0x5e49d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e49d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e49d4: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E49D4u;
    SET_GPR_U32(ctx, 31, 0x5E49DCu);
    ctx->pc = 0x5E49D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E49D4u;
    // 0x5e49d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E49D4u, 0x5E49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E49DCu;
label_5e49dc:
    // 0x5e49dc: 0x3c066c62  lui         $a2, 0x6C62
    ctx->pc = 0x5e49dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27746 << 16));
    // 0x5e49e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e49e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e49e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e49e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e49e8: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x5e49e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x5e49ec: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E49ECu;
    SET_GPR_U32(ctx, 31, 0x5E49F4u);
    ctx->pc = 0x5E49F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E49ECu;
    // 0x5e49f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E49ECu, 0x5E49F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E49F4u;
label_5e49f4:
    // 0x5e49f4: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x5e49f8: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x5e49f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x5e49fc: 0x16620011  bne         $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E49FCu;
    {
        const bool branch_taken_0x5e49fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E49FCu;
        // 0x5e4a00: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e49fc) {
            ctx->pc = 0x5E4A44u;
            goto label_5e4a44;
        }
    }
    ctx->pc = 0x5E4A04u;
    // 0x5e4a04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e4a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4a08: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4a08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4a0c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5e4a0cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4a10: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x5e4a10u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4a14: 0xc178abe  jal         func_5E2AF8
    ctx->pc = 0x5E4A14u;
    SET_GPR_U32(ctx, 31, 0x5E4A1Cu);
    ctx->pc = 0x5E4A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4A14u;
    // 0x5e4a18: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2AF8u, 0x5E4A14u, 0x5E4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A1Cu;
label_5e4a1c:
    // 0x5e4a1c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4A1Cu;
    SET_GPR_U32(ctx, 31, 0x5E4A24u);
    ctx->pc = 0x5E4A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4A1Cu;
    // 0x5e4a20: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4A1Cu, 0x5E4A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A24u;
label_5e4a24:
    // 0x5e4a24: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4a28: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4A28u;
    SET_GPR_U32(ctx, 31, 0x5E4A30u);
    ctx->pc = 0x5E4A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4A28u;
    // 0x5e4a2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4A28u, 0x5E4A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A30u;
label_5e4a30:
    // 0x5e4a30: 0x3c066c62  lui         $a2, 0x6C62
    ctx->pc = 0x5e4a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27746 << 16));
    // 0x5e4a34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4a38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4a3c: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x5E4A3Cu;
    {
        const bool branch_taken_0x5e4a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4A3Cu;
        // 0x5e4a40: 0x34c67067  ori         $a2, $a2, 0x7067 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4a3c) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E4A44u;
label_5e4a44:
    // 0x5e4a44: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4A44u;
    SET_GPR_U32(ctx, 31, 0x5E4A4Cu);
    ctx->pc = 0x5E4A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4A44u;
    // 0x5e4a48: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4A44u, 0x5E4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A4Cu;
label_5e4a4c:
    // 0x5e4a4c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4a50: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4A50u;
    SET_GPR_U32(ctx, 31, 0x5E4A58u);
    ctx->pc = 0x5E4A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4A50u;
    // 0x5e4a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4A50u, 0x5E4A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A58u;
label_5e4a58:
    // 0x5e4a58: 0x3c066266  lui         $a2, 0x6266
    ctx->pc = 0x5e4a58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25190 << 16));
    // 0x5e4a5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4a64: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e4a64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e4a68: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4A68u;
    SET_GPR_U32(ctx, 31, 0x5E4A70u);
    ctx->pc = 0x5E4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4A68u;
    // 0x5e4a6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4A68u, 0x5E4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A70u;
label_5e4a70:
    // 0x5e4a70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e4a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e4a74: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e4a74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e4a78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E4A78u;
    {
        const bool branch_taken_0x5e4a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4A78u;
        // 0x5e4a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4a78) {
            ctx->pc = 0x5E4A90u;
            goto label_5e4a90;
        }
    }
    ctx->pc = 0x5E4A80u;
    // 0x5e4a80: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E4A80u;
    SET_GPR_U32(ctx, 31, 0x5E4A88u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E4A80u, 0x5E4A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4A88u;
label_5e4a88:
    // 0x5e4a88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4A88u;
    {
        const bool branch_taken_0x5e4a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4A88u;
        // 0x5e4a8c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4a88) {
            ctx->pc = 0x5E4A94u;
            goto label_5e4a94;
        }
    }
    ctx->pc = 0x5E4A90u;
label_5e4a90:
    // 0x5e4a90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e4a94:
    // 0x5e4a94: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x5E4A94u;
    {
        const bool branch_taken_0x5e4a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4A94u;
        // 0x5e4a98: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4a94) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4A9Cu;
    // 0x5e4a9c: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x5E4A9Cu;
    {
        const bool branch_taken_0x5e4a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e4a9c) {
            ctx->pc = 0x5E4D34u;
            goto label_5e4d34;
        }
    }
    ctx->pc = 0x5E4AA4u;
label_5e4aa4:
    // 0x5e4aa4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4aa8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x5e4aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x5e4aac: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E4AACu;
    {
        const bool branch_taken_0x5e4aac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4AACu;
        // 0x5e4ab0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4aac) {
            ctx->pc = 0x5E4AF4u;
            goto label_5e4af4;
        }
    }
    ctx->pc = 0x5E4AB4u;
    // 0x5e4ab4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4AB4u;
    SET_GPR_U32(ctx, 31, 0x5E4ABCu);
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4AB4u, 0x5E4ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4ABCu;
label_5e4abc:
    // 0x5e4abc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4ac0: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4AC0u;
    SET_GPR_U32(ctx, 31, 0x5E4AC8u);
    ctx->pc = 0x5E4AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4AC0u;
    // 0x5e4ac4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4AC0u, 0x5E4AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4AC8u;
label_5e4ac8:
    // 0x5e4ac8: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x5e4ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x5e4acc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4ad4: 0x34c67067  ori         $a2, $a2, 0x7067
    ctx->pc = 0x5e4ad4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
    // 0x5e4ad8: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4AD8u;
    SET_GPR_U32(ctx, 31, 0x5E4AE0u);
    ctx->pc = 0x5E4ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4AD8u;
    // 0x5e4adc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4AD8u, 0x5E4AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4AE0u;
label_5e4ae0:
    // 0x5e4ae0: 0x3c057570  lui         $a1, 0x7570
    ctx->pc = 0x5e4ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30064 << 16));
    // 0x5e4ae4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4ae8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4aec: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4AECu;
    SET_GPR_U32(ctx, 31, 0x5E4AF4u);
    ctx->pc = 0x5E4AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4AECu;
    // 0x5e4af0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4AECu, 0x5E4AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4AF4u;
label_5e4af4:
    // 0x5e4af4: 0x3c136179  lui         $s3, 0x6179
    ctx->pc = 0x5e4af4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24953 << 16));
    // 0x5e4af8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e4af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e4afc: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x5e4afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x5e4b00: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x5E4B00u;
    {
        const bool branch_taken_0x5e4b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4B00u;
        // 0x5e4b04: 0x36737067  ori         $s3, $s3, 0x7067 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)28775);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4b00) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4B08u;
label_5e4b08:
    // 0x5e4b08: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4b0c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5e4b0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4b10: 0xafb30044  sw          $s3, 0x44($sp)
    ctx->pc = 0x5e4b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 19));
    // 0x5e4b14: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x5e4b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x5e4b18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e4b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4b1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x5e4b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5e4b20: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5e4b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5e4b24: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e4b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e4b28: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4B28u;
    SET_GPR_U32(ctx, 31, 0x5E4B30u);
    ctx->pc = 0x5E4B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4B28u;
    // 0x5e4b2c: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4B28u, 0x5E4B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4B30u;
label_5e4b30:
    // 0x5e4b30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4b34: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4B34u;
    SET_GPR_U32(ctx, 31, 0x5E4B3Cu);
    ctx->pc = 0x5E4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4B34u;
    // 0x5e4b38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4B34u, 0x5E4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4B3Cu;
label_5e4b3c:
    // 0x5e4b3c: 0x3c066b6e  lui         $a2, 0x6B6E
    ctx->pc = 0x5e4b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27502 << 16));
    // 0x5e4b40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4b44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4b48: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x5E4B48u;
    {
        const bool branch_taken_0x5e4b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4B48u;
        // 0x5e4b4c: 0x34c66b67  ori         $a2, $a2, 0x6B67 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4b48) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E4B50u;
label_5e4b50:
    // 0x5e4b50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e4b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4b54: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x5E4B54u;
    {
        const bool branch_taken_0x5e4b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4B54u;
        // 0x5e4b58: 0xafa50028  sw          $a1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4b54) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4B5Cu;
label_5e4b5c:
    // 0x5e4b5c: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e4b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x5e4b60: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x5e4b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x5e4b64: 0x166200a9  bne         $s3, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x5E4B64u;
    {
        const bool branch_taken_0x5e4b64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E4B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4B64u;
        // 0x5e4b68: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4b64) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4B6Cu;
    // 0x5e4b6c: 0x128000a7  beqz        $s4, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5E4B6Cu;
    {
        const bool branch_taken_0x5e4b6c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4B6Cu;
        // 0x5e4b70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4b6c) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4B74u;
    // 0x5e4b74: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4b74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4b78: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x5e4b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e4b7c: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x5e4b7cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x5e4b80: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x5e4b80u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x5e4b84: 0xc178abe  jal         func_5E2AF8
    ctx->pc = 0x5E4B84u;
    SET_GPR_U32(ctx, 31, 0x5E4B8Cu);
    ctx->pc = 0x5E4B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4B84u;
    // 0x5e4b88: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2AF8u, 0x5E4B84u, 0x5E4B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4B8Cu;
label_5e4b8c:
    // 0x5e4b8c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x5E4B8Cu;
    {
        const bool branch_taken_0x5e4b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4B8Cu;
        // 0x5e4b90: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4b8c) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4B94u;
label_5e4b94:
    // 0x5e4b94: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5e4b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4b98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e4b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4b9c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5e4b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x5e4ba0: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e4ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x5e4ba4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5e4ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5e4ba8: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x5e4ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x5e4bac: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E4BACu;
    {
        const bool branch_taken_0x5e4bac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E4BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4BACu;
        // 0x5e4bb0: 0xc6360014  lwc1        $f22, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4bac) {
            ctx->pc = 0x5E4BD8u;
            goto label_5e4bd8;
        }
    }
    ctx->pc = 0x5E4BB4u;
    // 0x5e4bb4: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E4BB4u;
    {
        const bool branch_taken_0x5e4bb4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4BB4u;
        // 0x5e4bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4bb4) {
            ctx->pc = 0x5E4BD8u;
            goto label_5e4bd8;
        }
    }
    ctx->pc = 0x5E4BBCu;
    // 0x5e4bbc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e4bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e4bc0: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x5e4bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e4bc4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4bc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4bc8: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x5e4bc8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x5e4bcc: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x5e4bccu;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x5e4bd0: 0xc178abe  jal         func_5E2AF8
    ctx->pc = 0x5E4BD0u;
    SET_GPR_U32(ctx, 31, 0x5E4BD8u);
    ctx->pc = 0x5E4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4BD0u;
    // 0x5e4bd4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2AF8u, 0x5E4BD0u, 0x5E4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4BD8u;
label_5e4bd8:
    // 0x5e4bd8: 0x3c137970  lui         $s3, 0x7970
    ctx->pc = 0x5e4bd8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31088 << 16));
    // 0x5e4bdc: 0xc6370014  lwc1        $f23, 0x14($s1)
    ctx->pc = 0x5e4bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5e4be0: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x5E4BE0u;
    {
        const bool branch_taken_0x5e4be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4BE0u;
        // 0x5e4be4: 0x36737267  ori         $s3, $s3, 0x7267 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29287);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4be0) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4BE8u;
label_5e4be8:
    // 0x5e4be8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4bec: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x5e4becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5e4bf0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e4bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e4bf4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4BF4u;
    {
        const bool branch_taken_0x5e4bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4BF4u;
        // 0x5e4bf8: 0xc6370014  lwc1        $f23, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4bf4) {
            ctx->pc = 0x5E4C00u;
            goto label_5e4c00;
        }
    }
    ctx->pc = 0x5E4BFCu;
    // 0x5e4bfc: 0x4600bd86  mov.s       $f22, $f23
    ctx->pc = 0x5e4bfcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[23]);
label_5e4c00:
    // 0x5e4c00: 0x3c137970  lui         $s3, 0x7970
    ctx->pc = 0x5e4c00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31088 << 16));
    // 0x5e4c04: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x5E4C04u;
    {
        const bool branch_taken_0x5e4c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C04u;
        // 0x5e4c08: 0x36737267  ori         $s3, $s3, 0x7267 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29287);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c04) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4C0Cu;
label_5e4c0c:
    // 0x5e4c0c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4c10: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x5e4c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e4c14: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e4c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e4c18: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x5e4c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x5e4c1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e4c20: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E4C20u;
    {
        const bool branch_taken_0x5e4c20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C20u;
        // 0x5e4c24: 0xc6370014  lwc1        $f23, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c20) {
            ctx->pc = 0x5E4C74u;
            goto label_5e4c74;
        }
    }
    ctx->pc = 0x5E4C28u;
    // 0x5e4c28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e4c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4c2c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5E4C2Cu;
    SET_GPR_U32(ctx, 31, 0x5E4C34u);
    ctx->pc = 0x5E4C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4C2Cu;
    // 0x5e4c30: 0xafa5002c  sw          $a1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5E4C2Cu, 0x5E4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4C34u;
label_5e4c34:
    // 0x5e4c34: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5e4c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5e4c38: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5E4C38u;
    {
        const bool branch_taken_0x5e4c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C38u;
        // 0x5e4c3c: 0x3c13796b  lui         $s3, 0x796B (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c38) {
            ctx->pc = 0x5E4C78u;
            goto label_5e4c78;
        }
    }
    ctx->pc = 0x5E4C40u;
    // 0x5e4c40: 0xc11c9de  jal         func_472778
    ctx->pc = 0x5E4C40u;
    SET_GPR_U32(ctx, 31, 0x5E4C48u);
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x5E4C40u, 0x5E4C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4C48u;
label_5e4c48:
    // 0x5e4c48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e4c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4c4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5e4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5e4c50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5e4c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5e4c54: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x5E4C54u;
    {
        const bool branch_taken_0x5e4c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C54u;
        // 0x5e4c58: 0x36737267  ori         $s3, $s3, 0x7267 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29287);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c54) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4C5Cu;
    // 0x5e4c5c: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x5E4C5Cu;
    SET_GPR_U32(ctx, 31, 0x5E4C64u);
    ctx->pc = 0x5E4C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4C5Cu;
    // 0x5e4c60: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x5E4C5Cu, 0x5E4C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4C64u;
label_5e4c64:
    // 0x5e4c64: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E4C64u;
    {
        const bool branch_taken_0x5e4c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e4c64) {
            ctx->pc = 0x5E4C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E4C64u;
            // 0x5e4c68: 0x3c13796b  lui         $s3, 0x796B (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31083 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E4C78u;
            goto label_5e4c78;
        }
    }
    ctx->pc = 0x5E4C6Cu;
    // 0x5e4c6c: 0xc11ca18  jal         func_472860
    ctx->pc = 0x5E4C6Cu;
    SET_GPR_U32(ctx, 31, 0x5E4C74u);
    ctx->pc = 0x5E4C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4C6Cu;
    // 0x5e4c70: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472860u, 0x5E4C6Cu, 0x5E4C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4C74u;
label_5e4c74:
    // 0x5e4c74: 0x3c13796b  lui         $s3, 0x796B
    ctx->pc = 0x5e4c74u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31083 << 16));
label_5e4c78:
    // 0x5e4c78: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x5E4C78u;
    {
        const bool branch_taken_0x5e4c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C78u;
        // 0x5e4c7c: 0x36737267  ori         $s3, $s3, 0x7267 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29287);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c78) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4C80u;
label_5e4c80:
    // 0x5e4c80: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x5e4c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x5e4c84: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5e4c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5e4c88: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x5E4C88u;
    {
        const bool branch_taken_0x5e4c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C88u;
        // 0x5e4c8c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c88) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4C90u;
    // 0x5e4c90: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x5e4c90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4c94: 0xc176d40  jal         func_5DB500
    ctx->pc = 0x5E4C94u;
    SET_GPR_U32(ctx, 31, 0x5E4C9Cu);
    ctx->pc = 0x5E4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4C94u;
    // 0x5e4c98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5E4C94u, 0x5E4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4C9Cu;
label_5e4c9c:
    // 0x5e4c9c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x5E4C9Cu;
    {
        const bool branch_taken_0x5e4c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4C9Cu;
        // 0x5e4ca0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4c9c) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4CA4u;
label_5e4ca4:
    // 0x5e4ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4CA4u;
    {
        const bool branch_taken_0x5e4ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4CA4u;
        // 0x5e4ca8: 0x3c056871  lui         $a1, 0x6871 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26737 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4ca4) {
            ctx->pc = 0x5E4CB0u;
            goto label_5e4cb0;
        }
    }
    ctx->pc = 0x5E4CACu;
label_5e4cac:
    // 0x5e4cac: 0x3c056b71  lui         $a1, 0x6B71
    ctx->pc = 0x5e4cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27505 << 16));
label_5e4cb0:
    // 0x5e4cb0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5e4cb4:
    // 0x5e4cb4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4cb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4cb8: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4CB8u;
    SET_GPR_U32(ctx, 31, 0x5E4CC0u);
    ctx->pc = 0x5E4CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4CB8u;
    // 0x5e4cbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4CB8u, 0x5E4CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4CC0u;
label_5e4cc0:
    // 0x5e4cc0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5E4CC0u;
    {
        const bool branch_taken_0x5e4cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4CC0u;
        // 0x5e4cc4: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4cc0) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4CC8u;
label_5e4cc8:
    // 0x5e4cc8: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4CC8u;
    SET_GPR_U32(ctx, 31, 0x5E4CD0u);
    ctx->pc = 0x5E4CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4CC8u;
    // 0x5e4ccc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4CC8u, 0x5E4CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4CD0u;
label_5e4cd0:
    // 0x5e4cd0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4cd4: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4CD4u;
    SET_GPR_U32(ctx, 31, 0x5E4CDCu);
    ctx->pc = 0x5E4CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4CD4u;
    // 0x5e4cd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4CD4u, 0x5E4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4CDCu;
label_5e4cdc:
    // 0x5e4cdc: 0x3c066470  lui         $a2, 0x6470
    ctx->pc = 0x5e4cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25712 << 16));
    // 0x5e4ce0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4ce8: 0x34c66467  ori         $a2, $a2, 0x6467
    ctx->pc = 0x5e4ce8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25703);
    // 0x5e4cec: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4CECu;
    SET_GPR_U32(ctx, 31, 0x5E4CF4u);
    ctx->pc = 0x5E4CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4CECu;
    // 0x5e4cf0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4CECu, 0x5E4CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4CF4u;
label_5e4cf4:
    // 0x5e4cf4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4cf8: 0x3c056470  lui         $a1, 0x6470
    ctx->pc = 0x5e4cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25712 << 16));
    // 0x5e4cfc: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4d00: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4D00u;
    SET_GPR_U32(ctx, 31, 0x5E4D08u);
    ctx->pc = 0x5E4D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4D00u;
    // 0x5e4d04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4D00u, 0x5E4D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4D08u;
label_5e4d08:
    // 0x5e4d08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e4d0c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e4d10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E4D10u;
    {
        const bool branch_taken_0x5e4d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D10u;
        // 0x5e4d14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d10) {
            ctx->pc = 0x5E4D28u;
            goto label_5e4d28;
        }
    }
    ctx->pc = 0x5E4D18u;
    // 0x5e4d18: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E4D18u;
    SET_GPR_U32(ctx, 31, 0x5E4D20u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E4D18u, 0x5E4D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4D20u;
label_5e4d20:
    // 0x5e4d20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4D20u;
    {
        const bool branch_taken_0x5e4d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D20u;
        // 0x5e4d24: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d20) {
            ctx->pc = 0x5E4D2Cu;
            goto label_5e4d2c;
        }
    }
    ctx->pc = 0x5E4D28u;
label_5e4d28:
    // 0x5e4d28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e4d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e4d2c:
    // 0x5e4d2c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5E4D2Cu;
    {
        const bool branch_taken_0x5e4d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D2Cu;
        // 0x5e4d30: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d2c) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4D34u;
label_5e4d34:
    // 0x5e4d34: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E4D34u;
    SET_GPR_U32(ctx, 31, 0x5E4D3Cu);
    ctx->pc = 0x5E4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4D34u;
    // 0x5e4d38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E4D34u, 0x5E4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4D3Cu;
label_5e4d3c:
    // 0x5e4d3c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5E4D3Cu;
    {
        const bool branch_taken_0x5e4d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D3Cu;
        // 0x5e4d40: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d3c) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4D44u;
label_5e4d44:
    // 0x5e4d44: 0x26e40001  addiu       $a0, $s7, 0x1
    ctx->pc = 0x5e4d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x5e4d48: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5E4D48u;
    SET_GPR_U32(ctx, 31, 0x5E4D50u);
    ctx->pc = 0x5E4D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4D48u;
    // 0x5e4d4c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5E4D48u, 0x5E4D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4D50u;
label_5e4d50:
    // 0x5e4d50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e4d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4d54: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5e4d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e4d58: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x5e4d58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x5e4d5c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E4D5Cu;
    {
        const bool branch_taken_0x5e4d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e4d5c) {
            ctx->pc = 0x5E4D74u;
            goto label_5e4d74;
        }
    }
    ctx->pc = 0x5E4D64u;
    // 0x5e4d64: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5e4d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5e4d68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5e4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4d6c: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5E4D6Cu;
    {
        const bool branch_taken_0x5e4d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D6Cu;
        // 0x5e4d70: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d6c) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4D74u;
label_5e4d74:
    // 0x5e4d74: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4D74u;
    SET_GPR_U32(ctx, 31, 0x5E4D7Cu);
    ctx->pc = 0x5E4D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4D74u;
    // 0x5e4d78: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4D74u, 0x5E4D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4D7Cu;
label_5e4d7c:
    // 0x5e4d7c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4d80: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4D80u;
    SET_GPR_U32(ctx, 31, 0x5E4D88u);
    ctx->pc = 0x5E4D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4D80u;
    // 0x5e4d84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4D80u, 0x5E4D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4D88u;
label_5e4d88:
    // 0x5e4d88: 0x3c067264  lui         $a2, 0x7264
    ctx->pc = 0x5e4d88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29284 << 16));
    // 0x5e4d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4d90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4d94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5E4D94u;
    {
        const bool branch_taken_0x5e4d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D94u;
        // 0x5e4d98: 0x34c66367  ori         $a2, $a2, 0x6367 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d94) {
            ctx->pc = 0x5E4DD0u;
            goto label_5e4dd0;
        }
    }
    ctx->pc = 0x5E4D9Cu;
label_5e4d9c:
    // 0x5e4d9c: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x5E4D9Cu;
    {
        const bool branch_taken_0x5e4d9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4D9Cu;
        // 0x5e4da0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4d9c) {
            ctx->pc = 0x5E4E0Cu;
            goto label_5e4e0c;
        }
    }
    ctx->pc = 0x5E4DA4u;
    // 0x5e4da4: 0x1480001a  bnez        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5E4DA4u;
    {
        const bool branch_taken_0x5e4da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4DA4u;
        // 0x5e4da8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4da4) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4DACu;
    // 0x5e4dac: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4DACu;
    SET_GPR_U32(ctx, 31, 0x5E4DB4u);
    ctx->pc = 0x5E4DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4DACu;
    // 0x5e4db0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4DACu, 0x5E4DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4DB4u;
label_5e4db4:
    // 0x5e4db4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4db8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4DB8u;
    SET_GPR_U32(ctx, 31, 0x5E4DC0u);
    ctx->pc = 0x5E4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4DB8u;
    // 0x5e4dbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4DB8u, 0x5E4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4DC0u;
label_5e4dc0:
    // 0x5e4dc0: 0x3c066170  lui         $a2, 0x6170
    ctx->pc = 0x5e4dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24944 << 16));
    // 0x5e4dc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4dc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4dcc: 0x34c66f67  ori         $a2, $a2, 0x6F67
    ctx->pc = 0x5e4dccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28519);
label_5e4dd0:
    // 0x5e4dd0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4DD0u;
    SET_GPR_U32(ctx, 31, 0x5E4DD8u);
    ctx->pc = 0x5E4DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4DD0u;
    // 0x5e4dd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4DD0u, 0x5E4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4DD8u;
label_5e4dd8:
    // 0x5e4dd8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5E4DD8u;
    {
        const bool branch_taken_0x5e4dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4DD8u;
        // 0x5e4ddc: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4dd8) {
            ctx->pc = 0x5E4E10u;
            goto label_5e4e10;
        }
    }
    ctx->pc = 0x5E4DE0u;
label_5e4de0:
    // 0x5e4de0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4DE0u;
    SET_GPR_U32(ctx, 31, 0x5E4DE8u);
    ctx->pc = 0x5E4DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4DE0u;
    // 0x5e4de4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4DE0u, 0x5E4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4DE8u;
label_5e4de8:
    // 0x5e4de8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e4de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e4dec: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4DECu;
    SET_GPR_U32(ctx, 31, 0x5E4DF4u);
    ctx->pc = 0x5E4DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4DECu;
    // 0x5e4df0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4DECu, 0x5E4DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4DF4u;
label_5e4df4:
    // 0x5e4df4: 0x3c067462  lui         $a2, 0x7462
    ctx->pc = 0x5e4df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29794 << 16));
    // 0x5e4df8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4dfc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4e00: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e4e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e4e04: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4E04u;
    SET_GPR_U32(ctx, 31, 0x5E4E0Cu);
    ctx->pc = 0x5E4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4E04u;
    // 0x5e4e08: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4E04u, 0x5E4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4E0Cu;
label_5e4e0c:
    // 0x5e4e0c: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x5e4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_5e4e10:
    // 0x5e4e10: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x5e4e10u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5e4e14:
    // 0x5e4e14: 0x2f6182b  sltu        $v1, $s7, $s6
    ctx->pc = 0x5e4e14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x5e4e18: 0x1460f9bd  bnez        $v1, . + 4 + (-0x643 << 2)
    ctx->pc = 0x5E4E18u;
    {
        const bool branch_taken_0x5e4e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e4e18) {
            ctx->pc = 0x5E3510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e3510;
        }
    }
    ctx->pc = 0x5E4E20u;
label_5e4e20:
    // 0x5e4e20: 0x3c027966  lui         $v0, 0x7966
    ctx->pc = 0x5e4e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
    // 0x5e4e24: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x5e4e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x5e4e28: 0x12620153  beq         $s3, $v0, . + 4 + (0x153 << 2)
    ctx->pc = 0x5E4E28u;
    {
        const bool branch_taken_0x5e4e28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E28u;
        // 0x5e4e2c: 0x53102a  slt         $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e28) {
            ctx->pc = 0x5E5378u;
            goto label_5e5378;
        }
    }
    ctx->pc = 0x5E4E30u;
    // 0x5e4e30: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E4E30u;
    {
        const bool branch_taken_0x5e4e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E30u;
        // 0x5e4e34: 0x3c02796b  lui         $v0, 0x796B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e30) {
            ctx->pc = 0x5E4E78u;
            goto label_5e4e78;
        }
    }
    ctx->pc = 0x5E4E38u;
    // 0x5e4e38: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e4e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x5e4e3c: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x5e4e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x5e4e40: 0x1262005c  beq         $s3, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x5E4E40u;
    {
        const bool branch_taken_0x5e4e40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E40u;
        // 0x5e4e44: 0x53102a  slt         $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e40) {
            ctx->pc = 0x5E4FB4u;
            goto label_5e4fb4;
        }
    }
    ctx->pc = 0x5E4E48u;
    // 0x5e4e48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E4E48u;
    {
        const bool branch_taken_0x5e4e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E48u;
        // 0x5e4e4c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e48) {
            ctx->pc = 0x5E4E64u;
            goto label_5e4e64;
        }
    }
    ctx->pc = 0x5E4E50u;
    // 0x5e4e50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e4e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4e54: 0x12620207  beq         $s3, $v0, . + 4 + (0x207 << 2)
    ctx->pc = 0x5E4E54u;
    {
        const bool branch_taken_0x5e4e54 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E54u;
        // 0x5e4e58: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e54) {
            ctx->pc = 0x5E5674u;
            goto label_5e5674;
        }
    }
    ctx->pc = 0x5E4E5Cu;
    // 0x5e4e5c: 0x10000219  b           . + 4 + (0x219 << 2)
    ctx->pc = 0x5E4E5Cu;
    {
        const bool branch_taken_0x5e4e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E5Cu;
        // 0x5e4e60: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e5c) {
            ctx->pc = 0x5E56C4u;
            goto label_5e56c4;
        }
    }
    ctx->pc = 0x5E4E64u;
label_5e4e64:
    // 0x5e4e64: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x5e4e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x5e4e68: 0x12620013  beq         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E4E68u;
    {
        const bool branch_taken_0x5e4e68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E68u;
        // 0x5e4e6c: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e68) {
            ctx->pc = 0x5E4EB8u;
            goto label_5e4eb8;
        }
    }
    ctx->pc = 0x5E4E70u;
    // 0x5e4e70: 0x10000214  b           . + 4 + (0x214 << 2)
    ctx->pc = 0x5E4E70u;
    {
        const bool branch_taken_0x5e4e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E70u;
        // 0x5e4e74: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e70) {
            ctx->pc = 0x5E56C4u;
            goto label_5e56c4;
        }
    }
    ctx->pc = 0x5E4E78u;
label_5e4e78:
    // 0x5e4e78: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x5e4e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x5e4e7c: 0x126200f0  beq         $s3, $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x5E4E7Cu;
    {
        const bool branch_taken_0x5e4e7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E7Cu;
        // 0x5e4e80: 0x53102a  slt         $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e7c) {
            ctx->pc = 0x5E5240u;
            goto label_5e5240;
        }
    }
    ctx->pc = 0x5E4E84u;
    // 0x5e4e84: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E4E84u;
    {
        const bool branch_taken_0x5e4e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E84u;
        // 0x5e4e88: 0x3c027970  lui         $v0, 0x7970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31088 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e84) {
            ctx->pc = 0x5E4EA4u;
            goto label_5e4ea4;
        }
    }
    ctx->pc = 0x5E4E8Cu;
    // 0x5e4e8c: 0x3c027969  lui         $v0, 0x7969
    ctx->pc = 0x5e4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31081 << 16));
    // 0x5e4e90: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x5e4e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x5e4e94: 0x126200a7  beq         $s3, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5E4E94u;
    {
        const bool branch_taken_0x5e4e94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E94u;
        // 0x5e4e98: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e94) {
            ctx->pc = 0x5E5134u;
            goto label_5e5134;
        }
    }
    ctx->pc = 0x5E4E9Cu;
    // 0x5e4e9c: 0x10000209  b           . + 4 + (0x209 << 2)
    ctx->pc = 0x5E4E9Cu;
    {
        const bool branch_taken_0x5e4e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4E9Cu;
        // 0x5e4ea0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4e9c) {
            ctx->pc = 0x5E56C4u;
            goto label_5e56c4;
        }
    }
    ctx->pc = 0x5E4EA4u;
label_5e4ea4:
    // 0x5e4ea4: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x5e4ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x5e4ea8: 0x1262011b  beq         $s3, $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x5E4EA8u;
    {
        const bool branch_taken_0x5e4ea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E4EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4EA8u;
        // 0x5e4eac: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4ea8) {
            ctx->pc = 0x5E5318u;
            goto label_5e5318;
        }
    }
    ctx->pc = 0x5E4EB0u;
    // 0x5e4eb0: 0x10000204  b           . + 4 + (0x204 << 2)
    ctx->pc = 0x5E4EB0u;
    {
        const bool branch_taken_0x5e4eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4EB0u;
        // 0x5e4eb4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4eb0) {
            ctx->pc = 0x5E56C4u;
            goto label_5e56c4;
        }
    }
    ctx->pc = 0x5E4EB8u;
label_5e4eb8:
    // 0x5e4eb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4ebc: 0x4600cb86  mov.s       $f14, $f25
    ctx->pc = 0x5e4ebcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    // 0x5e4ec0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4ec0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4ec4: 0xc1789d6  jal         func_5E2758
    ctx->pc = 0x5E4EC4u;
    SET_GPR_U32(ctx, 31, 0x5E4ECCu);
    ctx->pc = 0x5E4EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4EC4u;
    // 0x5e4ec8: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2758u, 0x5E4EC4u, 0x5E4ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4ECCu;
label_5e4ecc:
    // 0x5e4ecc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5e4eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e4ed0: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x5e4ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x5e4ed4: 0xc173f2a  jal         func_5CFCA8
    ctx->pc = 0x5E4ED4u;
    SET_GPR_U32(ctx, 31, 0x5E4EDCu);
    ctx->pc = 0x5E4ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4ED4u;
    // 0x5e4ed8: 0xafa50018  sw          $a1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFCA8u, 0x5E4ED4u, 0x5E4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4EDCu;
label_5e4edc:
    // 0x5e4edc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E4EDCu;
    {
        const bool branch_taken_0x5e4edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e4edc) {
            ctx->pc = 0x5E4F1Cu;
            goto label_5e4f1c;
        }
    }
    ctx->pc = 0x5E4EE4u;
    // 0x5e4ee4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4EE4u;
    SET_GPR_U32(ctx, 31, 0x5E4EECu);
    ctx->pc = 0x5E4EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4EE4u;
    // 0x5e4ee8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4EE4u, 0x5E4EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4EECu;
label_5e4eec:
    // 0x5e4eec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4ef0: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4EF0u;
    SET_GPR_U32(ctx, 31, 0x5E4EF8u);
    ctx->pc = 0x5E4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4EF0u;
    // 0x5e4ef4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4EF0u, 0x5E4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4EF8u;
label_5e4ef8:
    // 0x5e4ef8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5e4ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e4efc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4f00: 0x3c066879  lui         $a2, 0x6879
    ctx->pc = 0x5e4f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26745 << 16));
    // 0x5e4f04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4f08: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x5e4f08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x5e4f0c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4f0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4f10: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x5e4f10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5e4f14: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4F14u;
    SET_GPR_U32(ctx, 31, 0x5E4F1Cu);
    ctx->pc = 0x5E4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4F14u;
    // 0x5e4f18: 0x34c67567  ori         $a2, $a2, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4F14u, 0x5E4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4F1Cu;
label_5e4f1c:
    // 0x5e4f1c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e4f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e4f20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e4f20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e4f24: 0x0  nop
    ctx->pc = 0x5e4f24u;
    // NOP
    // 0x5e4f28: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x5e4f28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e4f2c: 0x0  nop
    ctx->pc = 0x5e4f2cu;
    // NOP
    // 0x5e4f30: 0x450001e3  bc1f        . + 4 + (0x1E3 << 2)
    ctx->pc = 0x5E4F30u;
    {
        const bool branch_taken_0x5e4f30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E4F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4F30u;
        // 0x5e4f34: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4f30) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E4F38u;
    // 0x5e4f38: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E4F38u;
    SET_GPR_U32(ctx, 31, 0x5E4F40u);
    ctx->pc = 0x5E4F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4F38u;
    // 0x5e4f3c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E4F38u, 0x5E4F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4F40u;
label_5e4f40:
    // 0x5e4f40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4f44: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E4F44u;
    SET_GPR_U32(ctx, 31, 0x5E4F4Cu);
    ctx->pc = 0x5E4F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4F44u;
    // 0x5e4f48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E4F44u, 0x5E4F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4F4Cu;
label_5e4f4c:
    // 0x5e4f4c: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x5e4f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x5e4f50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e4f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4f54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e4f54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e4f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4f5c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E4F5Cu;
    SET_GPR_U32(ctx, 31, 0x5E4F64u);
    ctx->pc = 0x5E4F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4F5Cu;
    // 0x5e4f60: 0x34c67567  ori         $a2, $a2, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E4F5Cu, 0x5E4F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4F64u;
label_5e4f64:
    // 0x5e4f64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e4f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4f68: 0x3c057472  lui         $a1, 0x7472
    ctx->pc = 0x5e4f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29810 << 16));
    // 0x5e4f6c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e4f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e4f70: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E4F70u;
    SET_GPR_U32(ctx, 31, 0x5E4F78u);
    ctx->pc = 0x5E4F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4F70u;
    // 0x5e4f74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E4F70u, 0x5E4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4F78u;
label_5e4f78:
    // 0x5e4f78: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x5e4f78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x5e4f7c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5e4f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4f80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e4f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e4f84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e4f84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4f88: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e4f88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e4f8c: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e4f8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e4f90: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e4f90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e4f94: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E4F94u;
    SET_GPR_U32(ctx, 31, 0x5E4F9Cu);
    ctx->pc = 0x5E4F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4F94u;
    // 0x5e4f98: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E4F94u, 0x5E4F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4F9Cu;
label_5e4f9c:
    // 0x5e4f9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e4f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e4fa0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e4fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e4fa4: 0x144001a8  bnez        $v0, . + 4 + (0x1A8 << 2)
    ctx->pc = 0x5E4FA4u;
    {
        const bool branch_taken_0x5e4fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4FA4u;
        // 0x5e4fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4fa4) {
            ctx->pc = 0x5E5648u;
            goto label_5e5648;
        }
    }
    ctx->pc = 0x5E4FACu;
    // 0x5e4fac: 0x100001ab  b           . + 4 + (0x1AB << 2)
    ctx->pc = 0x5E4FACu;
    {
        const bool branch_taken_0x5e4fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4FACu;
        // 0x5e4fb0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4fac) {
            ctx->pc = 0x5E565Cu;
            goto label_5e565c;
        }
    }
    ctx->pc = 0x5E4FB4u;
label_5e4fb4:
    // 0x5e4fb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e4fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4fb8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4fb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4fbc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e4fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e4fc0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e4fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e4fc4: 0xc1788d0  jal         func_5E2340
    ctx->pc = 0x5E4FC4u;
    SET_GPR_U32(ctx, 31, 0x5E4FCCu);
    ctx->pc = 0x5E4FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4FC4u;
    // 0x5e4fc8: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2340u, 0x5E4FC4u, 0x5E4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4FCCu;
label_5e4fcc:
    // 0x5e4fcc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5e4fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e4fd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e4fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e4fd4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e4fd4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e4fd8: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x5e4fd8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x5e4fdc: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x5e4fdcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x5e4fe0: 0xc178920  jal         func_5E2480
    ctx->pc = 0x5E4FE0u;
    SET_GPR_U32(ctx, 31, 0x5E4FE8u);
    ctx->pc = 0x5E4FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E4FE0u;
    // 0x5e4fe4: 0x4600d3c6  mov.s       $f15, $f26 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2480u, 0x5E4FE0u, 0x5E4FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E4FE8u;
label_5e4fe8:
    // 0x5e4fe8: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x5e4fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e4fec: 0x0  nop
    ctx->pc = 0x5e4fecu;
    // NOP
    // 0x5e4ff0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5E4FF0u;
    {
        const bool branch_taken_0x5e4ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E4FF0u;
        // 0x5e4ff4: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e4ff0) {
            ctx->pc = 0x5E4FFCu;
            goto label_5e4ffc;
        }
    }
    ctx->pc = 0x5E4FF8u;
    // 0x5e4ff8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5e4ff8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5e4ffc:
    // 0x5e4ffc: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5e4ffcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5e5000: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x5e5000u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5004: 0x4600a864  .word       0x4600A864                   # cvt.w.s     $f1, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e5008: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e5008u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e500c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5010: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5e5010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5014: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5014u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e5018: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x5e5018u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e501c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e501cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e5020: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5e5020u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5e5024: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5e5024u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5e5028: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E5028u;
    SET_GPR_U32(ctx, 31, 0x5E5030u);
    ctx->pc = 0x5E502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5028u;
    // 0x5e502c: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E5028u, 0x5E5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5030u;
label_5e5030:
    // 0x5e5030: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x5e5030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5034: 0x0  nop
    ctx->pc = 0x5e5034u;
    // NOP
    // 0x5e5038: 0x450001a1  bc1f        . + 4 + (0x1A1 << 2)
    ctx->pc = 0x5E5038u;
    {
        const bool branch_taken_0x5e5038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5038u;
        // 0x5e503c: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5038) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5040u;
    // 0x5e5040: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5040u;
    SET_GPR_U32(ctx, 31, 0x5E5048u);
    ctx->pc = 0x5E5044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5040u;
    // 0x5e5044: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5040u, 0x5E5048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5048u;
label_5e5048:
    // 0x5e5048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e5048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e504c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E504Cu;
    SET_GPR_U32(ctx, 31, 0x5E5054u);
    ctx->pc = 0x5E5050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E504Cu;
    // 0x5e5050: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E504Cu, 0x5E5054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5054u;
label_5e5054:
    // 0x5e5054: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x5e5054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x5e5058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e505c: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e505cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e5060: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e5060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5064: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5064u;
    SET_GPR_U32(ctx, 31, 0x5E506Cu);
    ctx->pc = 0x5E5068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5064u;
    // 0x5e5068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5064u, 0x5E506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E506Cu;
label_5e506c:
    // 0x5e506c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E506Cu;
    SET_GPR_U32(ctx, 31, 0x5E5074u);
    ctx->pc = 0x5E5070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E506Cu;
    // 0x5e5070: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E506Cu, 0x5E5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5074u;
label_5e5074:
    // 0x5e5074: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e5074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5078: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5078u;
    SET_GPR_U32(ctx, 31, 0x5E5080u);
    ctx->pc = 0x5E507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5078u;
    // 0x5e507c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5078u, 0x5E5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5080u;
label_5e5080:
    // 0x5e5080: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x5e5080u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x5e5084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5088: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e5088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e508c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e508cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5090: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5090u;
    SET_GPR_U32(ctx, 31, 0x5E5098u);
    ctx->pc = 0x5E5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5090u;
    // 0x5e5094: 0x34c66367  ori         $a2, $a2, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5090u, 0x5E5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5098u;
label_5e5098:
    // 0x5e5098: 0x3c057450  lui         $a1, 0x7450
    ctx->pc = 0x5e5098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29776 << 16));
    // 0x5e509c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e509cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e50a0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e50a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e50a4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E50A4u;
    SET_GPR_U32(ctx, 31, 0x5E50ACu);
    ctx->pc = 0x5E50A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E50A4u;
    // 0x5e50a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E50A4u, 0x5E50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E50ACu;
label_5e50ac:
    // 0x5e50ac: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x5e50acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e50b0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5e50b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e50b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e50b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e50b8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5e50b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e50bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e50bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e50c0: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5e50c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e50c4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e50c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e50c8: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E50C8u;
    SET_GPR_U32(ctx, 31, 0x5E50D0u);
    ctx->pc = 0x5E50CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E50C8u;
    // 0x5e50cc: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E50C8u, 0x5E50D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E50D0u;
label_5e50d0:
    // 0x5e50d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e50d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e50d4: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e50d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e50d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E50D8u;
    {
        const bool branch_taken_0x5e50d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E50D8u;
        // 0x5e50dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e50d8) {
            ctx->pc = 0x5E50F0u;
            goto label_5e50f0;
        }
    }
    ctx->pc = 0x5E50E0u;
    // 0x5e50e0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E50E0u;
    SET_GPR_U32(ctx, 31, 0x5E50E8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E50E0u, 0x5E50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E50E8u;
label_5e50e8:
    // 0x5e50e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E50E8u;
    {
        const bool branch_taken_0x5e50e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E50E8u;
        // 0x5e50ec: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e50e8) {
            ctx->pc = 0x5E50F4u;
            goto label_5e50f4;
        }
    }
    ctx->pc = 0x5E50F0u;
label_5e50f0:
    // 0x5e50f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e50f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e50f4:
    // 0x5e50f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E50F4u;
    {
        const bool branch_taken_0x5e50f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E50F4u;
        // 0x5e50f8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e50f4) {
            ctx->pc = 0x5E5104u;
            goto label_5e5104;
        }
    }
    ctx->pc = 0x5E50FCu;
    // 0x5e50fc: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E50FCu;
    SET_GPR_U32(ctx, 31, 0x5E5104u);
    ctx->pc = 0x5E5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E50FCu;
    // 0x5e5100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E50FCu, 0x5E5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5104u;
label_5e5104:
    // 0x5e5104: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x5e5104u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x5e5108: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e5108u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e510c: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x5e510cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x5e5110: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x5e5110u;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x5e5114: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e5114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e5118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e511c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e511cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e5120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5124: 0xc1bdcde  jal         func_6F7378
    ctx->pc = 0x5E5124u;
    SET_GPR_U32(ctx, 31, 0x5E512Cu);
    ctx->pc = 0x5E5128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5124u;
    // 0x5e5128: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7378u, 0x5E5124u, 0x5E512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E512Cu;
label_5e512c:
    // 0x5e512c: 0x10000164  b           . + 4 + (0x164 << 2)
    ctx->pc = 0x5E512Cu;
    {
        const bool branch_taken_0x5e512c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E512Cu;
        // 0x5e5130: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e512c) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5134u;
label_5e5134:
    // 0x5e5134: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x5E5134u;
    SET_GPR_U32(ctx, 31, 0x5E513Cu);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x5E5134u, 0x5E513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E513Cu;
label_5e513c:
    // 0x5e513c: 0x4617b501  sub.s       $f20, $f22, $f23
    ctx->pc = 0x5e513cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[22], ctx->f[23]);
    // 0x5e5140: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e5140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5144: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x5e5144u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x5e5148: 0xc178a88  jal         func_5E2A20
    ctx->pc = 0x5E5148u;
    SET_GPR_U32(ctx, 31, 0x5E5150u);
    ctx->pc = 0x5E514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5148u;
    // 0x5e514c: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2A20u, 0x5E5148u, 0x5E5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5150u;
label_5e5150:
    // 0x5e5150: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e5150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e5154: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e5158: 0x0  nop
    ctx->pc = 0x5e5158u;
    // NOP
    // 0x5e515c: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x5e515cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5160: 0x0  nop
    ctx->pc = 0x5e5160u;
    // NOP
    // 0x5e5164: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x5E5164u;
    {
        const bool branch_taken_0x5e5164 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5164u;
        // 0x5e5168: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5164) {
            ctx->pc = 0x5E5220u;
            goto label_5e5220;
        }
    }
    ctx->pc = 0x5E516Cu;
    // 0x5e516c: 0x3c056464  lui         $a1, 0x6464
    ctx->pc = 0x5e516cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25700 << 16));
    // 0x5e5170: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5174: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E5174u;
    SET_GPR_U32(ctx, 31, 0x5E517Cu);
    ctx->pc = 0x5E5178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5174u;
    // 0x5e5178: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E5174u, 0x5E517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E517Cu;
label_5e517c:
    // 0x5e517c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E517Cu;
    SET_GPR_U32(ctx, 31, 0x5E5184u);
    ctx->pc = 0x5E5180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E517Cu;
    // 0x5e5180: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E517Cu, 0x5E5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5184u;
label_5e5184:
    // 0x5e5184: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e5184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5188: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5188u;
    SET_GPR_U32(ctx, 31, 0x5E5190u);
    ctx->pc = 0x5E518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5188u;
    // 0x5e518c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5188u, 0x5E5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5190u;
label_5e5190:
    // 0x5e5190: 0x3c067469  lui         $a2, 0x7469
    ctx->pc = 0x5e5190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29801 << 16));
    // 0x5e5194: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e5194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5198: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e519c: 0x34c67367  ori         $a2, $a2, 0x7367
    ctx->pc = 0x5e519cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
    // 0x5e51a0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E51A0u;
    SET_GPR_U32(ctx, 31, 0x5E51A8u);
    ctx->pc = 0x5E51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E51A0u;
    // 0x5e51a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E51A0u, 0x5E51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E51A8u;
label_5e51a8:
    // 0x5e51a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E51A8u;
    SET_GPR_U32(ctx, 31, 0x5E51B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E51A8u, 0x5E51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E51B0u;
label_5e51b0:
    // 0x5e51b0: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E51B0u;
    SET_GPR_U32(ctx, 31, 0x5E51B8u);
    ctx->pc = 0x5E51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E51B0u;
    // 0x5e51b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E51B0u, 0x5E51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E51B8u;
label_5e51b8:
    // 0x5e51b8: 0x3c056f70  lui         $a1, 0x6F70
    ctx->pc = 0x5e51b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28528 << 16));
    // 0x5e51bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e51bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e51c0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e51c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e51c4: 0xc190298  jal         func_640A60
    ctx->pc = 0x5E51C4u;
    SET_GPR_U32(ctx, 31, 0x5E51CCu);
    ctx->pc = 0x5E51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E51C4u;
    // 0x5e51c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x5E51C4u, 0x5E51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E51CCu;
label_5e51cc:
    // 0x5e51cc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e51ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e51d0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e51d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e51d4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5e51d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e51d8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5e51d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e51dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e51dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e51e0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e51e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e51e4: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E51E4u;
    SET_GPR_U32(ctx, 31, 0x5E51ECu);
    ctx->pc = 0x5E51E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E51E4u;
    // 0x5e51e8: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E51E4u, 0x5E51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E51ECu;
label_5e51ec:
    // 0x5e51ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e51f0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e51f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E51F4u;
    {
        const bool branch_taken_0x5e51f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E51F4u;
        // 0x5e51f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e51f4) {
            ctx->pc = 0x5E520Cu;
            goto label_5e520c;
        }
    }
    ctx->pc = 0x5E51FCu;
    // 0x5e51fc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E51FCu;
    SET_GPR_U32(ctx, 31, 0x5E5204u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E51FCu, 0x5E5204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5204u;
label_5e5204:
    // 0x5e5204: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5204u;
    {
        const bool branch_taken_0x5e5204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5204u;
        // 0x5e5208: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5204) {
            ctx->pc = 0x5E5210u;
            goto label_5e5210;
        }
    }
    ctx->pc = 0x5E520Cu;
label_5e520c:
    // 0x5e520c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e520cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e5210:
    // 0x5e5210: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E5210u;
    {
        const bool branch_taken_0x5e5210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5210u;
        // 0x5e5214: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5210) {
            ctx->pc = 0x5E5220u;
            goto label_5e5220;
        }
    }
    ctx->pc = 0x5E5218u;
    // 0x5e5218: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5218u;
    SET_GPR_U32(ctx, 31, 0x5E5220u);
    ctx->pc = 0x5E521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5218u;
    // 0x5e521c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5218u, 0x5E5220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5220u;
label_5e5220:
    // 0x5e5220: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5224: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5224u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e5228: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5228u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e522c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x5e522cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e5230: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x5E5230u;
    {
        const bool branch_taken_0x5e5230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5230u;
        // 0x5e5234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5230) {
            ctx->pc = 0x5E5578u;
            goto label_5e5578;
        }
    }
    ctx->pc = 0x5E5238u;
    // 0x5e5238: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x5E5238u;
    {
        const bool branch_taken_0x5e5238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5238u;
        // 0x5e523c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5238) {
            ctx->pc = 0x5E558Cu;
            goto label_5e558c;
        }
    }
    ctx->pc = 0x5E5240u;
label_5e5240:
    // 0x5e5240: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e5240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e5244: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e5248: 0x0  nop
    ctx->pc = 0x5e5248u;
    // NOP
    // 0x5e524c: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5e524cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5250: 0x0  nop
    ctx->pc = 0x5e5250u;
    // NOP
    // 0x5e5254: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5E5254u;
    {
        const bool branch_taken_0x5e5254 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5254u;
        // 0x5e5258: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5254) {
            ctx->pc = 0x5E5290u;
            goto label_5e5290;
        }
    }
    ctx->pc = 0x5E525Cu;
    // 0x5e525c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E525Cu;
    SET_GPR_U32(ctx, 31, 0x5E5264u);
    ctx->pc = 0x5E5260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E525Cu;
    // 0x5e5260: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E525Cu, 0x5E5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5264u;
label_5e5264:
    // 0x5e5264: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e5264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e5268: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5268u;
    SET_GPR_U32(ctx, 31, 0x5E5270u);
    ctx->pc = 0x5E526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5268u;
    // 0x5e526c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5268u, 0x5E5270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5270u;
label_5e5270:
    // 0x5e5270: 0x3c066274  lui         $a2, 0x6274
    ctx->pc = 0x5e5270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25204 << 16));
    // 0x5e5274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5278: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e527c: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e527cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e5280: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5280u;
    SET_GPR_U32(ctx, 31, 0x5E5288u);
    ctx->pc = 0x5E5284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5280u;
    // 0x5e5284: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5280u, 0x5E5288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5288u;
label_5e5288:
    // 0x5e5288: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x5E5288u;
    {
        const bool branch_taken_0x5e5288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5288u;
        // 0x5e528c: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5288) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5290u;
label_5e5290:
    // 0x5e5290: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E5290u;
    {
        const bool branch_taken_0x5e5290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5290u;
        // 0x5e5294: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5290) {
            ctx->pc = 0x5E52B8u;
            goto label_5e52b8;
        }
    }
    ctx->pc = 0x5E5298u;
    // 0x5e5298: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x5e5298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5e529c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E529Cu;
    {
        const bool branch_taken_0x5e529c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E529Cu;
        // 0x5e52a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e529c) {
            ctx->pc = 0x5E52C0u;
            goto label_5e52c0;
        }
    }
    ctx->pc = 0x5E52A4u;
    // 0x5e52a4: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x5e52a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x5e52a8: 0xc178b9e  jal         func_5E2E78
    ctx->pc = 0x5E52A8u;
    SET_GPR_U32(ctx, 31, 0x5E52B0u);
    ctx->pc = 0x5E52ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E52A8u;
    // 0x5e52ac: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2E78u, 0x5E52A8u, 0x5E52B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E52B0u;
label_5e52b0:
    // 0x5e52b0: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x5E52B0u;
    {
        const bool branch_taken_0x5e52b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E52B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E52B0u;
        // 0x5e52b4: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e52b0) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E52B8u;
label_5e52b8:
    // 0x5e52b8: 0x10800101  beqz        $a0, . + 4 + (0x101 << 2)
    ctx->pc = 0x5E52B8u;
    {
        const bool branch_taken_0x5e52b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E52B8u;
        // 0x5e52bc: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e52b8) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E52C0u;
label_5e52c0:
    // 0x5e52c0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e52c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e52c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e52c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e52c8: 0x0  nop
    ctx->pc = 0x5e52c8u;
    // NOP
    // 0x5e52cc: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x5e52ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e52d0: 0x0  nop
    ctx->pc = 0x5e52d0u;
    // NOP
    // 0x5e52d4: 0x450000f9  bc1f        . + 4 + (0xF9 << 2)
    ctx->pc = 0x5E52D4u;
    {
        const bool branch_taken_0x5e52d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E52D4u;
        // 0x5e52d8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e52d4) {
            ctx->pc = 0x5E56BCu;
            goto label_5e56bc;
        }
    }
    ctx->pc = 0x5E52DCu;
    // 0x5e52dc: 0x4600b024  .word       0x4600B024                   # cvt.w.s     $f0, $f22 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e52dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[22]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e52e0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e52e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e52e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5e52e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e52e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e52e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e52ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e52ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e52f0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e52f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e52f4: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E52F4u;
    SET_GPR_U32(ctx, 31, 0x5E52FCu);
    ctx->pc = 0x5E52F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E52F4u;
    // 0x5e52f8: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E52F4u, 0x5E52FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E52FCu;
label_5e52fc:
    // 0x5e52fc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5e52fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5300: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x5e5300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5e5304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e5304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5308: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E5308u;
    SET_GPR_U32(ctx, 31, 0x5E5310u);
    ctx->pc = 0x5E530Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5308u;
    // 0x5e530c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E5308u, 0x5E5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5310u;
label_5e5310:
    // 0x5e5310: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x5E5310u;
    {
        const bool branch_taken_0x5e5310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5310u;
        // 0x5e5314: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5310) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5318u;
label_5e5318:
    // 0x5e5318: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5318u;
    {
        const bool branch_taken_0x5e5318 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5318u;
        // 0x5e531c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5318) {
            ctx->pc = 0x5E533Cu;
            goto label_5e533c;
        }
    }
    ctx->pc = 0x5E5320u;
    // 0x5e5320: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E5320u;
    {
        const bool branch_taken_0x5e5320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5320u;
        // 0x5e5324: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5320) {
            ctx->pc = 0x5E533Cu;
            goto label_5e533c;
        }
    }
    ctx->pc = 0x5E5328u;
    // 0x5e5328: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5e5328u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5e532c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x5e532cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e5330: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x5e5330u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x5e5334: 0xc178abe  jal         func_5E2AF8
    ctx->pc = 0x5E5334u;
    SET_GPR_U32(ctx, 31, 0x5E533Cu);
    ctx->pc = 0x5E5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5334u;
    // 0x5e5338: 0x4600bb86  mov.s       $f14, $f23 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2AF8u, 0x5E5334u, 0x5E533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E533Cu;
label_5e533c:
    // 0x5e533c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e533cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e5340: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e5344: 0x0  nop
    ctx->pc = 0x5e5344u;
    // NOP
    // 0x5e5348: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x5e5348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e534c: 0x0  nop
    ctx->pc = 0x5e534cu;
    // NOP
    // 0x5e5350: 0x450000da  bc1f        . + 4 + (0xDA << 2)
    ctx->pc = 0x5E5350u;
    {
        const bool branch_taken_0x5e5350 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5350u;
        // 0x5e5354: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5350) {
            ctx->pc = 0x5E56BCu;
            goto label_5e56bc;
        }
    }
    ctx->pc = 0x5E5358u;
    // 0x5e5358: 0x146000d9  bnez        $v1, . + 4 + (0xD9 << 2)
    ctx->pc = 0x5E5358u;
    {
        const bool branch_taken_0x5e5358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5358u;
        // 0x5e535c: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5358) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5360u;
    // 0x5e5360: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e5360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5364: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x5e5364u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x5e5368: 0xc178b34  jal         func_5E2CD0
    ctx->pc = 0x5E5368u;
    SET_GPR_U32(ctx, 31, 0x5E5370u);
    ctx->pc = 0x5E536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5368u;
    // 0x5e536c: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2CD0u, 0x5E5368u, 0x5E5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5370u;
label_5e5370:
    // 0x5e5370: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x5E5370u;
    {
        const bool branch_taken_0x5e5370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5370u;
        // 0x5e5374: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5370) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5378u;
label_5e5378:
    // 0x5e5378: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x5e5378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x5e537c: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x5E537Cu;
    {
        const bool branch_taken_0x5e537c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E537Cu;
        // 0x5e5380: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e537c) {
            ctx->pc = 0x5E55A4u;
            goto label_5e55a4;
        }
    }
    ctx->pc = 0x5E5384u;
    // 0x5e5384: 0x4617b001  sub.s       $f0, $f22, $f23
    ctx->pc = 0x5e5384u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[23]);
    // 0x5e5388: 0x4600b864  .word       0x4600B864                   # cvt.w.s     $f1, $f23 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5388u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[23]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e538c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5e538cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5e5390: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e5390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5394: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e5394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5398: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5398u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e539c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x5e539cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5e53a0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e53a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e53a4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5e53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5e53a8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x5e53a8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5e53ac: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x5e53acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x5e53b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e53b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e53b4: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x5e53b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5e53b8: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E53B8u;
    SET_GPR_U32(ctx, 31, 0x5E53C0u);
    ctx->pc = 0x5E53BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E53B8u;
    // 0x5e53bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E53B8u, 0x5E53C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E53C0u;
label_5e53c0:
    // 0x5e53c0: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x5E53C0u;
    SET_GPR_U32(ctx, 31, 0x5E53C8u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x5E53C0u, 0x5E53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E53C8u;
label_5e53c8:
    // 0x5e53c8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5E53C8u;
    SET_GPR_U32(ctx, 31, 0x5E53D0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5E53C8u, 0x5E53D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E53D0u;
label_5e53d0:
    // 0x5e53d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E53D0u;
    {
        const bool branch_taken_0x5e53d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E53D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E53D0u;
        // 0x5e53d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e53d0) {
            ctx->pc = 0x5E53F4u;
            goto label_5e53f4;
        }
    }
    ctx->pc = 0x5E53D8u;
    // 0x5e53d8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5e53d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e53dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e53dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e53e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e53e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e53e4: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E53E4u;
    SET_GPR_U32(ctx, 31, 0x5E53ECu);
    ctx->pc = 0x5E53E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E53E4u;
    // 0x5e53e8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E53E4u, 0x5E53ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E53ECu;
label_5e53ec:
    // 0x5e53ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5E53ECu;
    {
        const bool branch_taken_0x5e53ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e53ec) {
            ctx->pc = 0x5E5408u;
            goto label_5e5408;
        }
    }
    ctx->pc = 0x5E53F4u;
label_5e53f4:
    // 0x5e53f4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5e53f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e53f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e53f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e53fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e53fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e5400: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E5400u;
    SET_GPR_U32(ctx, 31, 0x5E5408u);
    ctx->pc = 0x5E5404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5400u;
    // 0x5e5404: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E5400u, 0x5E5408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5408u;
label_5e5408:
    // 0x5e5408: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5408u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e540c: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x5e540cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x5e5410: 0xc175fda  jal         func_5D7F68
    ctx->pc = 0x5E5410u;
    SET_GPR_U32(ctx, 31, 0x5E5418u);
    ctx->pc = 0x5E5414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5410u;
    // 0x5e5414: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F68u, 0x5E5410u, 0x5E5418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5418u;
label_5e5418:
    // 0x5e5418: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5418u;
    SET_GPR_U32(ctx, 31, 0x5E5420u);
    ctx->pc = 0x5E541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5418u;
    // 0x5e541c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5418u, 0x5E5420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5420u;
label_5e5420:
    // 0x5e5420: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e5420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5424: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5424u;
    SET_GPR_U32(ctx, 31, 0x5E542Cu);
    ctx->pc = 0x5E5428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5424u;
    // 0x5e5428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5424u, 0x5E542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E542Cu;
label_5e542c:
    // 0x5e542c: 0x3c067966  lui         $a2, 0x7966
    ctx->pc = 0x5e542cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31078 << 16));
    // 0x5e5430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5434: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5438: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x5e5438u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x5e543c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E543Cu;
    SET_GPR_U32(ctx, 31, 0x5E5444u);
    ctx->pc = 0x5E5440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E543Cu;
    // 0x5e5440: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E543Cu, 0x5E5444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5444u;
label_5e5444:
    // 0x5e5444: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e5444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e5448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e544c: 0x0  nop
    ctx->pc = 0x5e544cu;
    // NOP
    // 0x5e5450: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x5e5450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5454: 0x0  nop
    ctx->pc = 0x5e5454u;
    // NOP
    // 0x5e5458: 0x45000043  bc1f        . + 4 + (0x43 << 2)
    ctx->pc = 0x5E5458u;
    {
        const bool branch_taken_0x5e5458 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5458u;
        // 0x5e545c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5458) {
            ctx->pc = 0x5E5568u;
            goto label_5e5568;
        }
    }
    ctx->pc = 0x5E5460u;
    // 0x5e5460: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5460u;
    SET_GPR_U32(ctx, 31, 0x5E5468u);
    ctx->pc = 0x5E5464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5460u;
    // 0x5e5464: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5460u, 0x5E5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5468u;
label_5e5468:
    // 0x5e5468: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e5468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e546c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E546Cu;
    SET_GPR_U32(ctx, 31, 0x5E5474u);
    ctx->pc = 0x5E5470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E546Cu;
    // 0x5e5470: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E546Cu, 0x5E5474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5474u;
label_5e5474:
    // 0x5e5474: 0x3c067466  lui         $a2, 0x7466
    ctx->pc = 0x5e5474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29798 << 16));
    // 0x5e5478: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e5478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e547c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e547cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5484: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5484u;
    SET_GPR_U32(ctx, 31, 0x5E548Cu);
    ctx->pc = 0x5E5488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5484u;
    // 0x5e5488: 0x34c66c67  ori         $a2, $a2, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5484u, 0x5E548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E548Cu;
label_5e548c:
    // 0x5e548c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e548cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5490: 0x3c056464  lui         $a1, 0x6464
    ctx->pc = 0x5e5490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25700 << 16));
    // 0x5e5494: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5498: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E5498u;
    SET_GPR_U32(ctx, 31, 0x5E54A0u);
    ctx->pc = 0x5E549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5498u;
    // 0x5e549c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E5498u, 0x5E54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54A0u;
label_5e54a0:
    // 0x5e54a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E54A0u;
    SET_GPR_U32(ctx, 31, 0x5E54A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E54A0u, 0x5E54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54A8u;
label_5e54a8:
    // 0x5e54a8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E54A8u;
    SET_GPR_U32(ctx, 31, 0x5E54B0u);
    ctx->pc = 0x5E54ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E54A8u;
    // 0x5e54ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E54A8u, 0x5E54B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54B0u;
label_5e54b0:
    // 0x5e54b0: 0x3c056f70  lui         $a1, 0x6F70
    ctx->pc = 0x5e54b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28528 << 16));
    // 0x5e54b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e54b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e54b8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e54b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e54bc: 0xc190298  jal         func_640A60
    ctx->pc = 0x5E54BCu;
    SET_GPR_U32(ctx, 31, 0x5E54C4u);
    ctx->pc = 0x5E54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E54BCu;
    // 0x5e54c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x5E54BCu, 0x5E54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54C4u;
label_5e54c4:
    // 0x5e54c4: 0x112c00  sll         $a1, $s1, 16
    ctx->pc = 0x5e54c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x5e54c8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5e54c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e54cc: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5e54ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5e54d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e54d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e54d4: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E54D4u;
    SET_GPR_U32(ctx, 31, 0x5E54DCu);
    ctx->pc = 0x5E54D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E54D4u;
    // 0x5e54d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E54D4u, 0x5E54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54DCu;
label_5e54dc:
    // 0x5e54dc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5E54DCu;
    SET_GPR_U32(ctx, 31, 0x5E54E4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5E54DCu, 0x5E54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54E4u;
label_5e54e4:
    // 0x5e54e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E54E4u;
    {
        const bool branch_taken_0x5e54e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E54E4u;
        // 0x5e54e8: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e54e4) {
            ctx->pc = 0x5E5500u;
            goto label_5e5500;
        }
    }
    ctx->pc = 0x5E54ECu;
    // 0x5e54ec: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5E54ECu;
    SET_GPR_U32(ctx, 31, 0x5E54F4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5E54ECu, 0x5E54F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E54F4u;
label_5e54f4:
    // 0x5e54f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e54f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e54f8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5E54F8u;
    {
        const bool branch_taken_0x5e54f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E54F8u;
        // 0x5e54fc: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e54f8) {
            ctx->pc = 0x5E5534u;
            goto label_5e5534;
        }
    }
    ctx->pc = 0x5E5500u;
label_5e5500:
    // 0x5e5500: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5500u;
    {
        const bool branch_taken_0x5e5500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5500u;
        // 0x5e5504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5500) {
            ctx->pc = 0x5E5518u;
            goto label_5e5518;
        }
    }
    ctx->pc = 0x5E5508u;
    // 0x5e5508: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5508u;
    SET_GPR_U32(ctx, 31, 0x5E5510u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5508u, 0x5E5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5510u;
label_5e5510:
    // 0x5e5510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5510u;
    {
        const bool branch_taken_0x5e5510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5510u;
        // 0x5e5514: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5510) {
            ctx->pc = 0x5E551Cu;
            goto label_5e551c;
        }
    }
    ctx->pc = 0x5E5518u;
label_5e5518:
    // 0x5e5518: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e5518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e551c:
    // 0x5e551c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E551Cu;
    {
        const bool branch_taken_0x5e551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E551Cu;
        // 0x5e5520: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e551c) {
            ctx->pc = 0x5E5560u;
            goto label_5e5560;
        }
    }
    ctx->pc = 0x5E5524u;
    // 0x5e5524: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5524u;
    SET_GPR_U32(ctx, 31, 0x5E552Cu);
    ctx->pc = 0x5E5528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5524u;
    // 0x5e5528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5524u, 0x5E552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E552Cu;
label_5e552c:
    // 0x5e552c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5E552Cu;
    {
        const bool branch_taken_0x5e552c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E552Cu;
        // 0x5e5530: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e552c) {
            ctx->pc = 0x5E5568u;
            goto label_5e5568;
        }
    }
    ctx->pc = 0x5E5534u;
label_5e5534:
    // 0x5e5534: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5534u;
    {
        const bool branch_taken_0x5e5534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5534u;
        // 0x5e5538: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5534) {
            ctx->pc = 0x5E554Cu;
            goto label_5e554c;
        }
    }
    ctx->pc = 0x5E553Cu;
    // 0x5e553c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E553Cu;
    SET_GPR_U32(ctx, 31, 0x5E5544u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E553Cu, 0x5E5544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5544u;
label_5e5544:
    // 0x5e5544: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5544u;
    {
        const bool branch_taken_0x5e5544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5544u;
        // 0x5e5548: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5544) {
            ctx->pc = 0x5E5550u;
            goto label_5e5550;
        }
    }
    ctx->pc = 0x5E554Cu;
label_5e554c:
    // 0x5e554c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e554cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e5550:
    // 0x5e5550: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E5550u;
    {
        const bool branch_taken_0x5e5550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5550u;
        // 0x5e5554: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5550) {
            ctx->pc = 0x5E5560u;
            goto label_5e5560;
        }
    }
    ctx->pc = 0x5E5558u;
    // 0x5e5558: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5558u;
    SET_GPR_U32(ctx, 31, 0x5E5560u);
    ctx->pc = 0x5E555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5558u;
    // 0x5e555c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5558u, 0x5E5560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5560u;
label_5e5560:
    // 0x5e5560: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5564: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5564u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5e5568:
    // 0x5e5568: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5568u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e556c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x5e556cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e5570: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5570u;
    {
        const bool branch_taken_0x5e5570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5570u;
        // 0x5e5574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5570) {
            ctx->pc = 0x5E5588u;
            goto label_5e5588;
        }
    }
    ctx->pc = 0x5E5578u;
label_5e5578:
    // 0x5e5578: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5578u;
    SET_GPR_U32(ctx, 31, 0x5E5580u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5578u, 0x5E5580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5580u;
label_5e5580:
    // 0x5e5580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5580u;
    {
        const bool branch_taken_0x5e5580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5580u;
        // 0x5e5584: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5580) {
            ctx->pc = 0x5E558Cu;
            goto label_5e558c;
        }
    }
    ctx->pc = 0x5E5588u;
label_5e5588:
    // 0x5e5588: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e5588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e558c:
    // 0x5e558c: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5E558Cu;
    {
        const bool branch_taken_0x5e558c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E558Cu;
        // 0x5e5590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e558c) {
            ctx->pc = 0x5E56BCu;
            goto label_5e56bc;
        }
    }
    ctx->pc = 0x5E5594u;
    // 0x5e5594: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5594u;
    SET_GPR_U32(ctx, 31, 0x5E559Cu);
    ctx->pc = 0x5E5598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5594u;
    // 0x5e5598: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5594u, 0x5E559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E559Cu;
label_5e559c:
    // 0x5e559c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5E559Cu;
    {
        const bool branch_taken_0x5e559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E559Cu;
        // 0x5e55a0: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e559c) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E55A4u;
label_5e55a4:
    // 0x5e55a4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e55a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e55a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e55a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e55ac: 0x0  nop
    ctx->pc = 0x5e55acu;
    // NOP
    // 0x5e55b0: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x5e55b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e55b4: 0x0  nop
    ctx->pc = 0x5e55b4u;
    // NOP
    // 0x5e55b8: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x5E55B8u;
    {
        const bool branch_taken_0x5e55b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E55BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E55B8u;
        // 0x5e55bc: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e55b8) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E55C0u;
    // 0x5e55c0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E55C0u;
    SET_GPR_U32(ctx, 31, 0x5E55C8u);
    ctx->pc = 0x5E55C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E55C0u;
    // 0x5e55c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E55C0u, 0x5E55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E55C8u;
label_5e55c8:
    // 0x5e55c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e55c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e55cc: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E55CCu;
    SET_GPR_U32(ctx, 31, 0x5E55D4u);
    ctx->pc = 0x5E55D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E55CCu;
    // 0x5e55d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E55CCu, 0x5E55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E55D4u;
label_5e55d4:
    // 0x5e55d4: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x5e55d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x5e55d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e55d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e55dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e55dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e55e0: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e55e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e55e4: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E55E4u;
    SET_GPR_U32(ctx, 31, 0x5E55ECu);
    ctx->pc = 0x5E55E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E55E4u;
    // 0x5e55e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E55E4u, 0x5E55ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E55ECu;
label_5e55ec:
    // 0x5e55ec: 0x4617b001  sub.s       $f0, $f22, $f23
    ctx->pc = 0x5e55ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[23]);
    // 0x5e55f0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5e55f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e55f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e55f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e55f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e55f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e55fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e55fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e5600: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5e5600u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e5604: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x5e5604u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x5e5608: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5e5608u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5e560c: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E560Cu;
    SET_GPR_U32(ctx, 31, 0x5E5614u);
    ctx->pc = 0x5E5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E560Cu;
    // 0x5e5610: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E560Cu, 0x5E5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5614u;
label_5e5614:
    // 0x5e5614: 0x4600b824  .word       0x4600B824                   # cvt.w.s     $f0, $f23 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5614u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[23]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e5618: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e5618u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e561c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5e561cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5620: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e5620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5624: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e5624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e5628: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e5628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e562c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e562cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e5630: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E5630u;
    SET_GPR_U32(ctx, 31, 0x5E5638u);
    ctx->pc = 0x5E5634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5630u;
    // 0x5e5634: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E5630u, 0x5E5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5638u;
label_5e5638:
    // 0x5e5638: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e563c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e563cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e5640: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5640u;
    {
        const bool branch_taken_0x5e5640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5640u;
        // 0x5e5644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5640) {
            ctx->pc = 0x5E5658u;
            goto label_5e5658;
        }
    }
    ctx->pc = 0x5E5648u;
label_5e5648:
    // 0x5e5648: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5648u;
    SET_GPR_U32(ctx, 31, 0x5E5650u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5648u, 0x5E5650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5650u;
label_5e5650:
    // 0x5e5650: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5650u;
    {
        const bool branch_taken_0x5e5650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5650u;
        // 0x5e5654: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5650) {
            ctx->pc = 0x5E565Cu;
            goto label_5e565c;
        }
    }
    ctx->pc = 0x5E5658u;
label_5e5658:
    // 0x5e5658: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e5658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e565c:
    // 0x5e565c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E565Cu;
    {
        const bool branch_taken_0x5e565c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E565Cu;
        // 0x5e5660: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e565c) {
            ctx->pc = 0x5E56BCu;
            goto label_5e56bc;
        }
    }
    ctx->pc = 0x5E5664u;
    // 0x5e5664: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5664u;
    SET_GPR_U32(ctx, 31, 0x5E566Cu);
    ctx->pc = 0x5E5668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5664u;
    // 0x5e5668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5664u, 0x5E566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E566Cu;
label_5e566c:
    // 0x5e566c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5E566Cu;
    {
        const bool branch_taken_0x5e566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E566Cu;
        // 0x5e5670: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e566c) {
            ctx->pc = 0x5E56C0u;
            goto label_5e56c0;
        }
    }
    ctx->pc = 0x5E5674u;
label_5e5674:
    // 0x5e5674: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e5674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e5678: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e567c: 0x0  nop
    ctx->pc = 0x5e567cu;
    // NOP
    // 0x5e5680: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5e5680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5684: 0x0  nop
    ctx->pc = 0x5e5684u;
    // NOP
    // 0x5e5688: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5E5688u;
    {
        const bool branch_taken_0x5e5688 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5688u;
        // 0x5e568c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5688) {
            ctx->pc = 0x5E56C4u;
            goto label_5e56c4;
        }
    }
    ctx->pc = 0x5E5690u;
    // 0x5e5690: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5690u;
    SET_GPR_U32(ctx, 31, 0x5E5698u);
    ctx->pc = 0x5E5694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5690u;
    // 0x5e5694: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5690u, 0x5E5698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5698u;
label_5e5698:
    // 0x5e5698: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5e5698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e569c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E569Cu;
    SET_GPR_U32(ctx, 31, 0x5E56A4u);
    ctx->pc = 0x5E56A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E569Cu;
    // 0x5e56a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E569Cu, 0x5E56A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E56A4u;
label_5e56a4:
    // 0x5e56a4: 0x3c066274  lui         $a2, 0x6274
    ctx->pc = 0x5e56a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25204 << 16));
    // 0x5e56a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e56a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e56ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e56acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e56b0: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e56b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e56b4: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E56B4u;
    SET_GPR_U32(ctx, 31, 0x5E56BCu);
    ctx->pc = 0x5E56B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E56B4u;
    // 0x5e56b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E56B4u, 0x5E56BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E56BCu;
label_5e56bc:
    // 0x5e56bc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x5e56bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_5e56c0:
    // 0x5e56c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5e56c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e56c4:
    // 0x5e56c4: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E56C4u;
    {
        const bool branch_taken_0x5e56c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5e56c4) {
            ctx->pc = 0x5E56D4u;
            goto label_5e56d4;
        }
    }
    ctx->pc = 0x5E56CCu;
    // 0x5e56cc: 0xc178cbc  jal         func_5E32F0
    ctx->pc = 0x5E56CCu;
    SET_GPR_U32(ctx, 31, 0x5E56D4u);
    ctx->pc = 0x5E32F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E32F0u, 0x5E56CCu, 0x5E56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E56D4u;
label_5e56d4:
    // 0x5e56d4: 0x12a00017  beqz        $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E56D4u;
    {
        const bool branch_taken_0x5e56d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E56D4u;
        // 0x5e56d8: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e56d4) {
            ctx->pc = 0x5E5734u;
            goto label_5e5734;
        }
    }
    ctx->pc = 0x5E56DCu;
    // 0x5e56dc: 0x1470000e  bne         $v1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E56DCu;
    {
        const bool branch_taken_0x5e56dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x5e56dc) {
            ctx->pc = 0x5E5718u;
            goto label_5e5718;
        }
    }
    ctx->pc = 0x5E56E4u;
    // 0x5e56e4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E56E4u;
    SET_GPR_U32(ctx, 31, 0x5E56ECu);
    ctx->pc = 0x5E56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E56E4u;
    // 0x5e56e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E56E4u, 0x5E56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E56ECu;
label_5e56ec:
    // 0x5e56ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e56ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e56f0: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E56F0u;
    SET_GPR_U32(ctx, 31, 0x5E56F8u);
    ctx->pc = 0x5E56F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E56F0u;
    // 0x5e56f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E56F0u, 0x5E56F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E56F8u;
label_5e56f8:
    // 0x5e56f8: 0x3c066363  lui         $a2, 0x6363
    ctx->pc = 0x5e56f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
    // 0x5e56fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e56fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5700: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5704: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e5704u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e5708: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5708u;
    SET_GPR_U32(ctx, 31, 0x5E5710u);
    ctx->pc = 0x5E570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5708u;
    // 0x5e570c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5708u, 0x5E5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5710u;
label_5e5710:
    // 0x5e5710: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5E5710u;
    {
        const bool branch_taken_0x5e5710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5710u;
        // 0x5e5714: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5710) {
            ctx->pc = 0x5E5738u;
            goto label_5e5738;
        }
    }
    ctx->pc = 0x5E5718u;
label_5e5718:
    // 0x5e5718: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5718u;
    SET_GPR_U32(ctx, 31, 0x5E5720u);
    ctx->pc = 0x5E571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5718u;
    // 0x5e571c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5718u, 0x5E5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5720u;
label_5e5720:
    // 0x5e5720: 0x3c056363  lui         $a1, 0x6363
    ctx->pc = 0x5e5720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25443 << 16));
    // 0x5e5724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e5724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5728: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x5e5728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x5e572c: 0xc18ff52  jal         func_63FD48
    ctx->pc = 0x5E572Cu;
    SET_GPR_U32(ctx, 31, 0x5E5734u);
    ctx->pc = 0x5E5730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E572Cu;
    // 0x5e5730: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FD48u, 0x5E572Cu, 0x5E5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5734u;
label_5e5734:
    // 0x5e5734: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x5e5734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_5e5738:
    // 0x5e5738: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5e5738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e573c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E573Cu;
    {
        const bool branch_taken_0x5e573c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E573Cu;
        // 0x5e5740: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e573c) {
            ctx->pc = 0x5E5760u;
            goto label_5e5760;
        }
    }
    ctx->pc = 0x5E5744u;
    // 0x5e5744: 0x3c027966  lui         $v0, 0x7966
    ctx->pc = 0x5e5744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
    // 0x5e5748: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x5e5748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x5e574c: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E574Cu;
    {
        const bool branch_taken_0x5e574c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E574Cu;
        // 0x5e5750: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e574c) {
            ctx->pc = 0x5E5760u;
            goto label_5e5760;
        }
    }
    ctx->pc = 0x5E5754u;
    // 0x5e5754: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x5E5754u;
    SET_GPR_U32(ctx, 31, 0x5E575Cu);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x5E5754u, 0x5E575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E575Cu;
label_5e575c:
    // 0x5e575c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x5e575cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_5e5760:
    // 0x5e5760: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5e5760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5e5764: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5e5764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5e5768: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5e5768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5e576c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5e576cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e5770: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5e5770u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e5774: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5e5774u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e5778: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x5e5778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e577c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x5e577cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e5780: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x5e5780u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e5784: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5e5784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e5788: 0xc7ba0120  lwc1        $f26, 0x120($sp)
    ctx->pc = 0x5e5788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x5e578c: 0xc7b90118  lwc1        $f25, 0x118($sp)
    ctx->pc = 0x5e578cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x5e5790: 0xc7b80110  lwc1        $f24, 0x110($sp)
    ctx->pc = 0x5e5790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5e5794: 0xc7b70108  lwc1        $f23, 0x108($sp)
    ctx->pc = 0x5e5794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5e5798: 0xc7b60100  lwc1        $f22, 0x100($sp)
    ctx->pc = 0x5e5798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5e579c: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x5e579cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e57a0: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x5e57a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e57a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E57A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E57A4u;
        // 0x5e57a8: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E57A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E57ACu;
    // 0x5e57ac: 0x0  nop
    ctx->pc = 0x5e57acu;
    // NOP
}
