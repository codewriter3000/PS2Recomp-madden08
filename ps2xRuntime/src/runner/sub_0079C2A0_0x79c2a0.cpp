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

// Function: sub_0079C2A0
// Address: 0x79c2a0 - 0x79c578
void sub_0079C2A0_0x79c2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079C2A0_0x79c2a0");
#endif

    switch (ctx->pc) {
        case 0x79c2a0u: goto label_79c2a0;
        case 0x79c2a4u: goto label_79c2a4;
        case 0x79c2a8u: goto label_79c2a8;
        case 0x79c2acu: goto label_79c2ac;
        case 0x79c2b0u: goto label_79c2b0;
        case 0x79c2b4u: goto label_79c2b4;
        case 0x79c2b8u: goto label_79c2b8;
        case 0x79c2bcu: goto label_79c2bc;
        case 0x79c2c0u: goto label_79c2c0;
        case 0x79c2c4u: goto label_79c2c4;
        case 0x79c2c8u: goto label_79c2c8;
        case 0x79c2ccu: goto label_79c2cc;
        case 0x79c2d0u: goto label_79c2d0;
        case 0x79c2d4u: goto label_79c2d4;
        case 0x79c2d8u: goto label_79c2d8;
        case 0x79c2dcu: goto label_79c2dc;
        case 0x79c2e0u: goto label_79c2e0;
        case 0x79c2e4u: goto label_79c2e4;
        case 0x79c2e8u: goto label_79c2e8;
        case 0x79c2ecu: goto label_79c2ec;
        case 0x79c2f0u: goto label_79c2f0;
        case 0x79c2f4u: goto label_79c2f4;
        case 0x79c2f8u: goto label_79c2f8;
        case 0x79c2fcu: goto label_79c2fc;
        case 0x79c300u: goto label_79c300;
        case 0x79c304u: goto label_79c304;
        case 0x79c308u: goto label_79c308;
        case 0x79c30cu: goto label_79c30c;
        case 0x79c310u: goto label_79c310;
        case 0x79c314u: goto label_79c314;
        case 0x79c318u: goto label_79c318;
        case 0x79c31cu: goto label_79c31c;
        case 0x79c320u: goto label_79c320;
        case 0x79c324u: goto label_79c324;
        case 0x79c328u: goto label_79c328;
        case 0x79c32cu: goto label_79c32c;
        case 0x79c330u: goto label_79c330;
        case 0x79c334u: goto label_79c334;
        case 0x79c338u: goto label_79c338;
        case 0x79c33cu: goto label_79c33c;
        case 0x79c340u: goto label_79c340;
        case 0x79c344u: goto label_79c344;
        case 0x79c348u: goto label_79c348;
        case 0x79c34cu: goto label_79c34c;
        case 0x79c350u: goto label_79c350;
        case 0x79c354u: goto label_79c354;
        case 0x79c358u: goto label_79c358;
        case 0x79c35cu: goto label_79c35c;
        case 0x79c360u: goto label_79c360;
        case 0x79c364u: goto label_79c364;
        case 0x79c368u: goto label_79c368;
        case 0x79c36cu: goto label_79c36c;
        case 0x79c370u: goto label_79c370;
        case 0x79c374u: goto label_79c374;
        case 0x79c378u: goto label_79c378;
        case 0x79c37cu: goto label_79c37c;
        case 0x79c380u: goto label_79c380;
        case 0x79c384u: goto label_79c384;
        case 0x79c388u: goto label_79c388;
        case 0x79c38cu: goto label_79c38c;
        case 0x79c390u: goto label_79c390;
        case 0x79c394u: goto label_79c394;
        case 0x79c398u: goto label_79c398;
        case 0x79c39cu: goto label_79c39c;
        case 0x79c3a0u: goto label_79c3a0;
        case 0x79c3a4u: goto label_79c3a4;
        case 0x79c3a8u: goto label_79c3a8;
        case 0x79c3acu: goto label_79c3ac;
        case 0x79c3b0u: goto label_79c3b0;
        case 0x79c3b4u: goto label_79c3b4;
        case 0x79c3b8u: goto label_79c3b8;
        case 0x79c3bcu: goto label_79c3bc;
        case 0x79c3c0u: goto label_79c3c0;
        case 0x79c3c4u: goto label_79c3c4;
        case 0x79c3c8u: goto label_79c3c8;
        case 0x79c3ccu: goto label_79c3cc;
        case 0x79c3d0u: goto label_79c3d0;
        case 0x79c3d4u: goto label_79c3d4;
        case 0x79c3d8u: goto label_79c3d8;
        case 0x79c3dcu: goto label_79c3dc;
        case 0x79c3e0u: goto label_79c3e0;
        case 0x79c3e4u: goto label_79c3e4;
        case 0x79c3e8u: goto label_79c3e8;
        case 0x79c3ecu: goto label_79c3ec;
        case 0x79c3f0u: goto label_79c3f0;
        case 0x79c3f4u: goto label_79c3f4;
        case 0x79c3f8u: goto label_79c3f8;
        case 0x79c3fcu: goto label_79c3fc;
        case 0x79c400u: goto label_79c400;
        case 0x79c404u: goto label_79c404;
        case 0x79c408u: goto label_79c408;
        case 0x79c40cu: goto label_79c40c;
        case 0x79c410u: goto label_79c410;
        case 0x79c414u: goto label_79c414;
        case 0x79c418u: goto label_79c418;
        case 0x79c41cu: goto label_79c41c;
        case 0x79c420u: goto label_79c420;
        case 0x79c424u: goto label_79c424;
        case 0x79c428u: goto label_79c428;
        case 0x79c42cu: goto label_79c42c;
        case 0x79c430u: goto label_79c430;
        case 0x79c434u: goto label_79c434;
        case 0x79c438u: goto label_79c438;
        case 0x79c43cu: goto label_79c43c;
        case 0x79c440u: goto label_79c440;
        case 0x79c444u: goto label_79c444;
        case 0x79c448u: goto label_79c448;
        case 0x79c44cu: goto label_79c44c;
        case 0x79c450u: goto label_79c450;
        case 0x79c454u: goto label_79c454;
        case 0x79c458u: goto label_79c458;
        case 0x79c45cu: goto label_79c45c;
        case 0x79c460u: goto label_79c460;
        case 0x79c464u: goto label_79c464;
        case 0x79c468u: goto label_79c468;
        case 0x79c46cu: goto label_79c46c;
        case 0x79c470u: goto label_79c470;
        case 0x79c474u: goto label_79c474;
        case 0x79c478u: goto label_79c478;
        case 0x79c47cu: goto label_79c47c;
        case 0x79c480u: goto label_79c480;
        case 0x79c484u: goto label_79c484;
        case 0x79c488u: goto label_79c488;
        case 0x79c48cu: goto label_79c48c;
        case 0x79c490u: goto label_79c490;
        case 0x79c494u: goto label_79c494;
        case 0x79c498u: goto label_79c498;
        case 0x79c49cu: goto label_79c49c;
        case 0x79c4a0u: goto label_79c4a0;
        case 0x79c4a4u: goto label_79c4a4;
        case 0x79c4a8u: goto label_79c4a8;
        case 0x79c4acu: goto label_79c4ac;
        case 0x79c4b0u: goto label_79c4b0;
        case 0x79c4b4u: goto label_79c4b4;
        case 0x79c4b8u: goto label_79c4b8;
        case 0x79c4bcu: goto label_79c4bc;
        case 0x79c4c0u: goto label_79c4c0;
        case 0x79c4c4u: goto label_79c4c4;
        case 0x79c4c8u: goto label_79c4c8;
        case 0x79c4ccu: goto label_79c4cc;
        case 0x79c4d0u: goto label_79c4d0;
        case 0x79c4d4u: goto label_79c4d4;
        case 0x79c4d8u: goto label_79c4d8;
        case 0x79c4dcu: goto label_79c4dc;
        case 0x79c4e0u: goto label_79c4e0;
        case 0x79c4e4u: goto label_79c4e4;
        case 0x79c4e8u: goto label_79c4e8;
        case 0x79c4ecu: goto label_79c4ec;
        case 0x79c4f0u: goto label_79c4f0;
        case 0x79c4f4u: goto label_79c4f4;
        case 0x79c4f8u: goto label_79c4f8;
        case 0x79c4fcu: goto label_79c4fc;
        case 0x79c500u: goto label_79c500;
        case 0x79c504u: goto label_79c504;
        case 0x79c508u: goto label_79c508;
        case 0x79c50cu: goto label_79c50c;
        case 0x79c510u: goto label_79c510;
        case 0x79c514u: goto label_79c514;
        case 0x79c518u: goto label_79c518;
        case 0x79c51cu: goto label_79c51c;
        case 0x79c520u: goto label_79c520;
        case 0x79c524u: goto label_79c524;
        case 0x79c528u: goto label_79c528;
        case 0x79c52cu: goto label_79c52c;
        case 0x79c530u: goto label_79c530;
        case 0x79c534u: goto label_79c534;
        case 0x79c538u: goto label_79c538;
        case 0x79c53cu: goto label_79c53c;
        case 0x79c540u: goto label_79c540;
        case 0x79c544u: goto label_79c544;
        case 0x79c548u: goto label_79c548;
        case 0x79c54cu: goto label_79c54c;
        case 0x79c550u: goto label_79c550;
        case 0x79c554u: goto label_79c554;
        case 0x79c558u: goto label_79c558;
        case 0x79c55cu: goto label_79c55c;
        case 0x79c560u: goto label_79c560;
        case 0x79c564u: goto label_79c564;
        case 0x79c568u: goto label_79c568;
        case 0x79c56cu: goto label_79c56c;
        case 0x79c570u: goto label_79c570;
        case 0x79c574u: goto label_79c574;
        default: break;
    }

    ctx->pc = 0x79c2a0u;

label_79c2a0:
    // 0x79c2a0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x79c2a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c2a4:
    // 0x79c2a4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x79c2a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79c2a8:
    // 0x79c2a8: 0x806200fc  lb          $v0, 0xFC($v1)
    ctx->pc = 0x79c2a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 252)));
label_79c2ac:
    // 0x79c2ac: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x79c2acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79c2b0:
    // 0x79c2b0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_79c2b4:
    if (ctx->pc == 0x79C2B4u) {
        ctx->pc = 0x79C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C2B0u;
        // 0x79c2b4: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C2B8u;
        goto label_79c2b8;
    }
    ctx->pc = 0x79C2B0u;
    {
        const bool branch_taken_0x79c2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C2B0u;
        // 0x79c2b4: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c2b0) {
            ctx->pc = 0x79C360u;
            goto label_79c360;
        }
    }
    ctx->pc = 0x79C2B8u;
label_79c2b8:
    // 0x79c2b8: 0xc46300e0  lwc1        $f3, 0xE0($v1)
    ctx->pc = 0x79c2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_79c2bc:
    // 0x79c2bc: 0xc46100e8  lwc1        $f1, 0xE8($v1)
    ctx->pc = 0x79c2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c2c0:
    // 0x79c2c0: 0xc46000ec  lwc1        $f0, 0xEC($v1)
    ctx->pc = 0x79c2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c2c4:
    // 0x79c2c4: 0xc46200e4  lwc1        $f2, 0xE4($v1)
    ctx->pc = 0x79c2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_79c2c8:
    // 0x79c2c8: 0xc46400f0  lwc1        $f4, 0xF0($v1)
    ctx->pc = 0x79c2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_79c2cc:
    // 0x79c2cc: 0xe460008c  swc1        $f0, 0x8C($v1)
    ctx->pc = 0x79c2ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 140), bits); }
label_79c2d0:
    // 0x79c2d0: 0xe464007c  swc1        $f4, 0x7C($v1)
    ctx->pc = 0x79c2d0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 124), bits); }
label_79c2d4:
    // 0x79c2d4: 0xe461009c  swc1        $f1, 0x9C($v1)
    ctx->pc = 0x79c2d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 156), bits); }
label_79c2d8:
    // 0x79c2d8: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x79c2d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_79c2dc:
    // 0x79c2dc: 0xe4630014  swc1        $f3, 0x14($v1)
    ctx->pc = 0x79c2dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
label_79c2e0:
    // 0x79c2e0: 0xe4630028  swc1        $f3, 0x28($v1)
    ctx->pc = 0x79c2e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
label_79c2e4:
    // 0x79c2e4: 0xe463003c  swc1        $f3, 0x3C($v1)
    ctx->pc = 0x79c2e4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
label_79c2e8:
    // 0x79c2e8: 0xe4620010  swc1        $f2, 0x10($v1)
    ctx->pc = 0x79c2e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
label_79c2ec:
    // 0x79c2ec: 0xe4620024  swc1        $f2, 0x24($v1)
    ctx->pc = 0x79c2ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
label_79c2f0:
    // 0x79c2f0: 0xe4620038  swc1        $f2, 0x38($v1)
    ctx->pc = 0x79c2f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
label_79c2f4:
    // 0x79c2f4: 0xe462004c  swc1        $f2, 0x4C($v1)
    ctx->pc = 0x79c2f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
label_79c2f8:
    // 0x79c2f8: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x79c2f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
label_79c2fc:
    // 0x79c2fc: 0xe4610034  swc1        $f1, 0x34($v1)
    ctx->pc = 0x79c2fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
label_79c300:
    // 0x79c300: 0xe4610048  swc1        $f1, 0x48($v1)
    ctx->pc = 0x79c300u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
label_79c304:
    // 0x79c304: 0xe461005c  swc1        $f1, 0x5C($v1)
    ctx->pc = 0x79c304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
label_79c308:
    // 0x79c308: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x79c308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
label_79c30c:
    // 0x79c30c: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x79c30cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
label_79c310:
    // 0x79c310: 0xe4600058  swc1        $f0, 0x58($v1)
    ctx->pc = 0x79c310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
label_79c314:
    // 0x79c314: 0xe460006c  swc1        $f0, 0x6C($v1)
    ctx->pc = 0x79c314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
label_79c318:
    // 0x79c318: 0xe4640040  swc1        $f4, 0x40($v1)
    ctx->pc = 0x79c318u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
label_79c31c:
    // 0x79c31c: 0xe4640054  swc1        $f4, 0x54($v1)
    ctx->pc = 0x79c31cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
label_79c320:
    // 0x79c320: 0xe4640068  swc1        $f4, 0x68($v1)
    ctx->pc = 0x79c320u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
label_79c324:
    // 0x79c324: 0xe4600050  swc1        $f0, 0x50($v1)
    ctx->pc = 0x79c324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
label_79c328:
    // 0x79c328: 0xe4600064  swc1        $f0, 0x64($v1)
    ctx->pc = 0x79c328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 100), bits); }
label_79c32c:
    // 0x79c32c: 0xe4600078  swc1        $f0, 0x78($v1)
    ctx->pc = 0x79c32cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 120), bits); }
label_79c330:
    // 0x79c330: 0xe4610060  swc1        $f1, 0x60($v1)
    ctx->pc = 0x79c330u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
label_79c334:
    // 0x79c334: 0xe4610074  swc1        $f1, 0x74($v1)
    ctx->pc = 0x79c334u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 116), bits); }
label_79c338:
    // 0x79c338: 0xe4610088  swc1        $f1, 0x88($v1)
    ctx->pc = 0x79c338u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 136), bits); }
label_79c33c:
    // 0x79c33c: 0xe4620070  swc1        $f2, 0x70($v1)
    ctx->pc = 0x79c33cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
label_79c340:
    // 0x79c340: 0xe46200ac  swc1        $f2, 0xAC($v1)
    ctx->pc = 0x79c340u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 172), bits); }
label_79c344:
    // 0x79c344: 0xe46300bc  swc1        $f3, 0xBC($v1)
    ctx->pc = 0x79c344u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
label_79c348:
    // 0x79c348: 0xe4620084  swc1        $f2, 0x84($v1)
    ctx->pc = 0x79c348u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 132), bits); }
label_79c34c:
    // 0x79c34c: 0xe4620098  swc1        $f2, 0x98($v1)
    ctx->pc = 0x79c34cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 152), bits); }
label_79c350:
    // 0x79c350: 0xe4630080  swc1        $f3, 0x80($v1)
    ctx->pc = 0x79c350u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
label_79c354:
    // 0x79c354: 0xe4630094  swc1        $f3, 0x94($v1)
    ctx->pc = 0x79c354u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 148), bits); }
label_79c358:
    // 0x79c358: 0xe46300a8  swc1        $f3, 0xA8($v1)
    ctx->pc = 0x79c358u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 168), bits); }
label_79c35c:
    // 0x79c35c: 0xa06000fc  sb          $zero, 0xFC($v1)
    ctx->pc = 0x79c35cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 252), (uint8_t)GPR_U32(ctx, 0));
label_79c360:
    // 0x79c360: 0x246200c0  addiu       $v0, $v1, 0xC0
    ctx->pc = 0x79c360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
label_79c364:
    // 0x79c364: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x79c364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_79c368:
    // 0x79c368: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x79c368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_79c36c:
    // 0x79c36c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79c36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79c370:
    // 0x79c370: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x79c370u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79c374:
    // 0x79c374: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x79c374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_79c378:
    // 0x79c378: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x79c378u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_79c37c:
    // 0x79c37c: 0xc73020  add         $a2, $a2, $a3
    ctx->pc = 0x79c37cu;
    {     int32_t rs_val = GPR_S32(ctx, 6);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_79c380:
    // 0x79c380: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x79c380u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_79c384:
    // 0x79c384: 0xd8820010  lqc2        $vf2, 0x10($a0)
    ctx->pc = 0x79c384u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_79c388:
    // 0x79c388: 0xd8830020  lqc2        $vf3, 0x20($a0)
    ctx->pc = 0x79c388u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_79c38c:
    // 0x79c38c: 0xd8840030  lqc2        $vf4, 0x30($a0)
    ctx->pc = 0x79c38cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_79c390:
    // 0x79c390: 0xd8850040  lqc2        $vf5, 0x40($a0)
    ctx->pc = 0x79c390u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 64)));
label_79c394:
    // 0x79c394: 0xd8860050  lqc2        $vf6, 0x50($a0)
    ctx->pc = 0x79c394u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 80)));
label_79c398:
    // 0x79c398: 0xd8870060  lqc2        $vf7, 0x60($a0)
    ctx->pc = 0x79c398u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
label_79c39c:
    // 0x79c39c: 0xd8880070  lqc2        $vf8, 0x70($a0)
    ctx->pc = 0x79c39cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
label_79c3a0:
    // 0x79c3a0: 0xd8890080  lqc2        $vf9, 0x80($a0)
    ctx->pc = 0x79c3a0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
label_79c3a4:
    // 0x79c3a4: 0xd88a0090  lqc2        $vf10, 0x90($a0)
    ctx->pc = 0x79c3a4u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 144)));
label_79c3a8:
    // 0x79c3a8: 0xd88b00a0  lqc2        $vf11, 0xA0($a0)
    ctx->pc = 0x79c3a8u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 160)));
label_79c3ac:
    // 0x79c3ac: 0xd88c00b0  lqc2        $vf12, 0xB0($a0)
    ctx->pc = 0x79c3acu;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 176)));
label_79c3b0:
    // 0x79c3b0: 0xd8b40000  lqc2        $vf20, 0x0($a1)
    ctx->pc = 0x79c3b0u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_79c3b4:
    // 0x79c3b4: 0xd8b50010  lqc2        $vf21, 0x10($a1)
    ctx->pc = 0x79c3b4u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_79c3b8:
    // 0x79c3b8: 0xd8f60000  lqc2        $vf22, 0x0($a3)
    ctx->pc = 0x79c3b8u;
    ctx->vu0_vf[22] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
label_79c3bc:
    // 0x79c3bc: 0xd8f70010  lqc2        $vf23, 0x10($a3)
    ctx->pc = 0x79c3bcu;
    ctx->vu0_vf[23] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
label_79c3c0:
    // 0x79c3c0: 0xd8f80020  lqc2        $vf24, 0x20($a3)
    ctx->pc = 0x79c3c0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
label_79c3c4:
    // 0x79c3c4: 0xd8f90030  lqc2        $vf25, 0x30($a3)
    ctx->pc = 0x79c3c4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
label_79c3c8:
    // 0x79c3c8: 0x4bf409bc  vmulax.xyzw $ACC, $vf1, $vf20x
    ctx->pc = 0x79c3c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3cc:
    // 0x79c3cc: 0x4bf410bd  vmadday.xyzw $ACC, $vf2, $vf20y
    ctx->pc = 0x79c3ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3d0:
    // 0x79c3d0: 0x4bf418be  vmaddaz.xyzw $ACC, $vf3, $vf20z
    ctx->pc = 0x79c3d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3d4:
    // 0x79c3d4: 0x4bf420bf  vmaddaw.xyzw $ACC, $vf4, $vf20w
    ctx->pc = 0x79c3d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3d8:
    // 0x79c3d8: 0x4bf528bc  vmaddax.xyzw $ACC, $vf5, $vf21x
    ctx->pc = 0x79c3d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3dc:
    // 0x79c3dc: 0x4bf530bd  vmadday.xyzw $ACC, $vf6, $vf21y
    ctx->pc = 0x79c3dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3e0:
    // 0x79c3e0: 0x4bf538be  vmaddaz.xyzw $ACC, $vf7, $vf21z
    ctx->pc = 0x79c3e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3e4:
    // 0x79c3e4: 0x4bf540bf  vmaddaw.xyzw $ACC, $vf8, $vf21w
    ctx->pc = 0x79c3e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3e8:
    // 0x79c3e8: 0x4bf648bc  vmaddax.xyzw $ACC, $vf9, $vf22x
    ctx->pc = 0x79c3e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3ec:
    // 0x79c3ec: 0x4bf650bd  vmadday.xyzw $ACC, $vf10, $vf22y
    ctx->pc = 0x79c3ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3f0:
    // 0x79c3f0: 0x4bf658be  vmaddaz.xyzw $ACC, $vf11, $vf22z
    ctx->pc = 0x79c3f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3f4:
    // 0x79c3f4: 0x4bf6670b  vmaddw.xyzw $vf28, $vf12, $vf22w
    ctx->pc = 0x79c3f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
label_79c3f8:
    // 0x79c3f8: 0x4bf509bc  vmulax.xyzw $ACC, $vf1, $vf21x
    ctx->pc = 0x79c3f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c3fc:
    // 0x79c3fc: 0x4bf510bd  vmadday.xyzw $ACC, $vf2, $vf21y
    ctx->pc = 0x79c3fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c400:
    // 0x79c400: 0x4bf518be  vmaddaz.xyzw $ACC, $vf3, $vf21z
    ctx->pc = 0x79c400u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c404:
    // 0x79c404: 0x4bf520bf  vmaddaw.xyzw $ACC, $vf4, $vf21w
    ctx->pc = 0x79c404u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c408:
    // 0x79c408: 0x4bf628bc  vmaddax.xyzw $ACC, $vf5, $vf22x
    ctx->pc = 0x79c408u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c40c:
    // 0x79c40c: 0x4bf630bd  vmadday.xyzw $ACC, $vf6, $vf22y
    ctx->pc = 0x79c40cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c410:
    // 0x79c410: 0x4bf638be  vmaddaz.xyzw $ACC, $vf7, $vf22z
    ctx->pc = 0x79c410u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c414:
    // 0x79c414: 0x4bf640bf  vmaddaw.xyzw $ACC, $vf8, $vf22w
    ctx->pc = 0x79c414u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c418:
    // 0x79c418: 0x4bf748bc  vmaddax.xyzw $ACC, $vf9, $vf23x
    ctx->pc = 0x79c418u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c41c:
    // 0x79c41c: 0x4bf750bd  vmadday.xyzw $ACC, $vf10, $vf23y
    ctx->pc = 0x79c41cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c420:
    // 0x79c420: 0x4bf758be  vmaddaz.xyzw $ACC, $vf11, $vf23z
    ctx->pc = 0x79c420u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c424:
    // 0x79c424: 0x4bf7674b  vmaddw.xyzw $vf29, $vf12, $vf23w
    ctx->pc = 0x79c424u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
label_79c428:
    // 0x79c428: 0x4bf609bc  vmulax.xyzw $ACC, $vf1, $vf22x
    ctx->pc = 0x79c428u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c42c:
    // 0x79c42c: 0x4bf610bd  vmadday.xyzw $ACC, $vf2, $vf22y
    ctx->pc = 0x79c42cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c430:
    // 0x79c430: 0x4bf618be  vmaddaz.xyzw $ACC, $vf3, $vf22z
    ctx->pc = 0x79c430u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c434:
    // 0x79c434: 0x4bf620bf  vmaddaw.xyzw $ACC, $vf4, $vf22w
    ctx->pc = 0x79c434u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[22], ctx->vu0_vf[22], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c438:
    // 0x79c438: 0x4bf728bc  vmaddax.xyzw $ACC, $vf5, $vf23x
    ctx->pc = 0x79c438u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c43c:
    // 0x79c43c: 0x4bf730bd  vmadday.xyzw $ACC, $vf6, $vf23y
    ctx->pc = 0x79c43cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c440:
    // 0x79c440: 0x4bf738be  vmaddaz.xyzw $ACC, $vf7, $vf23z
    ctx->pc = 0x79c440u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c444:
    // 0x79c444: 0x4bf740bf  vmaddaw.xyzw $ACC, $vf8, $vf23w
    ctx->pc = 0x79c444u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c448:
    // 0x79c448: 0x4bf848bc  vmaddax.xyzw $ACC, $vf9, $vf24x
    ctx->pc = 0x79c448u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c44c:
    // 0x79c44c: 0x4bf850bd  vmadday.xyzw $ACC, $vf10, $vf24y
    ctx->pc = 0x79c44cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c450:
    // 0x79c450: 0x4bf858be  vmaddaz.xyzw $ACC, $vf11, $vf24z
    ctx->pc = 0x79c450u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c454:
    // 0x79c454: 0x4bf8678b  vmaddw.xyzw $vf30, $vf12, $vf24w
    ctx->pc = 0x79c454u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
label_79c458:
    // 0x79c458: 0x4bf709bc  vmulax.xyzw $ACC, $vf1, $vf23x
    ctx->pc = 0x79c458u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c45c:
    // 0x79c45c: 0x4bf710bd  vmadday.xyzw $ACC, $vf2, $vf23y
    ctx->pc = 0x79c45cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c460:
    // 0x79c460: 0x4bf718be  vmaddaz.xyzw $ACC, $vf3, $vf23z
    ctx->pc = 0x79c460u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c464:
    // 0x79c464: 0x4bf720bf  vmaddaw.xyzw $ACC, $vf4, $vf23w
    ctx->pc = 0x79c464u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c468:
    // 0x79c468: 0x4bf828bc  vmaddax.xyzw $ACC, $vf5, $vf24x
    ctx->pc = 0x79c468u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c46c:
    // 0x79c46c: 0x4bf830bd  vmadday.xyzw $ACC, $vf6, $vf24y
    ctx->pc = 0x79c46cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c470:
    // 0x79c470: 0x4bf838be  vmaddaz.xyzw $ACC, $vf7, $vf24z
    ctx->pc = 0x79c470u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c474:
    // 0x79c474: 0x4bf840bf  vmaddaw.xyzw $ACC, $vf8, $vf24w
    ctx->pc = 0x79c474u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c478:
    // 0x79c478: 0x4bf948bc  vmaddax.xyzw $ACC, $vf9, $vf25x
    ctx->pc = 0x79c478u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[25], ctx->vu0_vf[25], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c47c:
    // 0x79c47c: 0x4bf950bd  vmadday.xyzw $ACC, $vf10, $vf25y
    ctx->pc = 0x79c47cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[25], ctx->vu0_vf[25], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c480:
    // 0x79c480: 0x4bf958be  vmaddaz.xyzw $ACC, $vf11, $vf25z
    ctx->pc = 0x79c480u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[25], ctx->vu0_vf[25], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_79c484:
    // 0x79c484: 0x4bf967cb  vmaddw.xyzw $vf31, $vf12, $vf25w
    ctx->pc = 0x79c484u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[25], ctx->vu0_vf[25], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
label_79c488:
    // 0x79c488: 0x20e70040  addi        $a3, $a3, 0x40
    ctx->pc = 0x79c488u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
label_79c48c:
    // 0x79c48c: 0xf91c0000  sqc2        $vf28, 0x0($t0)
    ctx->pc = 0x79c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[28]));
label_79c490:
    // 0x79c490: 0xf91d0010  sqc2        $vf29, 0x10($t0)
    ctx->pc = 0x79c490u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), _mm_castps_si128(ctx->vu0_vf[29]));
label_79c494:
    // 0x79c494: 0xf91e0020  sqc2        $vf30, 0x20($t0)
    ctx->pc = 0x79c494u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), _mm_castps_si128(ctx->vu0_vf[30]));
label_79c498:
    // 0x79c498: 0xf91f0030  sqc2        $vf31, 0x30($t0)
    ctx->pc = 0x79c498u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_79c49c:
    // 0x79c49c: 0x4bf4c33c  vmove.xyzw  $vf20, $vf24
    ctx->pc = 0x79c49cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = _mm_blendv_ps(ctx->vu0_vf[20], ctx->vu0_vf[24], _mm_castsi128_ps(mask)); }
label_79c4a0:
    // 0x79c4a0: 0x4bf5cb3c  vmove.xyzw  $vf21, $vf25
    ctx->pc = 0x79c4a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[21] = _mm_blendv_ps(ctx->vu0_vf[21], ctx->vu0_vf[25], _mm_castsi128_ps(mask)); }
label_79c4a4:
    // 0x79c4a4: 0x14c7ffc4  bne         $a2, $a3, . + 4 + (-0x3C << 2)
label_79c4a8:
    if (ctx->pc == 0x79C4A8u) {
        ctx->pc = 0x79C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4A4u;
        // 0x79c4a8: 0x21080040  addi        $t0, $t0, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C4ACu;
        goto label_79c4ac;
    }
    ctx->pc = 0x79C4A4u;
    {
        const bool branch_taken_0x79c4a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x79C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4A4u;
        // 0x79c4a8: 0x21080040  addi        $t0, $t0, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c4a4) {
            ctx->pc = 0x79C3B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c3b8;
        }
    }
    ctx->pc = 0x79C4ACu;
label_79c4ac:
    // 0x79c4ac: 0xf8b40000  sqc2        $vf20, 0x0($a1)
    ctx->pc = 0x79c4acu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[20]));
label_79c4b0:
    // 0x79c4b0: 0xf8b50010  sqc2        $vf21, 0x10($a1)
    ctx->pc = 0x79c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[21]));
label_79c4b4:
    // 0x79c4b4: 0x3e00008  jr          $ra
label_79c4b8:
    if (ctx->pc == 0x79C4B8u) {
        ctx->pc = 0x79C4BCu;
        goto label_79c4bc;
    }
    ctx->pc = 0x79C4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C4BCu;
label_79c4bc:
    // 0x79c4bc: 0x0  nop
    ctx->pc = 0x79c4bcu;
    // NOP
label_79c4c0:
    // 0x79c4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c4c4:
    // 0x79c4c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c4c8:
    // 0x79c4c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c4cc:
    // 0x79c4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79c4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c4d0:
    // 0x79c4d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c4d4:
    // 0x79c4d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79c4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79c4d8:
    // 0x79c4d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c4dc:
    // 0x79c4dc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x79c4dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79c4e0:
    // 0x79c4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c4e4:
    // 0x79c4e4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79c4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79c4e8:
    // 0x79c4e8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_79c4ec:
    if (ctx->pc == 0x79C4ECu) {
        ctx->pc = 0x79C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4E8u;
        // 0x79c4ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C4F0u;
        goto label_79c4f0;
    }
    ctx->pc = 0x79C4E8u;
    {
        const bool branch_taken_0x79c4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4E8u;
        // 0x79c4ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c4e8) {
            ctx->pc = 0x79C50Cu;
            goto label_79c50c;
        }
    }
    ctx->pc = 0x79C4F0u;
label_79c4f0:
    // 0x79c4f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c4f4:
    // 0x79c4f4: 0x9208001a  lbu         $t0, 0x1A($s0)
    ctx->pc = 0x79c4f4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_79c4f8:
    // 0x79c4f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79c4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c4fc:
    // 0x79c4fc: 0x40f809  jalr        $v0
label_79c500:
    if (ctx->pc == 0x79C500u) {
        ctx->pc = 0x79C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4FCu;
        // 0x79c500: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C504u;
        goto label_79c504;
    }
    ctx->pc = 0x79C4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C504u);
        ctx->pc = 0x79C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4FCu;
        // 0x79c500: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C4FCu, 0x79C504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C504u;
label_79c504:
    // 0x79c504: 0x58400015  blezl       $v0, . + 4 + (0x15 << 2)
label_79c508:
    if (ctx->pc == 0x79C508u) {
        ctx->pc = 0x79C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C504u;
        // 0x79c508: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C50Cu;
        goto label_79c50c;
    }
    ctx->pc = 0x79C504u;
    {
        const bool branch_taken_0x79c504 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79c504) {
            ctx->pc = 0x79C508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C504u;
            // 0x79c508: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C55Cu;
            goto label_79c55c;
        }
    }
    ctx->pc = 0x79C50Cu;
label_79c50c:
    // 0x79c50c: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
label_79c510:
    if (ctx->pc == 0x79C510u) {
        ctx->pc = 0x79C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C50Cu;
        // 0x79c510: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C514u;
        goto label_79c514;
    }
    ctx->pc = 0x79C50Cu;
    {
        const bool branch_taken_0x79c50c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C50Cu;
        // 0x79c510: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c50c) {
            ctx->pc = 0x79C554u;
            goto label_79c554;
        }
    }
    ctx->pc = 0x79C514u;
label_79c514:
    // 0x79c514: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x79c514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c518:
    // 0x79c518: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c51c:
    // 0x79c51c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c520:
    // 0x79c520: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x79c520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_79c524:
    // 0x79c524: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x79c524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_79c528:
    // 0x79c528: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x79c528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c52c:
    // 0x79c52c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x79c52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_79c530:
    // 0x79c530: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x79c530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_79c534:
    // 0x79c534: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x79c534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c538:
    // 0x79c538: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x79c538u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_79c53c:
    // 0x79c53c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x79c53cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_79c540:
    // 0x79c540: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79c540u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_79c544:
    // 0x79c544: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x79c544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_79c548:
    // 0x79c548: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x79c548u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_79c54c:
    // 0x79c54c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_79c550:
    if (ctx->pc == 0x79C550u) {
        ctx->pc = 0x79C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C54Cu;
        // 0x79c550: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C554u;
        goto label_79c554;
    }
    ctx->pc = 0x79C54Cu;
    {
        const bool branch_taken_0x79c54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C54Cu;
        // 0x79c550: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c54c) {
            ctx->pc = 0x79C520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c520;
        }
    }
    ctx->pc = 0x79C554u;
label_79c554:
    // 0x79c554: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c558:
    // 0x79c558: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79c558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79c55c:
    // 0x79c55c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79c55cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79c560:
    // 0x79c560: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79c560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79c564:
    // 0x79c564: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79c564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79c568:
    // 0x79c568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c56c:
    // 0x79c56c: 0x3e00008  jr          $ra
label_79c570:
    if (ctx->pc == 0x79C570u) {
        ctx->pc = 0x79C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C56Cu;
        // 0x79c570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C574u;
        goto label_79c574;
    }
    ctx->pc = 0x79C56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C56Cu;
        // 0x79c570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C574u;
label_79c574:
    // 0x79c574: 0x0  nop
    ctx->pc = 0x79c574u;
    // NOP
}
